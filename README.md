# Thumbless

**A keyboard layout for people whose thumbs hurt on a standard keyboard.**

I'm a senior, and my thumbs hurt when I type on a standard US keyboard. Thumbless lets me type without them: Space, Enter, Backspace and the modifiers are all on keys within one row of the home row. Each layer is a chord of two neighbouring keys: `d`+`f` on the home row, `e`+`r` on the row above, or the keys under `d` and `f` on the row below (and the same on the right hand).

It helps in two smaller ways as well. My elbow gets a break, because the Extras layer has mouse keys: I can move the pointer and click from the keyboard instead of reaching for the mouse. And my pinky works a little less, because every modifier is sticky (one-shot), so the pinky taps Shift or Ctrl instead of holding it down.

The same Thumbless layout is implemented twice: for ordinary laptop and desktop keyboards (with [kanata](https://github.com/jtroo/kanata); tested on ThinkPad and Dell laptop keyboards and an Apple Magic Keyboard), and for the ZSA Moonlander (in its own firmware).

Thumbless is made for Linux, and both versions are tested there. It works on macOS with a few minor limitations, described in [DESIGN.md](DESIGN.md). Windows is untested.

[![Thumbless cheat sheet: the base layer, the chords, and the Numbers, Symbols and Extras layers. DESIGN.md has the same information as text.](cheatsheet.png)](https://jganong.github.io/thumbless/cheatsheet.html)

Click the picture for the [printable cheat sheet](https://jganong.github.io/thumbless/cheatsheet.html). [DESIGN.md](DESIGN.md) has a plain-text version of every key, which also suits screen readers.

## The ideas, in two minutes

- **Sticky keys instead of held keys.** Tap Shift, let go, then type the letter. Every modifier works this way: Shift, Ctrl, Alt and Meta, whether you use a chord or a real modifier key. You never have to hold anything down, but you can: hold a chord or modifier to keep it on for several keys in a row.
- **Chords instead of the keys around the space bar.** The modifier keys on either side of the space bar (Ctrl, Alt and Meta) are painful for me to press, so each one also has an optional chord, and so do Shift and the layers. A chord (also called a combo) is two or three keys of one hand pressed at the same moment: `s`+`d` is Ctrl, `a`+`s`+`d` is Alt, `d`+`f` is the Numbers layer. Every chord is on the home row or the row just above or below it.
- **One pattern for the layer chords.** Each layer has a chord on each hand: the home row for Numbers (`d`+`f` or `j`+`k`), one row up for Symbols (`e`+`r` or `u`+`i`), one row down for Extras (arrows, mouse, media). Each chord is easy to hold with one hand while the other types several keys on that layer.
- **A number pad under your right hand.** Even after 50 years of typing, I have trouble hitting the number keys accurately. So there is an optional number pad built into the letter keys: on the Numbers layer, `u i o` type `7 8 9`, `j k l` type `4 5 6`, `m , .` type `1 2 3`, and `p` types `0`.
- **Symbols are the shifted Numbers.** Each key on the Symbols layer types the shifted version of what it types on Numbers, so `j` gives `4` on Numbers and `$` (Shift+4) on Symbols. If you know where a number is, you know where its symbol is.
- **No thumbs required.** `;` types Space and `'` types Enter, so neither thumb is needed. The space bar still works whenever your thumbs are up to it. Space on `;` is maybe the hardest thing to get used to in Thumbless, but Space is the most frequent key of all, so I gave it the easiest key I could find.
- **A Clear key for mistakes.** Pressed a sticky key by accident? Tap the top-left key (`` ` ``, above Tab). It cancels any sticky key and types nothing.

## Installation

For a laptop or desktop keyboard, the kanata config is [`kanata/thumbless.kbd`](kanata/thumbless.kbd); installation is in [INSTALL.md](INSTALL.md). If you have a ZSA Moonlander, you don't need kanata at all: copy the [Oryx layout](https://configure.zsa.io/moonlander/layouts/3OGAB/latest/0) instead. Its QMK source is in [`moonlander/`](moonlander/), for anyone who wants to build it themselves or port it to another QMK keyboard (neither has been tried).

On a laptop, you have to choose one key yourself: the key directly under right Shift, which becomes a second sticky Ctrl. It's Right Ctrl on some keyboards and an arrow key on others. [INSTALL.md](INSTALL.md#before-you-start) says how to set it.

## Try it in two minutes

Open a blank document in any editor.

| Try | What to expect |
|---|---|
| Tap Shift, let go, then tap `a` | `A` appears: Shift is sticky, so you don't hold it. |
| Press `s`+`f` together, then tap `a` | `A` appears again, this time from the Shift chord, so your pinky stays on the home row. |
| Tap `;`, then tap Caps Lock (on the Moonlander, the key left of `a`) | A space appears, then Backspace removes it. |
| Press `d`+`f` together, then tap `j` | `4` appears: on the Numbers layer, `j` is `4`. |
| Press `e`+`r` together, then tap `j` | `$` appears: the same key gives `$` (Shift+4) on the Symbols layer. |
| Press `c`+`v` together, then tap `h` | The cursor moves one character to the left: on the Extras layer, `h j k l` are the arrow keys. Hold `c`+`v` and tap `h` a few times to move further. |
| Press `s`+`d` together, then tap Clear (the top-left key), then tap `a` | A plain `a` appears. Clear cancelled the sticky Ctrl. |

Start with sticky Shift, Space on `;` and Backspace on Caps Lock. Add the chords and layers once those feel natural.

## Tips

- **Made a mistake with a sticky key?** Tap Clear (the top-left key). It cancels any sticky modifier or layer and types nothing.
- **Sticky keys add up.** Chord one sticky key after another and they combine: `s`+`f` (Shift), then `a`+`s`+`d` (Alt), then a key gives Shift+Alt+that key. This works for any mix of modifiers and layers. The combination lasts for one key only, so to press Shift+Alt+that key again, you chord the whole sequence again (see [DESIGN.md](DESIGN.md#sticky-keys-not-toggles) for why).
- **Hold the chord to keep it on.** A sticky key normally lasts for one key press. If you hold the chord down, it stays on for as long as you hold it: handy for typing a long number, or pressing an arrow several times.
- **Ctrl+Shift with one pinky.** Shift and Ctrl sit on top of each other at the corners of the keyboard. Press both at once with the side of your pinky for Ctrl+Shift. Many terminal programs need it to copy and paste with the clipboard: Ctrl+Shift+C copies, Ctrl+Shift+V pastes. On Linux there is an even shorter way to paste: select some text, then press `m`+`,` together and tap `c` to click the middle mouse button, which pastes the selection without copying it first (in some programs it pastes where the mouse pointer is, not at the cursor).
- **If `s`+`f` is hard for stiff fingers**, the real Shift keys are sticky too, and so is Ctrl.
- **Switch between `;` and the space bar.** Putting Space on `;` takes the load off your thumbs, but space is about one keystroke in six. If your thumbs are having a good day, use the space bar some of the time, so no single finger does all the work. `;` is on the home row, so the pinky presses it without stretching.
- **With kanata, sticky keys lapse after a moment** (1 s for modifiers, 1.5 s for layers). If you're a slow, careful typist, raise the numbers in the `defvar` block at the top of the file. On the Moonlander they don't lapse: they stay on until the next key, or until you tap Clear.

## One layout, two keyboards

I switch between a laptop and a ZSA Moonlander several times a day, so the layout follows one rule:

> **The layout uses only the keys both keyboards share.** Keys that exist only on the laptop (the big Enter key, `]`, `\`, the space bar) keep their normal jobs. They never get new ones.

That rule is why Enter is on `'`: on the Moonlander there is no key past `'` on the home row. [DESIGN.md](DESIGN.md) describes it in words, so you can build it on another keyboard too.

## Credits and license

Built on [kanata](https://github.com/jtroo/kanata) by jtroo and on ZSA's Oryx and QMK. Released under the MIT license; see [LICENSE](LICENSE).
