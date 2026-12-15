# Thumbless

**A keyboard layout for people whose thumbs hurt on a standard US keyboard.**

I'm a senior, and my thumbs hurt when I type. Thumbless lets me type without using my thumbs, unless I want to. Each of my gripes about the standard keyboard, and how Thumbless solves it, is in [My gripes and solutions](#my-gripes-and-solutions) below.

## Cheat sheet

[![Thumbless cheat sheet: the base layer, the chords, and the Numbers, Symbols and Extras layers. DESIGN_DETAILS.md has the same information as text.](cheatsheet.png)](https://jganong.github.io/thumbless/cheatsheet.html)

Click the picture for the [printable cheat sheet](https://jganong.github.io/thumbless/cheatsheet.html). [DESIGN_DETAILS.md](DESIGN_DETAILS.md) has a plain-text version of every key, which also suits screen readers.

## Installation

I switch between a laptop and a ZSA Moonlander (a split ergonomic keyboard) several times a day, so I made Thumbless work the same on both.

I implemented the same layout twice: with [kanata](https://github.com/jtroo/kanata), a free program that remaps keys, for ordinary laptop and desktop keyboards, and in the ZSA Moonlander's own firmware.

Thumbless is made for Linux, and both versions are tested there. It works on macOS, with support for some keys on the Extras layer missing; [DESIGN_DETAILS.md](DESIGN_DETAILS.md) has the details. Windows is untested.

For a laptop or desktop keyboard, the kanata config is [`kanata/thumbless.kbd`](kanata/thumbless.kbd); installation is in [INSTALL.md](INSTALL.md). With kanata, sticky keys lapse after a second or so; the Timing section of [DESIGN_DETAILS.md](DESIGN_DETAILS.md#timing) says how to change that. If you have a ZSA Moonlander, you don't need kanata at all: copy the [Oryx layout](https://configure.zsa.io/moonlander/layouts/3OGAB/latest/0) instead.

On a laptop, you have to choose one key yourself: the key directly under right Shift, which becomes a second sticky Ctrl. It's Right Ctrl on some keyboards and an arrow key on others. [INSTALL.md](INSTALL.md#before-you-start) says how to set it.

## My gripes and solutions

### Space, Enter and Backspace

**Gripe:** Hitting Space with my thumb hurts, and so do the long pinky reaches to Enter and Backspace.

**Solution:** Every key that I often type is within easy reach, on the home row or the row just above or below it. Space is on `;`, Enter on `'`, and Backspace on Caps Lock, so all three are easy to reach from home position.

- **Space on `;`.** This is maybe the hardest thing to get used to in Thumbless, but Space is about one keystroke in six, the most frequent key of all, so I gave it the easiest key I could find. If your thumbs are having a good day, use the space bar some of the time too, so no single finger does all the work.
- **Enter on `'`.** The Moonlander has no key to the right of `'`, so `'` is the closest place to where Enter sits on a laptop.
- **Typing `;` and `'` themselves.** They moved to the Numbers layer, and `:` and `"` to the Symbols layer. The chords and layers in the last four rows below are explained in the next sections.

| Try it | What to expect |
|---|---|
| Tap `;` | A space appears. |
| Tap `'` | Enter starts a new line. |
| Tap `j`, then tap Caps Lock (on the Moonlander, the key left of `a`) | `j` appears, then Backspace removes it. |
| Tap **df** at the same moment, then tap `;` | `;` appears: on the Numbers layer, `;` is itself. |
| Tap **er** at the same moment, then tap `;` | `:` appears: on the Symbols layer, `;` is `:` (Shift+;). |
| Tap **df** at the same moment, then tap `'` | `'` appears: on the Numbers layer, `'` is itself. |
| Tap **er** at the same moment, then tap `'` | `"` appears: on the Symbols layer, `'` is `"` (Shift+'). |

### Modifier keys

**Gripe:** The modifier keys on the bottom row of the keyboard, on either side of the space bar, also cause me thumb pain.

**Solution:** So that I never have to press a key on that row, I made chords for all four modifiers (Shift, Ctrl, Alt and Meta, which is the Windows, Super or Cmd key). Each chord is two or three keys of one hand that I tap at the same moment, like **sd** for Ctrl.

| Try it | What to expect |
|---|---|
| Tap **jl** at the same moment, then tap `a` | `A` appears, from the right-hand Shift chord, so your pinky stays on the home row. |

### Holding keys down

**Gripe:** Holding down a key with my pinky is fatiguing.

**Solution:** Every modifier and layer chord is sticky (it applies to the next key I press), so my pinky only has to tap.

- **Sticky keys instead of held keys.** Tap Shift, let go, then type a letter. Every modifier works this way: Shift, Ctrl, Alt and Meta, whether you use a chord or a real modifier key. You never have to hold anything down, but you can: if you hold a chord down, it stays on for as long as you hold it. That's handy for typing several digits on the number pad, or pressing an arrow several times.
- **Sticky keys add up.** Tap one sticky chord after another and they combine: **jl** (Shift), then **asd** (Alt), then a key gives Shift+Alt+that key. You can combine any modifiers with one layer: tap the modifiers first, then the layer. Other orders don't work on the Moonlander (see [DESIGN_DETAILS.md](DESIGN_DETAILS.md#known-bug-chords-after-a-layer-chord-on-the-moonlander)). The combination lasts for one key only, so to press Shift+Alt+that key again, you tap the whole sequence again.
- **A Clear key for mistakes.** Pressed a sticky key by accident? Tap the `` ` `` key (above Tab). It cancels any sticky key and types nothing.

| Try it | What to expect |
|---|---|
| Tap right Shift, let go, then tap `a` | `A` appears: Shift is sticky, so you don't hold it. |
| Tap **jl** at the same moment, then **df** at the same moment, then tap `j` | `$` appears: Shift plus the Numbers layer's `4` gives Shift+4. It's a silly example, since **er** then `j` types `$` more easily, but it shows the sticky keys adding up. |
| Tap **kl** at the same moment, then tap Clear (the `` ` `` key, above Tab), then tap `j` | A plain `j` appears. Clear cancelled the sticky Ctrl. |

### The number row

**Gripe:** Even after 50 years of typing I still cannot accurately hit the keys on the number row.

**Solution:** The Numbers layer adds a number pad under my right hand: holding **df**, `m`, `,` (comma) and `.` type `1`, `2` and `3`. Like Symbols and Extras, the Numbers layer comes from a chord, and it gives the keys new jobs for the next key I press: on the Numbers layer, for example, `j` types `4`.

- **The number row still works.** The number pad is optional: the number row also types numbers as usual, which is still useful for long numbers because it needs no layer chord. For example, I can hold my iPhone in my left hand and type a long phone number from it with just my right hand, along the number row.
- **Symbols are the shifted Numbers.** Each key on the Symbols layer types the shifted version of what it types on Numbers, so `j` gives `4` on Numbers and `$` (Shift+4) on Symbols. If you know where a number is, you know where its symbol is.

| Try it | What to expect |
|---|---|
| Tap **df** at the same moment, then tap `j` | `4` appears: on the Numbers layer, `j` is `4`. |
| Tap **er** at the same moment, then tap `j` | `$` appears: the same key gives `$` (Shift+4) on the Symbols layer. |
| Hold **df** down and tap `m`, `,` (comma) and `.` | `123` appears, from the number pad. |

### Function keys

**Gripe:** The function keys, on the tiny row above the number row, are hard to reach.

**Solution:** They're still out of easy reach in Thumbless, but I almost never use them, and at least they're easier to reach than before: to type one, I activate the Numbers layer and then tap its number on the number row, so Numbers then `5` types F5.

- **F11 and F12.** On the Numbers layer, F11 is on `-` and F12 on `[`. On the Symbols layer, all the function-key positions type Shift+F1 to Shift+F12, so Symbols then `5` types Shift+F5.

| Try it | What to expect |
|---|---|
| In a web browser, activate the Numbers layer (with the hand that won't press `5`), then tap `5` | F5: the page reloads. In general, Numbers then a key from `1` to `0` on the number row types F1 to F10. |
| In a web browser, tap **df** at the same moment, then tap `-` | F11: the browser goes full screen. Do it again to go back. |

### The mouse

**Gripe:** Reaching for the mouse strains my elbow.

**Solution:** The Extras layer has mouse keys, so I can move the pointer and click from the keyboard.

- **Mouse keys on the Extras layer.** `e s d f` move the mouse pointer: `e` up, `s` left, `d` down, `f` right. The pointer speeds up the longer you hold the key. `x`, `c` and `v` are the left, middle and right mouse buttons.

| Try it | What to expect |
|---|---|
| Hold `m` and `,` (comma) down with your right hand, then hold `e` | The mouse pointer moves up, faster the longer you hold. |

### Arrow keys

**Gripe:** The arrow keys are far away at the bottom right of the keyboard, so reaching them takes my right hand off the home row. They're also in a different place on every keyboard I've tested.

**Solution:** I standardized them: the Extras layer puts the arrow keys under my right hand, in the same place on every keyboard.

- **Arrow keys on the Extras layer.** `h j k l` are the arrow keys, as in the vim editor: `h` left, `j` down, `k` up, `l` right. Home, End, Page Up, Page Down, Insert and Delete are next to them (see the cheat sheet). To press an arrow several times, hold **cv** and tap it.

| Try it | What to expect |
|---|---|
| Tap **cv** at the same moment, then tap `h` | The cursor moves one character to the left. |

### Media keys

**Gripe:** Most keyboards have several useful media keys, and most software responds to them. But they're in different positions on each keyboard, and some keyboards don't have them at all, so I never learned to use them.

**Solution:** I added the most useful and common media keys to the Extras layer.

- **Volume and mute.** `m` and `,` then `t` turns the volume up, `m` and `,` then `b` turns it down, and `m` and `,` then `g` mutes or unmutes the sound. I've tested these on Linux but haven't checked them on macOS, where they may work differently, as screenshots do.
- **Screen brightness** is on the Extras layer: `m` and `,` then Tab makes the screen brighter, and `m` and `,` then Caps Lock makes it dimmer. It works on Linux only.
- **Screenshots.** On Linux, **cv** then `p` is Print Screen. For a screenshot of part of the screen, use your system's shortcut. On a Mac it's Cmd+Shift+4, and one way to type it on Thumbless is **jkl** (Meta), **er** (Symbols), then `j` ($). On Windows it's Win+Shift+S, and one way to type it is **sdf** (Meta), **jl** (Shift), then `s`.

| Try it | What to expect |
|---|---|
| Tap `m` and `,` at the same moment, then tap `t` | The sound gets louder. Tap `m` and `,` then `b` to make it quieter again. |
| Tap `m` and `,` at the same moment, then tap `g` | The sound is muted. Do it again to unmute. |
| On Linux, tap `m` and `,` at the same moment, then tap Tab | The screen gets brighter. Tap `m` and `,` then Caps Lock to dim it again. |
| On Linux, tap **cv** at the same moment, then tap `p` | Print Screen: your system takes a screenshot. |

### Copy and paste

**Gripe:** Copying and pasting needs Ctrl, and in a terminal Ctrl+Shift, which are bottom-row keys.

**Solution:** The Ctrl and Shift chords are sticky, so copying and pasting is just a few taps. On Linux, a middle click from the Extras layer can paste without copying at all.

- **Ctrl+Shift with one pinky.** When you do use the real modifier keys, Shift and Ctrl sit on top of each other at the bottom corners of the keyboard. If you like, smash both at once with the side of your pinky for Ctrl+Shift. Many terminal programs need it to copy and paste with the clipboard: Ctrl+Shift+C copies, Ctrl+Shift+V pastes.
- **Paste on Linux without copying.** Select some text, then tap `m` and `,` (comma) at the same moment to activate the Extras layer, and tap `c` to produce a middle mouse click, which pastes the selection without copying it first (in some programs it pastes where the mouse pointer is, not at the cursor).

| Try it | What to expect |
|---|---|
| In a web browser, select a word, then tap **kl** at the same moment and then `c`. Click in a text box and tap **kl** and then `v` | Ctrl+C copies the word and Ctrl+V pastes it. |
| In a terminal, select a word, then tap **sd**, then **jl**, then `c`. Then tap **sd**, **jl**, `v` | Ctrl+Shift+C copies the word and Ctrl+Shift+V pastes it at the prompt. Plain Ctrl+C won't copy here: in a terminal it usually stops the running program. |
| On Linux, select a word, then tap `m` and `,` (comma) at the same moment, then tap `c` | A middle click pastes the word. |

## Credits and license

Built on [kanata](https://github.com/jtroo/kanata) by jtroo and on ZSA's Oryx and QMK. Released under the MIT license; see [LICENSE](LICENSE).
