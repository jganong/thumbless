# Installing Thumbless

Thumbless runs on [kanata](https://github.com/jtroo/kanata), a free keyboard remapper for Linux, macOS and Windows. Kanata reads your keyboard, applies the layout, and passes the result to your computer. Your keyboard itself is not changed, and stopping kanata gives you your normal keyboard back.

**ZSA Moonlander owners:** you don't need any of this. Open the [Oryx layout](https://configure.zsa.io/moonlander/layouts/3OGAB/latest/0), add it to your account, and flash it as usual.

## Before you start

1. Download [`kanata/thumbless.kbd`](kanata/thumbless.kbd).
2. Save it as `~/.config/kanata/kanata.kbd`, or anywhere you like.
3. **Know the way out.** Pressing **Left Ctrl + Space + Esc** together stops kanata immediately, whatever the layout is doing.

## Linux

Kanata needs permission to read the keyboard and to create a virtual one.

```bash
# 1. Install kanata (or download it from https://github.com/jtroo/kanata/releases)
#    Arch:   sudo pacman -S kanata      (or yay -S kanata)
#    Other:  cargo install kanata

# 2. Check that kanata accepts the layout file
kanata --check --cfg ~/.config/kanata/kanata.kbd

# 3. Permissions
sudo groupadd -f uinput
sudo usermod -aG input,uinput "$USER"
echo 'KERNEL=="uinput", MODE="0660", GROUP="uinput", OPTIONS+="static_node=uinput"' \
  | sudo tee /etc/udev/rules.d/99-kanata.rules
sudo modprobe uinput
# Log out and back in, then check with: groups

# 4. Try it (Left Ctrl + Space + Esc stops it)
kanata --cfg ~/.config/kanata/kanata.kbd
```

To start it automatically, create `~/.config/systemd/user/kanata.service`:

```ini
[Unit]
Description=Kanata keyboard remapper (Thumbless)

[Service]
ExecStart=/usr/bin/kanata --cfg %h/.config/kanata/kanata.kbd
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
   kanata --check --cfg ~/.config/kanata/kanata.kbd
   ```
3. Activate the driver and allow it under **System Settings → General → Login Items & Extensions** if asked:
   ```bash
   /Applications/.Karabiner-VirtualHIDDevice-Manager.app/Contents/MacOS/Karabiner-VirtualHIDDevice-Manager activate
   systemextensionsctl list | grep -i karabiner     # should say [activated enabled]
   ```
4. **Important:** open Karabiner-Elements → **Devices** and *uncheck* your physical keyboards, so that kanata can use them instead.
5. Give your terminal **Input Monitoring** permission (System Settings → Privacy & Security), then run:
   ```bash
   sudo kanata --cfg ~/.config/kanata/kanata.kbd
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
    <string>/Users/YOURNAME/.config/kanata/kanata.kbd</string>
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

On a Mac, Meta is Cmd and Alt is Option.

## Windows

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

## If something goes wrong

- **Keyboard stuck or behaving oddly:** press Left Ctrl + Space + Esc to stop kanata.
- **"Permission denied" on Linux:** you're not in the `input` and `uinput` groups yet. Log out and back in.
- **Nothing changes:** check that kanata is running and that `kanata --check` reports the config as valid.
- **One key on your laptop isn't where the file expects:** the files have a comment marked `ADAPT TO YOUR KEYBOARD` for the one key that varies between laptops.
