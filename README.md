# Thumbless

**A keyboard layout for people whose thumbs hurt on a standard US keyboard.**

## Why I made this

I'm a senior, and my thumbs hurt when I type. Thumbless lets me type without using my thumbs, unless I want to.

Every key I often want to type is within easy reach: on the home row or the row just above or below it. Space is on `;`, Enter on `'`, and Backspace on Caps Lock, so all three are on the home row and none needs a thumb or a painful long pinky reach.

I never have to press a key on the bottom row of the keyboard, the one with the space bar. Its modifier keys, on either side of the space bar, cause me a lot of thumb pain, so I made chords for all four modifiers (Shift, Ctrl, Alt and Meta, which is the Windows, Super or Cmd key). Each chord is two or three keys of one hand tapped at the same moment, like **sd** for Ctrl. The three layers, Numbers, Symbols and Extras, have chords too. A layer gives the keys new jobs for the next key I press: on the Numbers layer, for example, `j` types `4`.

Even after 50 years of typing I still cannot accurately hit the keys on the number row, so the Numbers layer adds a number pad under my right hand: holding **df**, `m , .` type `1 2 3`. It's optional: the number row also types numbers as usual, which is still useful for long numbers because no layer chord is needed. For example, I can hold my iPhone in my left hand and type a long phone number from it with just my right hand, along the number row.

The function keys are the only keys still out of easy reach, but I almost never use them. At least they're easier to reach than on the tiny row above the number row: to type one, I tap **df** and then its number on the number row, so **df** then `5` types F5.

It helps in two smaller ways as well. My elbow gets a break, because the Extras layer has mouse keys: I can move the pointer and click from the keyboard instead of reaching for the mouse. For example, **cv** then holding `e` moves the pointer up. And my pinky has an easier time. Holding Shift or Ctrl down with the pinky while other fingers type is harder than tapping it, and because every modifier and chord is sticky (it applies to the next key I press), my pinky only has to tap.

I switch between a laptop and a ZSA Moonlander (a split ergonomic keyboard) several times a day, so Thumbless works the same on both.

## Cheat sheet

[![Thumbless cheat sheet: the base layer, the chords, and the Numbers, Symbols and Extras layers. DESIGN.md has the same information as text.](cheatsheet.png)](https://jganong.github.io/thumbless/cheatsheet.html)

Click the picture for the [printable cheat sheet](https://jganong.github.io/thumbless/cheatsheet.html). [DESIGN.md](DESIGN.md) has a plain-text version of every key, which also suits screen readers.

## Installation

The same layout is implemented twice: with [kanata](https://github.com/jtroo/kanata), a free program that remaps keys, for ordinary laptop and desktop keyboards, and in the ZSA Moonlander's own firmware.

Thumbless is made for Linux, and both versions are tested there. It works on macOS with a few minor limitations, described in [DESIGN.md](DESIGN.md). Windows is untested.

For a laptop or desktop keyboard, the kanata config is [`kanata/thumbless.kbd`](kanata/thumbless.kbd); installation is in [INSTALL.md](INSTALL.md). It has been tested on ThinkPad and Dell laptop keyboards and an Apple Magic Keyboard. If you have a ZSA Moonlander, you don't need kanata at all: copy the [Oryx layout](https://configure.zsa.io/moonlander/layouts/3OGAB/latest/0) instead. Its QMK source is in [`moonlander/`](moonlander/), for anyone who wants to build it themselves or port it to another QMK keyboard (neither has been tried).

On a laptop, you have to choose one key yourself: the key directly under right Shift, which becomes a second sticky Ctrl. It's Right Ctrl on some keyboards and an arrow key on others. [INSTALL.md](INSTALL.md#before-you-start) says how to set it.

## Try it

Open a blank document in any editor.

| Try | What to expect |
|---|---|
| Tap Shift, let go, then tap `a` | `A` appears: Shift is sticky, so you don't hold it. |
| Tap **sf** at the same moment, then tap `a` | `A` appears again, this time from the Shift chord, so your pinky stays on the home row. |
| Tap `;`, then tap Caps Lock (on the Moonlander, the key left of `a`) | A space appears, then Backspace removes it. |
| Tap **df** at the same moment, then tap `j` | `4` appears: on the Numbers layer, `j` is `4`. |
| Tap **er** at the same moment, then tap `j` | `$` appears: the same key gives `$` (Shift+4) on the Symbols layer. |
| Tap **cv** at the same moment, then tap `h` | The cursor moves one character to the left: on the Extras layer, `h j k l` are the arrow keys. Hold **cv** and tap `h` a few times to move further. |
| Tap **sd** at the same moment, then tap Clear (the `` ` `` key, above Tab), then tap `a` | A plain `a` appears. Clear cancelled the sticky Ctrl. |

## Using Thumbless

- **Sticky keys instead of held keys.** Tap Shift, let go, then type the letter. Every modifier works this way: Shift, Ctrl, Alt and Meta, whether you use a chord or a real modifier key. You never have to hold anything down, but you can: if you hold a chord down, it stays on for as long as you hold it. That's handy for typing a long number, or pressing an arrow several times.
- **Sticky keys add up.** Tap one sticky chord after another and they combine: **sf** (Shift), then **asd** (Alt), then a key gives Shift+Alt+that key. This works for any mix of modifiers and layers. The combination lasts for one key only, so to press Shift+Alt+that key again, you chord the whole sequence again (see [DESIGN.md](DESIGN.md#sticky-keys-not-toggles) for why).
- **With kanata, sticky keys lapse after a moment** (1 s for modifiers, 1.5 s for layers). For example, tap **sf**, wait two seconds, then tap `a`: you get a plain `a`. If you're a slow, careful typist, raise the numbers in the `defvar` block at the top of `kanata/thumbless.kbd`. On the Moonlander they don't lapse: they stay on until the next key, or until you tap Clear.
- **A Clear key for mistakes.** Pressed a sticky key by accident? Tap the `` ` `` key (above Tab). It cancels any sticky key and types nothing.
- **Symbols are the shifted Numbers.** Each key on the Symbols layer types the shifted version of what it types on Numbers, so `j` gives `4` on Numbers and `$` (Shift+4) on Symbols. If you know where a number is, you know where its symbol is.
- **Space on `;`.** This is maybe the hardest thing to get used to in Thumbless, but Space is about one keystroke in six, the most frequent key of all, so I gave it the easiest key I could find. If your thumbs are having a good day, use the space bar some of the time too, so no single finger does all the work.
- **Ctrl+Shift with one pinky.** Shift and Ctrl sit on top of each other at the corners of the keyboard. If you like, smash both at once with the side of your pinky for Ctrl+Shift. Many terminal programs need it to copy and paste with the clipboard: Ctrl+Shift+C copies, Ctrl+Shift+V pastes.
- **Paste on Linux without copying.** Select some text, then tap `m` and `,` (comma) at the same moment to activate the Extras layer, and tap `c` to produce a middle mouse click, which pastes the selection without copying it first (in some programs it pastes where the mouse pointer is, not at the cursor).
- **Screenshots.** Extras `p` is Print Screen. For a screenshot of part of the screen, use your system's shortcut. On a Mac it's Cmd+Shift+4, and one way to type it on Thumbless is **jkl** (Meta), **er** (Symbols), then `j` ($). On Windows it's Win+Shift+S, and one way to type it is **sdf** (Meta), **jl** (Shift), then `s`.
- **F11 and F12.** On the Numbers layer, F11 is on `-` and F12 on `[`. On the Symbols layer, all the function-key positions type Shift+F1 to Shift+F12, so **er** then `5` types Shift+F5.
- **Screen brightness** is on Extras Tab (up) and Caps Lock (down): **cv** then Tab makes the screen brighter. It works on Linux only.

## One layout, two keyboards

Thumbless runs on both a laptop keyboard and the Moonlander, so the layout follows one rule:

> **The layout uses only the keys both keyboards share.** Keys that exist only on the laptop (such as the big Enter key, `=`, `]`, `\` and the space bar) keep their normal jobs. They never get new ones.

That rule is why Enter is on `'`: on the Moonlander there is no key past `'` on the home row. [DESIGN.md](DESIGN.md) describes the whole layout in words, so you can build it on another keyboard too.

## Credits and license

Built on [kanata](https://github.com/jtroo/kanata) by jtroo and on ZSA's Oryx and QMK. Released under the MIT license; see [LICENSE](LICENSE).
