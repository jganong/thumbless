# Thumbless: the design

This describes the layout independently of any one keyboard, so it can be rebuilt on keyboards other than the two it was made for. The two implementations, [kanata](kanata/thumbless.kbd) for ordinary keyboards and [Oryx/QMK](https://configure.zsa.io/moonlander/layouts/3OGAB/latest/0) for the ZSA Moonlander, should behave the same in every respect described here. Anyone who wants to build the Moonlander firmware themselves, or port it to another QMK keyboard, can download its QMK source from that Oryx page (neither has been tried). The kanata version has been tested on ThinkPad and Dell laptop keyboards and an Apple Magic Keyboard. Linux is the reference system: everything here works there with either version. On macOS the typing, chords, layers and Clear Pending work, and kanata leaves the Moonlander alone. Screen brightness doesn't work there, and the media and mouse keys haven't been checked. Windows probably works too, with kanata or with the Moonlander (stop kanata while you use the Moonlander), but it hasn't been tested.

**Names differ between the tools.** On the Moonlander (in ZSA's Oryx configurator and in QMK), chords are called *combos* and sticky keys are called *one-shot* keys. kanata calls them chords and one-shots. This document mostly says chords and sticky keys.

## Goals

1. **No thumbs needed.** The thumbs are the problem joint, so nothing requires them.
2. **No holding.** Every modifier and layer, chord or key, is sticky (a "one-shot"): tap it, release, press the next key. It lasts for one key press, or for as long as you hold it.
3. **No pinky stretches.** Backspace, Space, Enter and Esc are all reachable without the pinky leaving its home position by more than one key.
4. **Everything within one row of the home row.** Modifiers and layers come from chords on the home row or the row just above or below it.
5. **Same habits on every keyboard.** See the shared-keys rule below.

## The shared-keys rule

The layout lives in the zone that is easy to reach: the three rows with letters, from Tab to `[`, from Caps Lock to `'`, and from left Shift to right Shift. One more key gets a special job: the `` ` `` key (above Tab) is Clear Pending. Every keyboard has all these keys. Keys that only some keyboards have keep their normal function or duplicate something. They never carry anything the layout depends on.

**Ctrl+Shift with one pinky.** Most keyboards have left Ctrl directly below left Shift, so the side of the left pinky can press both keys at once. Both are sticky, so a quick press is enough, and the next key gets Ctrl+Shift. Where right Ctrl sits below right Shift, the right pinky can do the same. That's handy for Ctrl+Shift+C and Ctrl+Shift+V, because `c` and `v` are on the other hand. On any keyboard, the chords `s`+`d` (Ctrl) and `j`+`l` (Shift) also work. Thumbless no longer remaps the key below right Shift: it is Right Ctrl on some keyboards, an arrow or a Copilot key on others, and missing on some, and I found no clean way to handle all of them.

## Base layer

Everything not listed types what is printed on it.

| Position | Types | Why |
|---|---|---|
| `` ` `` (above Tab) | **Clear Pending** (see below) | a "never mind" key for sticky keys |
| Caps Lock | Backspace | Backspace without a pinky stretch |
| Right of `p` (`[`) | Esc | Esc without leaving the letter rows |
| Right of `l` (`;`) | Space | Space without a thumb |
| End of the home row (`'`) | Enter | Enter without a stretch; on the Moonlander it is the last home-row key |
| Shift, Ctrl, Alt, Meta | sticky versions of themselves | no holding |

## Chords

Each chord uses two or three keys of one hand (Shift skips the key in between), and every chord exists for both hands, mirrored. Chords are order-independent: the keys just have to go down within about 50 ms of each other.

| Gives | Left | Right | Pattern |
|---|---|---|---|
| Numbers & Symbols layer | `d` `f` | `j` `k` | home row |
| Shifted Numbers & Symbols layer | `e` `r` | `u` `i` | the row above |
| Mouse & Media layer | `c` `v`, `x` `c` | `m` `,` | the row below |
| Arrows & Function Keys layer | `e` `f` | `j` `i` | the row above and the home row |
| Ctrl | `s` `d` | `k` `l` | |
| Shift | `s` `f` | `j` `l` | skips `d` / `k` |
| Alt | `a` `s` `d` | `k` `l` `;` | |
| Meta | `s` `d` `f` | `j` `k` `l` | |

Mouse & Media is the two keys under `d` and `f`. On columnar keyboards like the Moonlander that's `c v`. On staggered laptop keyboards it can feel like `x c`, so both versions accept both. The right hand has only `m ,`: on the keyboards tried so far it lines up consistently under `j k`.

## Sticky keys, not toggles

Sticky keys can be stacked: Shift, then Alt, then a key gives Shift+Alt+that key. The cost is that the stack lasts for one key, so repeating Shift+Alt+key means chording the whole sequence again.

Toggles (press once to turn a modifier or layer on, press again to turn it off) would avoid that, but they were left out on purpose: with toggles you have to keep track of which modifiers and layers are on, and that mental load is exactly what this layout tries to remove. With a sticky key there is nothing to remember, because everything turns itself off after one key.

Tapping the same sticky modifier twice is harmless: it stays on for one key, just as with one tap. On the Moonlander that isn't true of layers; see [Known bug](#known-bug-chords-after-a-layer-chord-on-the-moonlander).

## Layers

A key that a layer doesn't list types what it types on the base layer. For example, on Mouse & Media, `;` is still Space and `'` is still Enter, and on every layer `q`, `w` and the other unlisted letters type themselves. Positions are given by the key's normal (QWERTY) label.

### Numbers & Symbols (`d`+`f` or `j`+`k`)

- Right hand, a numpad: `7 8 9 0` on `u i o p`, `4 5 6` on `j k l`, `1 2 3` on `m , .`.
- Left hand: `` ` `` on `a`, `\` on `s`, `[` on `d`, `]` on `f`, `-` on `g`; `=` on `h`.
- `;` and `'` type `;` and `'` (on the base layer they are Space and Enter).

### Shifted Numbers & Symbols (`e`+`r` or `u`+`i`)

Exactly the Numbers & Symbols layer with Shift held. That rule has no exceptions, which is what makes it easy to remember.

- Right hand: `& * ( )` on `u i o p`, `$ % ^` on `j k l`, `! @ #` on `m , .`.
- Left hand: `~` on `a`, `|` on `s`, `{` on `d`, `}` on `f`, `_` on `g`; `+` on `h`.
- `:` on `;` and `"` on `'`.

### Mouse & Media (`c`+`v`, `x`+`c` or `m`+`,`)

- Navigation: PgUp on `y`, Home on `u`, Insert on `i`; PgDn on `n`, End on `m`, Delete on `,`.
- Mouse movement on `e s d f`: `e` up, `s` left, `d` down, `f` right. Mouse clicks on `x c v`: left, middle, right.
- Media, on the right hand: Previous track on `h`, Next track on `j`, Play/Pause on `k`, Mute on `l`; Volume up on `o`, Volume down on `.`.
- Screen brightness: up on `;`, down on `'`. Linux only: macOS ignores these key codes, so on a Mac they do nothing in either version.
- Screenshots: Print Screen on `p`. Macs have no Print Screen key, so on macOS `p` does nothing. For a screenshot of part of the screen, use your system's own shortcut, built from sticky keys:
  - macOS, Cmd+Shift+4: Meta (`j k l`), then Shifted Numbers & Symbols (`e r`), then `j` ($, which is Shift+4).
  - Windows, Win+Shift+S: Meta (`s d f`), then Shift (`j l`), then `s`.

### Arrows & Function Keys (`e`+`f` or `j`+`i`)

- Left hand, arrows in an upside-down T, the same keys and directions as the mouse keys on Mouse & Media: `e` up, `s` left, `d` down, `f` right.
- Right hand, function keys where Numbers & Symbols has its digits: F7 to F10 on `u i o p`, F4 to F6 on `j k l`, F1 to F3 on `m , .`. F11 is on `[` and F12 on `'`.

This follows the same "you already know it" pattern as Shifted Numbers & Symbols: the arrows have the shape of the arrow keys on a normal keyboard and of the mouse keys, and each function key is on the same key as its digit. For shifted function keys, tap Shift before the layer chord.

## Lights on the Moonlander

The Moonlander's lights show which layer is on. When a layer turns on, only the keys that do something new on that layer light up, so the lit keys are the ones worth pressing. Each layer has its own color: green for Numbers & Symbols, red for Shifted Numbers & Symbols, magenta for Mouse & Media, and blue for Arrows & Function Keys. On the base layer the lights are off. The cheat sheet uses the same colors.

The lights only show layers, not modifiers, so nothing tells you that a sticky Shift or Ctrl is waiting for its key. Lighting a few keys while a sticky modifier is on would be a good project for a QMK hacker. It would mean editing `rgb_matrix_indicators_user` in `keymap.c` to check `get_oneshot_mods()`, and building from the QMK source that Oryx downloads. On a laptop, kanata has no lights to work with, so a Linux hacker might want to add an on-screen indicator that shows which layer or sticky modifier is on, much like the Moonlander lights. kanata can report layer changes over its TCP server (the `--port` option), which would be a place to start.

## The Clear Pending key

**Spec:** the `` ` `` key (above Tab) cancels any active sticky modifier or sticky layer, and types nothing. It does the same on every layer.

The two engines need different implementations of this spec:

- **kanata:** `XX` (a no-op) on every layer. In kanata, any key press ends a one-shot, including a key that does nothing.
- **QMK (Moonlander):** a macro that taps **Num Lock twice**. QMK ends a one-shot *layer* on any key press, but it only clears a one-shot *modifier* when a real key code is sent to the computer (`has_anykey()` in `quantum/action_util.c`). So `KC_NO` leaves a sticky Ctrl active, and so do the "one-shot off" key and toggling NKRO. Num Lock tapped twice is a real key and leaves Num Lock as it was. Other candidates fail: F24 shows up as a garbage escape sequence (`387u`) in terminals using the kitty keyboard protocol; Scroll Lock dims the screen on a Mac; Caps Lock is often remapped, and macOS ignores quick Caps Lock taps.

If you build Thumbless on another QMK keyboard, the Num Lock macro should work there too. In the Moonlander's QMK source from Oryx, it is `ST_MACRO_0` in `keymap.c`: `SEND_STRING(SS_TAP(X_NUM) SS_DELAY(35) SS_TAP(X_NUM))`.

## Timing

These are the kanata settings. On the Moonlander, sticky keys don't time out: they stay on until the next key press, or until you tap Clear Pending.

With kanata, a sticky key lapses if you wait too long. For example, tap **sf**, wait two seconds, then tap `a`: you get a plain `a`. If you're a slow, careful typist, raise the numbers in the `defvar` block at the top of `kanata/thumbless.kbd`.

| Setting | Value | Notes |
|---|---|---|
| Sticky modifier timeout | 1000 ms | a forgotten Ctrl can fire a shortcut, so keep it short |
| Sticky layer timeout | 1500 ms | a forgotten layer only types a wrong character |
| Chord window | 50 ms | longer catches more accidental chords in fast typing (`er` in "there") |

## Known bug: chords after a layer chord on the Moonlander

On the Moonlander, a chord typed after a layer chord fails if its keys mean something else on that layer. The keys type their layer characters instead, and the first one uses up the sticky layer. For example:

- **df** then **df** types `[f` instead of keeping the Numbers & Symbols layer on. So tapping a sticky layer twice is not harmless there, though tapping a sticky modifier twice is.
- **df** then **sf** then `j` types `\fj` instead of `$`, because on Numbers & Symbols `s` is `\` and `f` is `]`.

Modifier chords before a layer chord work: **jl** then **df** then `j` types `$`. kanata doesn't have the bug, because its chords belong to physical keys whatever layer is on.

**Cause.** QMK matches a combo by the keycodes on the active layer, not by physical keys. On the Numbers & Symbols layer the `d` and `f` positions hold `[` and `]`, so the `KC_D, KC_F` combo no longer matches.

**Fix, not applied.** Adding `#define COMBO_ONLY_FROM_LAYER 0` to `config.h` makes QMK match every combo against the base layer, as kanata does. Oryx doesn't offer that setting, so it means downloading the QMK source from Oryx, building the firmware with ZSA's QMK fork and flashing it with Keymapp, and re-adding the line after every Oryx change. A side effect, shared with kanata: on the Numbers & Symbols layer, `d` and `f` pressed together would turn Numbers & Symbols on again instead of typing `[]`.

## Room for expansion

Thumbless covers the basics without using your thumbs, but everyone also needs a few keys of their own: shortcuts for the apps they use, symbols for their language, macros for their work. If Thumbless works for you as a base, there is plenty of room to add your own.

**Keys outside the easy-reach zone.** Compare the black-and-gray base layer on the cheat sheet with a real keyboard. Thumbless doesn't change the number row, the function keys, the arrow keys, `]`, `\`, Backspace, Enter or the space bar, yet it already gives you each of them another way, through its layers or the home row. That makes those physical keys prime spots for keys of your own. The one exception in the number row is `` ` ``, which is Clear Pending; keep it, or put Clear Pending somewhere else first.

**Unused keys on each layer.** On the cheat sheet, look at the layers with colored keys. Every black key there is a key that layer doesn't change, so you can give it a job of your own on that layer. Leave the gray keys alone, since they carry base-layer jobs such as Backspace, Esc and Space. Leave Tab and the Shift keys alone too, unless you put them on another key or chord first.

**Another layer.** It would also be easy to add yet another layer. On the right hand, `m`+`k` isn't used by any chord yet. Its mirror on the left hand is `d`+`c` or `d`+`v`, depending on how the keyboard's rows are staggered, so define both, the way Mouse & Media accepts both `c`+`v` and `x`+`c`. In kanata that means one more `deflayer` and three more lines in `defchordsv2`; in Oryx, one more layer and three more combos.

## About the name

In hindsight, I wish I had called it Thumb-less, meaning "use your thumbs a lot less", rather than a name that sounds completely thumb-free. For me the space bar is fine some of the time, but the modifier keys on the bottom row really hurt. Even so, a beginner is probably better off with those keys still working as usual.

## Ideas for further work

The goal of this idea is to lower the mental load of starting to use Thumbless. It hasn't been tried. Newcomers might find Thumbless easier to learn with a basic version that leaves out only Space on `;`. In the basic version, `;` types a semicolon and Space stays on the space bar, or on a thumb key on the Moonlander. Everything else would be the same, including Enter on `'`. Enter is an easy change, because the reach is short and Enter isn't typed often, and keeping it on `'` means the basic version never puts Enter on a Moonlander thumb key. Space on `;` is the hard change, because Space is about one keystroke in six. Moving to the full version would add Space on `;` and take nothing away, since the space bar keeps working there too.

A more advanced user might want to disable the bottom-row modifier keys, to force themselves to learn the chords. Instead of disabling them, they could make the keys of the matching chord flash several times, Las Vegas-style, whenever one is pressed (on the Moonlander, I think a QMK macro could do this). Or the modifier keys could beep, or play a sad tune, as a reminder to use the chords instead, but I suspect any of these would get obnoxious. This is only an absurdity, not a plan.
