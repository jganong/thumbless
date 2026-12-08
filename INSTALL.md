# Installing Thumbless

Thumbless runs on [kanata](https://github.com/jtroo/kanata), a free keyboard remapper for Linux, macOS and Windows. Kanata reads your keyboard, applies the layout, and passes the result to your computer. Your keyboard itself is not changed, and stopping kanata gives you your normal keyboard back.

Thumbless is made for and tested on Linux. On macOS everything works except the screen brightness keys. Windows probably works too, with kanata or with the Moonlander (stop kanata while you use the Moonlander), but it hasn't been tested.

**ZSA Moonlander owners:** you don't need any of this. Open the [Oryx layout](https://configure.zsa.io/moonlander/layouts/3OGAB/latest/0), add it to your account, and flash it as usual.

## Before you start

1. Download [`kanata/thumbless.kbd`](kanata/thumbless.kbd).
2. Save it as `~/.config/kanata/thumbless.kbd`, or anywhere you like.
3. **Choose your right-hand Ctrl key.** Thumbless puts a sticky Ctrl on the key directly under right Shift, so the side of your right pinky can press Shift and Ctrl together. That key differs between keyboards. The file assumes it is Right Ctrl (`rctl`). On many laptops it is the Up arrow (`up`) or the Right arrow (`rght`) instead. Look at your keyboard, then open the file, find the comment marked `ADAPT TO YOUR KEYBOARD`, and on the line `lctl      rctl ...` just below it, replace `rctl` with your key's name. That key then stops doing its usual job, but the arrows are all on the Extras layer as well.
4. **Know the way out.** Pressing **Left Ctrl + Space + Esc** together stops kanata immediately, whatever the layout is doing.

## Linux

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
    # devices = [ "/dev/input/by-path/..." ];  # optional: leave out to use all keyboards
    configFile = ./thumbless.kbd;
  };
};
```

Then run `sudo nixos-rebuild switch`. The service is called `kanata-thumbless`.

## macOS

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

Kanata itself works on Windows, but `thumbless.kbd` hasn't been tested there yet. The steps below should work. If something doesn't, please [open an issue](https://github.com/jganong/thumbless/issues).

1. Download `kanata.exe` from [kanata's releases](https://github.com/jtroo/kanata/releases).
2. Put it in a folder together with your `.kbd` file. In a terminal in that folder, check that kanata accepts the file:
   ```
   kanata.exe --check --cfg thumbless.kbd
   ```
3. Then run it:
   ```
   kanata.exe --cfg thumbless.kbd
   ```
4. To start it automatically, press Win+R, type `shell:startup`, and put a shortcut to that command in the folder that opens.

On Windows, Meta is the Windows key.

**If you also use a ZSA Moonlander on the same Windows computer:** the standard Windows version of kanata remaps every keyboard, and it can't be told to leave one alone. The Moonlander already runs Thumbless in its own firmware, so kanata would remap its keys a second time (for example, Numbers `;` would come out as Space). Stop kanata while you use the Moonlander. On Linux and macOS this isn't a problem, because the file tells kanata to leave the Moonlander alone.

## If something goes wrong

- **Keyboard stuck or behaving oddly:** press Left Ctrl + Space + Esc to stop kanata.
- **"Permission denied" on Linux:** you're not in the `input` and `uinput` groups yet. Log out and back in.
- **Nothing changes:** check that kanata is running and that `kanata --check` reports the config as valid.
- **The key under right Shift isn't Ctrl:** see step 3 of [Before you start](#before-you-start).
