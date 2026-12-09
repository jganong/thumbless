# Installing Thumbless

Thumbless runs on [kanata](https://github.com/jtroo/kanata), a free keyboard remapper for Linux, macOS and Windows. Kanata reads your keyboard, applies the layout, and passes the result to your computer. Your keyboard itself is not changed, and stopping kanata gives you your normal keyboard back.

Thumbless is made for and tested on Linux. On macOS the typing, chords, layers and Clear work; the screen brightness keys don't, and the media, browser Back and mouse keys haven't been checked. Windows probably works too, with kanata or with the Moonlander (stop kanata while you use the Moonlander), but it hasn't been tested.

**ZSA Moonlander owners:** you don't need any of this. Open the [Oryx layout](https://configure.zsa.io/moonlander/layouts/3OGAB/latest/0), add it to your account, and flash it as usual.

## Before you start

1. Download [`kanata/thumbless.kbd`](kanata/thumbless.kbd).
2. Save it as `~/.config/kanata/thumbless.kbd`, or anywhere you like.
3. **Choose your right-hand Ctrl key.** Thumbless puts a sticky Ctrl on the key directly under right Shift, so the side of your right pinky can press Shift and Ctrl together. That key differs between keyboards. The file assumes it is Right Ctrl (`rctl`). On some laptops it is the Up arrow (`up`) or the Right arrow (`rght`) instead. Look at your keyboard, then open the file, find the comment marked `ADAPT TO YOUR KEYBOARD`, and on the line `lctl      rctl ...` just below it, replace `rctl` with your key's name. That key then stops doing its usual job, but the arrows are all on the Extras layer as well.
4. **Know the way out.** Pressing **Left Ctrl + Space + Esc** together stops kanata immediately, whatever the layout is doing.

## Linux

These steps follow kanata's Linux guide but haven't been tested; NixOS (below) is what Thumbless is used on.

Kanata needs permission to read the keyboard and to create a virtual one.

```bash
# 1. Install kanata (or download it from https://github.com/jtroo/kanata/releases)
#    or build it: cargo install kanata

# 2. Check that kanata accepts the layout file
kanata --check --cfg ~/.config/kanata/thumbless.kbd

# 3. Permissions
sudo groupadd -f uinput
sudo usermod -aG input,uinput "$USER"
echo 'KERNEL=="uinput", MODE="0660", GROUP="uinput", OPTIONS+="static_node=uinput"' \
  | sudo tee /etc/udev/rules.d/99-kanata.rules
sudo modprobe uinput
# Log out and back in, then check with: groups

# 4. Try it (Left Ctrl + Space + Esc stops it)
kanata --cfg ~/.config/kanata/thumbless.kbd
```

To start it automatically, create `~/.config/systemd/user/kanata.service`:

```ini
[Unit]
Description=Kanata keyboard remapper (Thumbless)

[Service]
ExecStart=/usr/bin/kanata --cfg %h/.config/kanata/thumbless.kbd
Restart=on-failure

[Install]
WantedBy=default.target
```

```bash
systemctl --user daemon-reload
systemctl --user enable --now kanata
```

(Adjust the path in `ExecStart` if `which kanata` says something else.) Kanata's own [Linux setup guide](https://github.com/jtroo/kanata/blob/main/docs/setup-linux.md) covers the details.

### NixOS

NixOS has a kanata module. In `configuration.nix`:

```nix
services.kanata = {
  enable = true;
  keyboards.thumbless = {
    configFile = ./thumbless.kbd;
  };
};
```

Then run `sudo nixos-rebuild switch`. The service is called `kanata-thumbless`. With `configFile`, the module ignores its `devices` option, so kanata reads every keyboard; the file tells it to leave the Moonlander alone.

Instead of editing your copy of the file for step 3 of [Before you start](#before-you-start), you can let Nix make the change. This reads `thumbless.kbd` unchanged and swaps in your key, here the Right arrow (`rght`). The `assert` stops the rebuild if a newer `thumbless.kbd` no longer contains the line, so the swap can't silently stop working:

```nix
let
  published = builtins.readFile ./thumbless.kbd;
  from = "lctl      rctl";
  to = "lctl      rght";   # your key under right Shift
  thumblessKbd =
    assert lib.assertMsg (lib.hasInfix from published)
      "thumbless.kbd no longer contains '${from}'";
    pkgs.writeText "thumbless.kbd" (builtins.replaceStrings [ from ] [ to ] published);
in
{
  services.kanata.keyboards.thumbless.configFile = thumblessKbd;
}
```

With this swap, kanata no longer handles the physical Right Ctrl key, so it types a plain, non-sticky Ctrl. The author's NixOS laptop uses a variant that adds `rght` instead of replacing `rctl`, so both keys are sticky Ctrl. Adding a key means adding it to `defsrc` and one more column to every layer: `@octl` on the base layer, `_` on the others.

## macOS

These notes worked at one time, but they haven't been retested recently. If something has changed, kanata's own [macOS setup guide](https://github.com/jtroo/kanata/blob/main/docs/setup-macos.md) is the reference.

On macOS, kanata needs Karabiner's virtual keyboard driver. It doesn't need the rest of Karabiner.

1. Install the driver and kanata:
   ```bash
   brew install --cask karabiner-elements   # provides the driver
   brew install kanata
   ```
   Kanata's [release notes](https://github.com/jtroo/kanata/releases) say which driver version each release needs. If they don't match, install that driver version directly.
2. Check that kanata accepts the layout file:
   ```bash
   kanata --check --cfg ~/.config/kanata/thumbless.kbd
   ```
3. Activate the driver and allow it under **System Settings → General → Login Items & Extensions** if asked:
   ```bash
   /Applications/.Karabiner-VirtualHIDDevice-Manager.app/Contents/MacOS/Karabiner-VirtualHIDDevice-Manager activate
   systemextensionsctl list | grep -i karabiner     # should say [activated enabled]
   ```
4. **Important:** open Karabiner-Elements → **Devices** and *uncheck* your physical keyboards, so that kanata can use them instead.
5. Give your terminal **Input Monitoring** permission (System Settings → Privacy & Security), then run:
   ```bash
   sudo kanata --cfg ~/.config/kanata/thumbless.kbd
   ```

To start it at boot, create `/Library/LaunchDaemons/com.kanata.plist`, replacing `YOURNAME`:

```xml
<?xml version="1.0" encoding="UTF-8"?>
<!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">
<plist version="1.0">
<dict>
  <key>Label</key><string>com.kanata</string>
  <key>ProgramArguments</key>
  <array>
    <string>/opt/homebrew/bin/kanata</string>
    <string>--cfg</string>
    <string>/Users/YOURNAME/.config/kanata/thumbless.kbd</string>
  </array>
  <key>RunAtLoad</key><true/>
  <key>KeepAlive</key><dict><key>SuccessfulExit</key><false/></dict>
  <key>StandardErrorPath</key><string>/tmp/kanata.err</string>
</dict>
</plist>
```

```bash
sudo launchctl load /Library/LaunchDaemons/com.kanata.plist
```

On a Mac, Meta is Cmd and Alt is Option. The Extras brightness keys (Tab and Caps Lock) do nothing on a Mac.

## Windows

Kanata itself works on Windows, but `thumbless.kbd` hasn't been tested there. Follow kanata's own [usage instructions](https://github.com/jtroo/kanata#usage) and its [tips for running it in the background](https://github.com/jtroo/kanata/discussions/193), using `thumbless.kbd` as the config file. If something doesn't work, please [open an issue](https://github.com/jganong/thumbless/issues). On Windows, Meta is the Windows key.

**If you also use a ZSA Moonlander on the same Windows computer:** the standard Windows version of kanata remaps every keyboard, so it would remap the Moonlander's keys a second time (for example, Numbers `;` would come out as Space). Stop kanata while you use the Moonlander. On Linux and macOS this isn't a problem, because the file tells kanata to leave the Moonlander alone.

## If something goes wrong

- **Keyboard stuck or behaving oddly:** press Left Ctrl + Space + Esc to stop kanata.
- **"Permission denied" on Linux:** you're not in the `input` and `uinput` groups yet. Log out and back in.
- **Nothing changes:** check that kanata is running and that `kanata --check` reports the config as valid.
- **The key under right Shift isn't Ctrl:** see step 3 of [Before you start](#before-you-start).
