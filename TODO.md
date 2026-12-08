# TODO

Items 1 to 3 need a Mac with the Moonlander plugged in.

1. **Screen brightness on macOS.** On macOS the kanata version leaves Extras Tab and Caps Lock alone (`scr-up` and `scr-dn` are `XX`), but on the Moonlander they change the screen brightness on a Mac too. Try `brup` and `brdown` in the macOS block of `kanata/thumbless.kbd`. If they work, use them there and remove the macOS note from the brightness line in DESIGN.md.

2. **The Moonlander's name on macOS.** `macos-dev-names-exclude` in `kanata/thumbless.kbd` lists `"ZSA Technology Labs Moonlander Mark I"`, which is the Linux name. Run `kanata --list` with the Moonlander plugged in and put the name it shows there. If the name is wrong, kanata remaps the Moonlander's keys a second time.

3. **Make Extras-p take screenshots on a Mac too.** macOS probably sees the Moonlander's Print Screen as F13. Check it in System Settings → Keyboard → Keyboard Shortcuts → Screenshots: set "Save picture of selected area" to Extras-p and see whether it takes. If it works:
   - In the macOS block of `kanata/thumbless.kbd`, change `my-sreq` from `XX` to `f13`, so kanata on a Mac matches the Moonlander. Check that the same shortcut works there too.
   - Add one sentence to the Screenshots line in DESIGN.md and to the cheat sheet: on a Mac, set the screenshot shortcut to Extras-p (F13) in System Settings.

## Windows (untested)

4. **Test Thumbless on Windows.** In particular, Extras-o (Meta+Shift+4) is probably not harmless there: Win+Shift+4 opens a new window of the 4th app pinned to the taskbar. Extras-p (Print Screen) should open the Snipping Tool. If Extras-o does cause trouble, the docs should warn Windows users, or kanata could send `XX` for it on Windows. Windows' own shortcut for a screenshot of part of the screen is Win+Shift+S.
