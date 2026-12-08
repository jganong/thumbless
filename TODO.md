# TODO

Both items need a Mac with the Moonlander plugged in.

1. **Screen brightness on macOS.** On macOS the kanata version leaves Extras Tab and Caps Lock alone (`scr-up` and `scr-dn` are `XX`), but on the Moonlander they change the screen brightness on a Mac too. Try `brup` and `brdown` in the macOS block of `kanata/thumbless.kbd`. If they work, use them there and remove the macOS note from the brightness line in DESIGN.md.

2. **The Moonlander's name on macOS.** `macos-dev-names-exclude` in `kanata/thumbless.kbd` lists `"ZSA Technology Labs Moonlander Mark I"`, which is the Linux name. Run `kanata --list` with the Moonlander plugged in and put the name it shows there. If the name is wrong, kanata remaps the Moonlander's keys a second time.
