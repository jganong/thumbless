# Installing Thumbless

Thumbless runs on [kanata](https://github.com/jtroo/kanata), a free keyboard remapper for Linux, macOS and Windows. Kanata reads your keyboard, applies the layout, and passes the result to your computer. Your keyboard itself is not changed, and stopping kanata gives you your normal keyboard back.

Thumbless is made for Linux and tested there (on NixOS). On macOS the typing, chords, layers and Clear Pending work; the screen brightness keys don't, and the media and mouse keys haven't been checked. Windows probably works too, with kanata or with the Moonlander, but it hasn't been tested.

**ZSA Moonlander owners:** you don't need any of this. Open the [Oryx layout](https://configure.zsa.io/moonlander/layouts/3OGAB/latest/0), add it to your account, and flash it as usual.

## Before you start

1. Download [`kanata/thumbless.kbd`](kanata/thumbless.kbd).
2. Save it as `~/.config/kanata/thumbless.kbd`, or anywhere you like.
3. **Optional: check your Ctrl keys.** Thumbless makes left Ctrl and right Ctrl sticky: you tap one and release it before the next key. To change which keys these are, open the file, find the comment marked `ADAPT TO YOUR KEYBOARD`, and edit the line `lctl      rctl ...` just below it.
   - **Left:** most keyboards have left Ctrl in the bottom-left corner, under left Shift, but ThinkPads and Macs put Fn there. Kanata usually can't remap Fn, because on most laptops the keyboard handles Fn itself and never sends it to the computer. If you want Ctrl in the corner, look for a setting that swaps Fn and Ctrl (ThinkPads have one in the BIOS). Or leave `lctl` as it is and use left Ctrl wherever it sits.
   - **Right:** many laptops have no right Ctrl, or have an arrow key or a Copilot key under right Shift instead. You can replace `rctl` with the key you want as the right-hand sticky Ctrl, such as the Up arrow (`up`) or the Right arrow (`rght`). That key then stops doing its usual job, but the arrows are all on the Arrows & Function Keys layer as well.
4. **Know the way out.** Pressing **Left Ctrl + Space + Esc** together stops kanata immediately, whatever the layout is doing.

## Linux

Thumbless is used on NixOS (below). On other distributions, install kanata and set it up with kanata's own [Linux setup guide](https://github.com/jtroo/kanata/blob/main/docs/setup-linux.md), which covers the permissions kanata needs and how to start it automatically. Use `thumbless.kbd` as the config file, and check it first:

```bash
kanata --check --cfg ~/.config/kanata/thumbless.kbd
```

These generic steps haven't been tested with Thumbless.

### NixOS

NixOS has a kanata module, which also sets up the permissions kanata needs.

1. Save `thumbless.kbd` next to your `configuration.nix` (usually in `/etc/nixos/`). If your configuration is a flake, also run `git add thumbless.kbd`: a flake can only see files that git tracks.
2. Check the file. The module doesn't check a config file you provide, so do it yourself:
   ```bash
   nix run nixpkgs#kanata -- --check --cfg ./thumbless.kbd
   ```
3. Add this to `configuration.nix`:
   ```nix
   services.kanata = {
     enable = true;
     keyboards.thumbless.configFile = ./thumbless.kbd;
   };
   ```
4. Run `sudo nixos-rebuild switch`. The service is called `kanata-thumbless`: `systemctl status kanata-thumbless` shows whether it's running, and `journalctl -u kanata-thumbless` shows its messages.

With `configFile`, the module ignores its `devices` option, so kanata reads every keyboard; the file tells it to leave the Moonlander alone.

**Your right-hand Ctrl key, done by Nix.** Instead of editing your copy of the file for step 3 of [Before you start](#before-you-start), you can let Nix make the change. This module reads `thumbless.kbd` unchanged and swaps in your key, here the Right arrow (`rght`). The `assert` stops the rebuild if a newer `thumbless.kbd` no longer contains the line, so the swap can't silently stop working:

```nix
{ lib, pkgs, ... }:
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
  services.kanata = {
    enable = true;
    keyboards.thumbless.configFile = thumblessKbd;
  };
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

On a Mac, Meta is Cmd and Alt is Option. The Mouse & Media brightness keys (`;` and `'`) do nothing on a Mac.

## Windows

Kanata itself works on Windows, but `thumbless.kbd` hasn't been tested there. Follow kanata's own [usage instructions](https://github.com/jtroo/kanata#usage) and its [tips for running it in the background](https://github.com/jtroo/kanata/discussions/193), using `thumbless.kbd` as the config file. If something doesn't work, please [open an issue](https://github.com/jganong/thumbless/issues). On Windows, Meta is the Windows key.

**If you also use a ZSA Moonlander on the same Windows computer:** the standard Windows version of kanata remaps every keyboard, so it would remap the Moonlander's keys a second time (for example, Numbers & Symbols `;` would come out as Space). Stop kanata while you use the Moonlander. On Linux and macOS this isn't a problem, because the file tells kanata to leave the Moonlander alone.

## If something goes wrong

- **Keyboard stuck or behaving oddly:** press Left Ctrl + Space + Esc to stop kanata.
- **Nothing changes:** check that kanata is running and that `kanata --check` reports the config as valid.
- **The key under right Shift isn't Ctrl:** see step 3 of [Before you start](#before-you-start).
