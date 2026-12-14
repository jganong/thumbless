# Thumbless

**A keyboard layout for people whose thumbs hurt on a standard US keyboard.**

## Why I made this

I'm a senior, and my thumbs hurt when I type. Thumbless lets me type without using my thumbs, unless I want to. The sections below take my problems one at a time and show how Thumbless solves each one.

## Cheat sheet

[![Thumbless cheat sheet: the base layer, the chords, and the Numbers, Symbols and Extras layers. DESIGN_DETAILS.md has the same information as text.](cheatsheet.png)](https://jganong.github.io/thumbless/cheatsheet.html)

Click the picture for the [printable cheat sheet](https://jganong.github.io/thumbless/cheatsheet.html). [DESIGN_DETAILS.md](DESIGN_DETAILS.md) has a plain-text version of every key, which also suits screen readers.

## Installation

I switch between a laptop and a ZSA Moonlander (a split ergonomic keyboard) several times a day, so Thumbless works the same on both.

The same layout is implemented twice: with [kanata](https://github.com/jtroo/kanata), a free program that remaps keys, for ordinary laptop and desktop keyboards, and in the ZSA Moonlander's own firmware.

Thumbless is made for Linux, and both versions are tested there. It works on macOS with a few minor limitations, described in [DESIGN_DETAILS.md](DESIGN_DETAILS.md). Windows is untested.

For a laptop or desktop keyboard, the kanata config is [`kanata/thumbless.kbd`](kanata/thumbless.kbd); installation is in [INSTALL.md](INSTALL.md). With kanata, sticky keys lapse after a second or so; the Timing section of [DESIGN_DETAILS.md](DESIGN_DETAILS.md#timing) says how to change that. If you have a ZSA Moonlander, you don't need kanata at all: copy the [Oryx layout](https://configure.zsa.io/moonlander/layouts/3OGAB/latest/0) instead.

On a laptop, you have to choose one key yourself: the key directly under right Shift, which becomes a second sticky Ctrl. It's Right Ctrl on some keyboards and an arrow key on others. [INSTALL.md](INSTALL.md#before-you-start) says how to set it.

Each section below ends with a short Try it table. Open a blank document in any editor to try them.

## Space, Enter and Backspace on the home row

Every key I often want to type is within easy reach: on the home row or the row just above or below it. Space is on `;`, Enter on `'`, and Backspace on Caps Lock, so all three are on the home row and none needs a thumb or a painful long pinky reach.

- **Space on `;`.** This is maybe the hardest thing to get used to in Thumbless, but Space is about one keystroke in six, the most frequent key of all, so I gave it the easiest key I could find. If your thumbs are having a good day, use the space bar some of the time too, so no single finger does all the work. To type `;` itself, see the cheat sheet's list of keys that changed places.

| Try | What to expect |
|---|---|
| Tap `;`, then tap Caps Lock (on the Moonlander, the key left of `a`) | A space appears, then Backspace removes it. |
| Tap `'` | Enter starts a new line. |

## Chords for the modifiers

I never have to press a key on the bottom row of the keyboard, the one with the space bar. Its modifier keys, on either side of the space bar, cause me a lot of thumb pain, so I made chords for all four modifiers (Shift, Ctrl, Alt and Meta, which is the Windows, Super or Cmd key). Each chord is two or three keys of one hand tapped at the same moment, like **sd** for Ctrl.

- **Ctrl+Shift with one pinky.** When you do use the real modifier keys, Shift and Ctrl sit on top of each other at the bottom corners of the keyboard, so you can smash both at once with the side of your pinky for Ctrl+Shift. Many terminal programs need it to copy and paste with the clipboard: Ctrl+Shift+C copies, Ctrl+Shift+V pastes.

| Try | What to expect |
|---|---|
| Tap **sf** at the same moment, then tap `a` | `A` appears, from the Shift chord, so your pinky stays on the home row. |
| Tap **sd** at the same moment, then tap `a` | Ctrl+A: in most editors, everything is selected. |

## Sticky keys

Holding Shift or Ctrl down with the pinky while other fingers type is harder than tapping it. In Thumbless every modifier and chord is sticky (it applies to the next key I press), so my pinky only has to tap.

- **Real modifier keys are sticky too.** Tap Shift, let go, then type a letter. Every modifier works this way: Shift, Ctrl, Alt and Meta, whether you use a chord or a real modifier key.
- **Holding still works.** You never have to hold anything down, but you can: if you hold a chord down, it stays on for as long as you hold it. That's handy for typing several digits on the number pad, or pressing an arrow several times.
- **Sticky keys add up.** Tap one sticky chord after another and they combine: **sf** (Shift), then **asd** (Alt), then a key gives Shift+Alt+that key. This works for any mix of modifiers and layers. The combination lasts for one key only, so to press Shift+Alt+that key again, you tap the whole sequence again.
- **A Clear key for mistakes.** Pressed a sticky key by accident? Tap the `` ` `` key (above Tab). It cancels any sticky key and types nothing.

| Try | What to expect |
|---|---|
| Tap Shift, let go, then tap `a` | `A` appears: Shift is sticky, so you don't hold it. |
| Hold **sf** down and tap `a`, `b`, `c` | `ABC` appears: a held chord stays on. |
| Tap **sd** at the same moment, then tap Clear (the `` ` `` key, above Tab), then tap `a` | A plain `a` appears. Clear cancelled the sticky Ctrl. |

## Layers

The three layers, Numbers, Symbols and Extras, have chords too. A layer gives the keys new jobs for the next key I press: on the Numbers layer, for example, `j` types `4`.

- **Symbols are the shifted Numbers.** Each key on the Symbols layer types the shifted version of what it types on Numbers, so `j` gives `4` on Numbers and `$` (Shift+4) on Symbols. If you know where a number is, you know where its symbol is.

| Try | What to expect |
|---|---|
| Tap **df** at the same moment, then tap `j` | `4` appears: on the Numbers layer, `j` is `4`. |
| Tap **er** at the same moment, then tap `j` | `$` appears: the same key gives `$` (Shift+4) on the Symbols layer. |
| Tap **cv** at the same moment, then tap `h` | The cursor moves one character to the left: on the Extras layer, `h j k l` are the arrow keys. Hold **cv** and tap `h` a few times to move further. |

## The number pad and function keys

Even after 50 years of typing I still cannot accurately hit the keys on the number row, so the Numbers layer adds a number pad under my right hand: holding **df**, `m`, `,` (comma) and `.` type `1`, `2` and `3`. It's optional: the number row also types numbers as usual, which is still useful for long numbers because no layer chord is needed. For example, I can hold my iPhone in my left hand and type a long phone number from it with just my right hand, along the number row.

The function keys are still out of easy reach, but I almost never use them. At least they're easier to reach than on the tiny row above the number row: to type one, I tap **df** and then its number on the number row, so **df** then `5` types F5.

- **F11 and F12.** On the Numbers layer, F11 is on `-` and F12 on `[`. On the Symbols layer, all the function-key positions type Shift+F1 to Shift+F12, so **er** then `5` types Shift+F5.

| Try | What to expect |
|---|---|
| Hold **df** down and tap `m`, `,`, `.` | `123` appears, from the number pad. |
| Type `1`, `2`, `3` on the number row | `123` appears, as usual. |
| In a web browser, tap **df** at the same moment, then tap `5` | F5 reloads the page. |

## Mouse keys and other extras

My elbow gets a break, because the Extras layer has mouse keys: I can move the pointer and click from the keyboard instead of reaching for the mouse. For example, **cv** then holding `e` moves the pointer up.

- **Paste on Linux without copying.** Select some text, then tap `m` and `,` (comma) at the same moment to activate the Extras layer, and tap `c` to produce a middle mouse click, which pastes the selection without copying it first (in some programs it pastes where the mouse pointer is, not at the cursor).
- **Screenshots.** On Linux, **cv** then `p` is Print Screen. For a screenshot of part of the screen, use your system's shortcut. On a Mac it's Cmd+Shift+4, and one way to type it on Thumbless is **jkl** (Meta), **er** (Symbols), then `j` ($). On Windows it's Win+Shift+S, and one way to type it is **sdf** (Meta), **jl** (Shift), then `s`.
- **Screen brightness** is on the Extras layer: **cv** then Tab makes the screen brighter, and **cv** then Caps Lock makes it dimmer. It works on Linux only.

| Try | What to expect |
|---|---|
| Tap **cv** at the same moment, then hold `e` | The mouse pointer moves up, faster the longer you hold. |
| Tap **cv** at the same moment, then tap `x` | A left click, where the pointer is. |
| On Linux, select a word, then tap `m` and `,` (comma) at the same moment, then tap `c` | A middle click pastes the word. |

## Credits and license

Built on [kanata](https://github.com/jtroo/kanata) by jtroo and on ZSA's Oryx and QMK. Released under the MIT license; see [LICENSE](LICENSE).
