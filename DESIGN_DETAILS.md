# Thumbless: the design

This describes the layout independently of any one keyboard, so it can be rebuilt on keyboards other than the two it was made for. The two implementations, [kanata](kanata/thumbless.kbd) for ordinary keyboards and [Oryx/QMK](https://configure.zsa.io/moonlander/layouts/3OGAB/latest/0) for the ZSA Moonlander, should behave the same in every respect described here. The Moonlander's QMK source is in [`moonlander/`](moonlander/), for anyone who wants to build it themselves or port it to another QMK keyboard (neither has been tried). The kanata version has been tested on ThinkPad and Dell laptop keyboards and an Apple Magic Keyboard. Linux is the reference system: everything here works there with either version. On macOS the typing, chords, layers and Clear work, and kanata leaves the Moonlander alone. Screen brightness doesn't work there, and the media, browser Back and mouse keys haven't been checked. Windows probably works too, with kanata or with the Moonlander (stop kanata while you use the Moonlander), but it hasn't been tested.

**Names differ between the tools.** On the Moonlander (in ZSA's Oryx configurator and in QMK), chords are called *combos* and sticky keys are called *one-shot* keys. kanata calls them chords and one-shots. This document mostly says chords and sticky keys.

## Goals

1. **No thumbs needed.** The thumbs are the problem joint, so nothing requires them.
2. **No holding.** Every modifier and layer, chord or key, is sticky (a "one-shot"): tap it, release, press the next key. It lasts for one key press, or for as long as you hold it.
3. **No pinky stretches.** Backspace, Space, Enter and Esc are all reachable without the pinky leaving its home position by more than one key.
4. **Everything within one row of the home row.** Modifiers and layers come from chords on the home row or the row just above or below it.
5. **Same habits on every keyboard.** See the shared-keys rule below.

## The shared-keys rule

The layout lives in the zone that is easy to reach: the three rows with letters, from Tab to `[`, from Caps Lock to `'`, and from left Shift to right Shift, plus the number row, for easier-to-reach function keys (F1, F2 and so on). Three more keys get special jobs: the `` ` `` key (above Tab) is Clear, and the keys directly below each Shift are sticky Ctrl. Every keyboard has all these keys, though which key sits below right Shift varies. Keys that only some keyboards have keep their normal function or duplicate something. They never carry anything the layout depends on.

## Base layer

Everything not listed types what is printed on it.

| Position | Types | Why |
|---|---|---|
| `` ` `` (above Tab) | **Clear** (see below) | a "never mind" key for sticky keys |
| Caps Lock | Backspace | Backspace without a pinky stretch |
| Right of `p` (`[`) | Esc | Esc without leaving the letter rows |
| Right of `l` (`;`) | Space | Space without a thumb |
| End of the home row (`'`) | Enter | Enter without a stretch; on the Moonlander it is the last home-row key |
| Shift, Ctrl, Alt, Meta | sticky versions of themselves | no holding |
| Key under right Shift | sticky Ctrl | right pinky presses Shift and Ctrl together, like the left |

## Chords

Each chord uses two or three keys of one hand (Shift skips the key in between), and every chord exists for both hands, mirrored. Chords are order-independent: the keys just have to go down within about 50 ms of each other.

| Gives | Left | Right | Pattern |
|---|---|---|---|
| Numbers layer | `d` `f` | `j` `k` | home row |
| Symbols layer | `e` `r` | `u` `i` | the row above |
| Extras layer | `c` `v`, `x` `c` | `m` `,` | the row below |
| Ctrl | `s` `d` | `k` `l` | |
| Shift | `s` `f` | `j` `l` | skips `d` / `k` |
| Alt | `a` `s` `d` | `k` `l` `;` | |
| Meta | `s` `d` `f` | `j` `k` `l` | |

Extras is the two keys under `d` and `f`. On columnar keyboards like the Moonlander that's `c v`. On staggered laptop keyboards it can feel like `x c`, so both versions accept both. The right hand has only `m ,`: on the keyboards tried so far it lines up consistently under `j k`.

## Sticky keys, not toggles

Sticky keys can be stacked: Shift, then Alt, then a key gives Shift+Alt+that key. The cost is that the stack lasts for one key, so repeating Shift+Alt+key means chording the whole sequence again.

Toggles (press once to turn a modifier or layer on, press again to turn it off) would avoid that, but they were left out on purpose: with toggles you have to keep track of which modifiers and layers are on, and that mental load is exactly what this layout tries to remove. With a sticky key there is nothing to remember, because everything turns itself off after one key.

Tapping the same sticky modifier twice is harmless: it stays on for one key, just as with one tap. On the Moonlander that isn't true of layers; see [Known bug](#known-bug-chords-after-a-layer-chord-on-the-moonlander).

## Layers

A key that a layer doesn't list types what it types on the base layer. For example, on Extras, `;` is still Space and `'` is still Enter, and on every layer `q`, `w` and the other unlisted letters type themselves. Positions are given by the key's normal (QWERTY) label.

### Numbers (`d`+`f` or `j`+`k`)

- Number row: F1 to F11 on `1` to `-`. F12 is on `[` (right of `p`).
- Right hand, a numpad: `7 8 9 0` on `u i o p`, `4 5 6` on `j k l`, `1 2 3` on `m , .`.
- Left hand: `` ` `` on `a`, `\` on `s`, `[` on `d`, `]` on `f`, `-` on `g`; `=` on `h`.
- `;` and `'` type `;` and `'` (on the base layer they are Space and Enter).

### Symbols (`e`+`r` or `u`+`i`)

Exactly the Numbers layer with Shift held. That rule has no exceptions, which is what makes it easy to remember.

- Number row: Shift+F1 to Shift+F11 on `1` to `-`. Shift+F12 is on `[`.
- Right hand: `& * ( )` on `u i o p`, `$ % ^` on `j k l`, `! @ #` on `m , .`.
- Left hand: `~` on `a`, `|` on `s`, `{` on `d`, `}` on `f`, `_` on `g`; `+` on `h`.
- `:` on `;` and `"` on `'`.

### Extras (`c`+`v`, `x`+`c` or `m`+`,`)

- Arrows on `h j k l`, as in the vim editor: `h` left, `j` down, `k` up, `l` right.
- Navigation next to them: PgUp on `y`, Home on `u`, Insert on `i`; PgDn on `n`, End on `m`, Delete on `,`.
- Mouse movement on `e s d f`: `e` up, `s` left, `d` down, `f` right. Mouse clicks on `x c v`: left, middle, right.
- Media and browser: Previous track on `q`, Next track on `w`, browser Back on `r`, Volume up on `t`, Play/Pause on `a`, Mute on `g`, Volume down on `b`.
- Screen brightness: up on Tab, down on Caps Lock. Linux only: macOS ignores these key codes, so on a Mac they do nothing in either version.
- Screenshots: Print Screen on `p`. Macs have no Print Screen key, so on macOS `p` does nothing. For a screenshot of part of the screen, use your system's own shortcut, built from sticky keys:
  - macOS, Cmd+Shift+4: Meta (`j k l`), then Symbols (`e r`), then `j` ($, which is Shift+4).
  - Windows, Win+Shift+S: Meta (`s d f`), then Shift (`j l`), then `s`.

## Lights on the Moonlander

The Moonlander's lights show which layer is on. The whole keyboard lights up in one color: green for Numbers, red for Symbols and magenta for Extras. On the base layer the lights are off. The cheat sheet uses the same colors.

The lights only show layers, not modifiers, so nothing tells you that a sticky Shift or Ctrl is waiting for its key. Lighting a few keys while a sticky modifier is on would be a good project for a QMK hacker. It would mean editing `rgb_matrix_indicators_user` in [`moonlander/keymap.c`](moonlander/keymap.c) to check `get_oneshot_mods()` and building from source. On a laptop, kanata has no lights to work with, so a Linux hacker might want to add an on-screen indicator that shows which layer or sticky modifier is on, much like the Moonlander lights. kanata can report layer changes over its TCP server (the `--port` option), which would be a place to start.

## The Clear key

**Spec:** the `` ` `` key (above Tab) cancels any active sticky modifier or sticky layer, and types nothing. It does the same on every layer.

The two engines need different implementations of this spec:

- **kanata:** `XX` (a no-op) on every layer. In kanata, any key press ends a one-shot, including a key that does nothing.
- **QMK (Moonlander):** a macro that taps **Num Lock twice**. QMK ends a one-shot *layer* on any key press, but it only clears a one-shot *modifier* when a real key code is sent to the computer (`has_anykey()` in `quantum/action_util.c`). So `KC_NO` leaves a sticky Ctrl active, and so do the "one-shot off" key and toggling NKRO. Num Lock tapped twice is a real key and leaves Num Lock as it was. Other candidates fail: F24 shows up as a garbage escape sequence (`387u`) in terminals using the kitty keyboard protocol; Scroll Lock dims the screen on a Mac; Caps Lock is often remapped, and macOS ignores quick Caps Lock taps.

If you build Thumbless on another QMK keyboard, the Num Lock macro should work there too. In the Moonlander source it is `ST_MACRO_0` in [`moonlander/keymap.c`](moonlander/keymap.c): `SEND_STRING(SS_TAP(X_NUM) SS_DELAY(35) SS_TAP(X_NUM))`.

## Timing

These are the kanata settings. On the Moonlander, sticky keys don't time out: they stay on until the next key press, or until you tap Clear.

With kanata, a sticky key lapses if you wait too long. For example, tap **sf**, wait two seconds, then tap `a`: you get a plain `a`. If you're a slow, careful typist, raise the numbers in the `defvar` block at the top of `kanata/thumbless.kbd`.

| Setting | Value | Notes |
|---|---|---|
| Sticky modifier timeout | 1000 ms | a forgotten Ctrl can fire a shortcut, so keep it short |
| Sticky layer timeout | 1500 ms | a forgotten layer only types a wrong character |
| Chord window | 50 ms | longer catches more accidental chords in fast typing (`er` in "there") |

## Known bug: chords after a layer chord on the Moonlander

On the Moonlander, a chord typed after a layer chord fails if its keys mean something else on that layer. The keys type their layer characters instead, and the first one uses up the sticky layer. For example:

- **df** then **df** types `[f` instead of keeping the Numbers layer on. So tapping a sticky layer twice is not harmless there, though tapping a sticky modifier twice is.
- **df** then **sf** then `j` types `\fj` instead of `$`, because on Numbers `s` is `\` and `f` is `]`.

Modifier chords before a layer chord work: **jl** then **df** then `j` types `$`. kanata doesn't have the bug, because its chords belong to physical keys whatever layer is on.

**Cause.** QMK matches a combo by the keycodes on the active layer, not by physical keys. On the Numbers layer the `d` and `f` positions hold `[` and `]`, so the `KC_D, KC_F` combo no longer matches.

**Fix, not applied.** Adding `#define COMBO_ONLY_FROM_LAYER 0` to `moonlander/config.h` makes QMK match every combo against the base layer, as kanata does. Oryx doesn't offer that setting, so it means building the firmware from the `moonlander/` source (ZSA's QMK fork) and flashing it with Keymapp, and re-adding the line after every Oryx change. A side effect, shared with kanata: on the Numbers layer, `d` and `f` pressed together would turn Numbers on again instead of typing `[]`.

**Another possible fix, not tried.** Each chord could get an extra combo on each layer, made from the keycodes its keys have on that layer. On Numbers, for example, a `[`+`]` combo (the `d` and `f` positions) would turn Numbers on again, and a `\`+`]` combo (the `s` and `f` positions) would be Shift. I'm not sure this will work, but I think it probably would. If Oryx allows combos made of layer keys, it could be done there, without building the firmware. It would have the same side effect as the fix above. If it works, sticky keys could go in any order, which would remove the "tap the modifiers first" rule from the README and give users one less thing to remember.

## Ideas for further work

None of these have been tried. One new layer could hold both arrows and function keys, turned on by `w`+`e` or `i`+`o`, a mirrored pair like the other layer chords. `e`+`f` or `j`+`i` would be good trigger chords too, and better than `w`+`e` and `i`+`o`, because they are more comfortable for me to type. On the left hand, the arrows would sit in an upside-down T on `e s d f` (`e` up, `s` left, `d` down, `f` right), the same keys and directions as the mouse keys on Extras, so the cursor and the pointer would move the same way. On the right hand, the number pad would type function keys instead of digits, with F1 to F9 on the same keys as `1` to `9`, which would keep the function keys off the hard-to-reach number row. The function keys could then come off the number row on Numbers and Symbols. That would take the number row out of the shared-keys rule and let me remove the awkward Function keys section from the README. This follows the same "you already know it" pattern as Symbols, which is Numbers with Shift: the arrows have the upside-down T shape of the arrow keys on a normal keyboard and of the mouse keys, and each function key is on the same key as its digit. To keep that pattern, I would probably drop the vim-style `h j k l` arrows from Extras. In that case, I would consider moving Space from `;` to `j` on the base layer, so the strong right index finger types it instead of the pinky. The letter `j`, one of the least used letters, could then move to `;`. As with Numbers, you would hold the chord with one hand and use the keys with the other. I haven't done this because I rarely use the function keys, and the number row is good enough for the few times I need them. Newcomers might find Thumbless easier to learn with a basic version that leaves out only Space on `;`. In the basic version, `;` types a semicolon and Space stays on the space bar, or on a thumb key on the Moonlander. Everything else would be the same, including Enter on `'`. Enter is an easy change, because the reach is short and Enter isn't typed often, and keeping it on `'` means the basic version never puts Enter on a Moonlander thumb key. Space on `;` is the hard change, because Space is about one keystroke in six. Moving to the full version would add Space on `;` and take nothing away, since the space bar keeps working there too.

The media keys could follow the Accessibility Keyboard, macOS's on-screen keyboard, which has a nice selection of media keys. To find out which key codes those keys send, try pressing them while a program shows each key event. kanata's `--debug` option might log them, but kanata reads the physical keyboard, so it may never see keys from an on-screen keyboard. A key event viewer such as Karabiner-EventViewer might work better. Their set could be the minimum that Extras offers, and the cheat sheet could reuse its icons. Apple's icons may not be licensed for use outside Apple's own platforms, so free look-alike icons might be needed instead.
