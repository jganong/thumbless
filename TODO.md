# TODO

## macOS

1. **Make Extras-p take screenshots on a Mac too.** macOS probably sees the Moonlander's Print Screen as F13. Check it in System Settings → Keyboard → Keyboard Shortcuts → Screenshots: set "Save picture of selected area" to Extras-p and see whether it takes. If it works:
   - In the macOS block of `kanata/thumbless.kbd`, change `my-sreq` from `XX` to `f13`, so kanata on a Mac matches the Moonlander. Check that the same shortcut works there too.
   - Add one sentence to the Screenshots line in DESIGN.md and to the cheat sheet: on a Mac, set the screenshot shortcut to Extras-p (F13) in System Settings.

## Windows (untested)

2. **Test Thumbless on Windows.** Check that Extras-p (Print Screen) opens the Snipping Tool, and that Meta (`s d f`), Shift (`j l`), `s` gives Win+Shift+S.
