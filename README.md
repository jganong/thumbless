# Thumbless

**A keyboard layout for people whose thumbs hurt on a standard keyboard.**

I'm a senior, and my thumbs hurt when I type on a standard US keyboard. Thumbless lets me type without them: Space, Enter, Backspace and the modifiers are all on keys my fingers reach from the home row. Each layer is a chord of my two strongest fingers, index and middle, pressed together on the home row or one row up or down.

It helps in two smaller ways as well. My elbow gets a break, because the Extras layer has mouse keys: I can move the pointer and click from the keyboard instead of reaching for the mouse. And my pinky works a little less, because every modifier is sticky (one-shot), so the pinky taps Shift or Ctrl instead of holding it down.

The same Thumbless layout is implemented twice: for any laptop or desktop keyboard (with [kanata](https://github.com/jtroo/kanata)), and for the ZSA Moonlander (in its own firmware).

[![Thumbless cheat sheet: the base layer, the chords, and the Numbers, Symbols and Extras layers](cheatsheet.png)](cheatsheet.html)

## The ideas, in one minute

- **Sticky keys instead of held keys.** Tap Shift, let go, then type the letter. The same goes for Ctrl, Alt and Meta. Nothing is ever held down unless you want it to be.
- **Chords instead of stretches.** Press two neighbouring keys at the same moment to get a modifier or a layer: `s`+`d` is Ctrl, `d`+`f` is the Numbers layer. Fingers stay on the home row.
- **One pattern for the layers.** Home row = Numbers, one row up = Symbols, one row down = Extras (arrows, mouse, media). Symbols are just Numbers with Shift held.
- **No thumbs required.** `;` types Space and `'` types Enter, so neither thumb is needed. The space bar still works whenever your thumbs are up to it.
- **A Clear key for mistakes.** Pressed a sticky key by accident? Tap the top-left key (`` ` ``, above Tab). It cancels any sticky key and types nothing.

## Try it in three steps

You don't have to learn it all at once. Each level is a complete kanata config that adds to the one before.

| Level | File | What you get | What changes |
|---|---|---|---|
| 1 | [`thumbless-1-sticky.kbd`](kanata/thumbless-1-sticky.kbd) | Sticky Shift and Ctrl, Caps Lock → Backspace, Clear key | Only Caps Lock and `` ` `` change |
| 2 | [`thumbless-2-layers.kbd`](kanata/thumbless-2-layers.kbd) | + Numbers and Symbols chords, Space on `;`, Enter on `'`, Esc on `[` | `;` `'` `[` move to the Numbers layer |
| 3 | [`thumbless-3-full.kbd`](kanata/thumbless-3-full.kbd) | + modifier chords, Extras layer (arrows, mouse, media) | Everything |

Spend a few days on each level before moving to the next one. Level 1 alone helps a lot.

Installation is in [INSTALL.md](INSTALL.md). If you have a ZSA Moonlander, you don't need kanata at all: copy the [Oryx layout](https://configure.zsa.io/moonlander/layouts/3OGAB/latest/0) instead. Its QMK source is in [`moonlander/`](moonlander/) if you'd rather build it yourself or port it to another QMK keyboard.

## The whole layout

See the [printable cheat sheet](cheatsheet.html) for a picture of every layer.

### Chords

Press the keys at the same moment. Each chord can be made with either hand.

| Gives | Left hand | Right hand |
|---|---|---|
| Ctrl | `s` `d` | `k` `l` |
| Shift | `s` `f` | `j` `l` |
| Alt | `a` `s` `d` | `k` `l` `;` |
| Meta (Super / Windows / Cmd) | `s` `d` `f` | `j` `k` `l` |
| Numbers layer | `d` `f` | `j` `k` |
| Symbols layer | `e` `r` | `u` `i` |
| Extras layer | `c` `v` or `x` `c` | `m` `,` |

### Keys that change on the base layer

| Key | Types |
|---|---|
| `` ` `` (above Tab) | Clear (cancels sticky keys) |
| Caps Lock | Backspace |
| `[` | Esc |
| `;` | Space |
| `'` | Enter |
| Shift, Ctrl | sticky Shift, sticky Ctrl |

Everything that moved is still available: `` ` `` `[` `;` `'` are on the Numbers layer, and `~` `{` `:` `"` are on Symbols.

## Tips

- **Made a mistake with a sticky key?** Tap Clear (the top-left key). It cancels any sticky modifier or layer and types nothing.
- **Hold the chord to keep it on.** A sticky key normally lasts for one key press. If you hold the chord down, it stays on for as long as you hold it: handy for typing a long number, or pressing an arrow several times.
- **Ctrl+Shift with one pinky.** Shift and Ctrl sit on top of each other at the corners of the keyboard. Press both at once with the side of your pinky for Ctrl+Shift, which is what terminals use for copy and paste (Ctrl+Shift+C / V).
- **If `s`+`f` is hard for stiff fingers**, the real Shift keys are sticky too, and so is Ctrl.
- **Switch between `;` and the space bar.** Putting Space on `;` takes the load off your thumbs, but space is about one keystroke in six. If your thumbs are having a good day, use the space bar some of the time, so no single finger does all the work. `;` is on the home row, so the pinky presses it without stretching.
- **Sticky keys lapse after a moment** (1 s for modifiers, 1.5 s for layers). If you're a slow, careful typist, raise the numbers in the `defvar` block at the top of the file.

## One layout, two keyboards

I switch between a laptop and a ZSA Moonlander several times a day, so the layout follows one rule:

> **The layout uses only the keys both keyboards share.** Keys that exist only on the laptop (the big Enter key, `]`, `\`, the space bar) keep their normal jobs. They never get new ones.

That rule is why Enter is on `'`: on the Moonlander there is no key past `'` on the home row. It also means the layout fits almost any keyboard with the standard letter block. [DESIGN.md](DESIGN.md) describes it in words, so you can build it on another keyboard too.

## Credits and license

Built on [kanata](https://github.com/jtroo/kanata) by jtroo and on ZSA's Oryx and QMK. Released under the MIT license; see [LICENSE](LICENSE).
