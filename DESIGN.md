# Thumbless: the design

This describes the layout independently of any one keyboard, so it can be rebuilt on keyboards other than the two it was made for. The two implementations, [kanata](kanata/thumbless.kbd) for ordinary keyboards and [Oryx/QMK](https://configure.zsa.io/moonlander/layouts/3OGAB/latest/0) for the ZSA Moonlander, should behave the same in every respect described here.

## Goals

1. **No thumbs needed.** The thumbs are the problem joint, so nothing requires them.
2. **No holding.** Every modifier and layer is sticky (a "one-shot"): tap it, release, press the next key.
3. **No pinky stretches.** Backspace, Space, Enter and Esc are all reachable without the pinky leaving its home position by more than one key.
4. **Fingers stay on the home row.** Modifiers and layers come from chords of neighbouring keys.
5. **Same habits on every keyboard.** See the shared-keys rule below.

## The shared-keys rule

The layout lives on the keys that every keyboard has: the letter block, plus one column to each side of it (Tab, Caps Lock and Shift on the left; `[`, `'` and `/` on the right), plus the number row. Keys that only some keyboards have keep their normal function or duplicate something. They never carry anything the layout depends on.

## Base layer

Everything not listed types what is printed on it.

| Position | Types | Why |
|---|---|---|
| Top-left (`` ` `` on a laptop) | **Clear** (see below) | a "never mind" key for sticky keys |
| Caps Lock | Backspace | Backspace without a pinky stretch |
| Right of `p` (`[`) | Esc | Esc without leaving the letter block |
| Right of `l` (`;`) | Space | Space without a thumb |
| End of the home row (`'`) | Enter | Enter without a stretch; on the Moonlander it is the last home-row key |
| Shift, Ctrl | sticky Shift, sticky Ctrl | no holding |

## Chords

All chords use neighbouring fingers of one hand, and every chord exists for both hands, mirrored. Chords are order-independent: the keys just have to go down within about 50 ms of each other.

| Gives | Left | Right | Pattern |
|---|---|---|---|
| Numbers layer | `d` `f` | `j` `k` | home row, index + middle |
| Symbols layer | `e` `r` | `u` `i` | the row above |
| Extras layer | `c` `v`, `x` `c` | `m` `,` | the row below |
| Ctrl | `s` `d` | `k` `l` | |
| Shift | `s` `f` | `j` `l` | skips the middle finger |
| Alt | `a` `s` `d` | `k` `l` `;` | |
| Meta | `s` `d` `f` | `j` `k` `l` | |

Extras is the two keys under the index and middle fingers. On columnar keyboards like the Moonlander that's `c v`. On staggered laptop keyboards it can feel like `x c`, so the kanata version accepts both. The right hand has only `m ,`: on the keyboards tried so far it lines up consistently under `j k`.

Every chord produces a sticky key: it lasts for one key press, or for as long as the chord is held.

## Sticky keys, not toggles

Sticky keys can be stacked: Shift, then Alt, then a key gives Shift+Alt+that key. The cost is that the stack lasts for one key, so repeating Shift+Alt+key means chording the whole sequence again.

Toggles (press once to turn a modifier or layer on, press again to turn it off) would avoid that, but they were left out on purpose: with toggles you have to keep track of which modifiers and layers are on, and that mental load is exactly what this layout tries to remove. With a sticky key there is nothing to remember, because everything turns itself off after one key.

## Layers

- **Numbers:** a numpad under the right hand (`7 8 9 0` on `u i o p`, `4 5 6` on `j k l`, `1 2 3` on `m , .`). Under the left hand: `` ` `` `\` `[` `]` `-` on `a s d f g` and `=` on `h`. `;` and `'` stay at their usual positions. F1–F11 are on the number row and F12 is right of `p`.
- **Symbols:** exactly the Numbers layer with Shift held. That rule has no exceptions, which is what makes it easy to remember: `!@#` on `m , .`, `$%^` on `j k l`, `&*()` on `u i o p`, `~ | { } _ +` on the left, Shift+F-keys on top.
- **Extras:** arrows on `h j k l`; Home/End, PgUp/PgDn and Ins/Del next to them; mouse movement on `e s d f` with clicks on `x c v`; media keys (play, previous, next, volume, mute) and browser back on the left; Print Screen on `p`.

## The Clear key

**Spec:** the top-left key cancels any active sticky modifier or sticky layer, and types nothing. It does the same on every layer.

The two engines need different implementations of this spec:

- **kanata:** `XX` (a no-op) on every layer. In kanata, any key press ends a one-shot, including a key that does nothing.
- **QMK (Moonlander):** a macro that taps **Num Lock twice**. QMK ends a one-shot *layer* on any key press, but it only clears a one-shot *modifier* when a real key code is sent to the computer (`has_anykey()` in `quantum/action_util.c`). So `KC_NO` leaves a sticky Ctrl active, and so do the "one-shot off" key and toggling NKRO. Num Lock tapped twice is a real key and leaves Num Lock as it was. Other candidates fail: F24 shows up as a garbage escape sequence (`387u`) in terminals using the kitty keyboard protocol; Scroll Lock is F14 on a Mac, which dims the screen; Caps Lock is often remapped, and macOS ignores quick Caps Lock taps.

If you build Thumbless on another QMK keyboard, use the Num Lock macro. In the Moonlander source it is `ST_MACRO_0` in [`moonlander/keymap.c`](moonlander/keymap.c): `SEND_STRING(SS_TAP(X_NUM) SS_DELAY(35) SS_TAP(X_NUM))`.

## Timing

| Setting | Value | Notes |
|---|---|---|
| Sticky modifier timeout | 1000 ms | a forgotten Ctrl can fire a shortcut, so keep it short |
| Sticky layer timeout | 1500 ms | a forgotten layer only types a wrong character |
| Chord window | 50 ms | longer catches more accidental chords in fast typing (`er` in "there") |

## Known differences between the two implementations

<!-- Reconcile these, or document them, before publishing. -->
- The Moonlander has extra keys of its own: thumb keys that also type Space, RGB controls on the Extras layer, and a bootloader (firmware-flashing) key on Extras `;`.
- Moonlander Symbols layer: `n` types `)` (kanata leaves `n` alone).
