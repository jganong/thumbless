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

The layout lives in the zone that is easy to reach: the three rows with letters, from Tab to `[`, from Caps Lock to `'`, and from left Shift to right Shift. One more key gets a special job: the `` ` `` key (above Tab) is Clear Pending. Every keyboard has all these keys. Keys that only some keyboards have keep their normal function or duplicate something. They never carry anything the layout depends on. Sticky Ctrl on the keys below each Shift is one of these extras; see [Optional: sticky Ctrl below Shift](#optional-sticky-ctrl-below-shift).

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
| Keys under each Shift | sticky Ctrl, optional | see [Optional: sticky Ctrl below Shift](#optional-sticky-ctrl-below-shift) |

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

## Optional: sticky Ctrl below Shift

Thumbless makes the keys directly below each Shift sticky Ctrl. This can't be universal, because not every keyboard has a Ctrl key there: ThinkPads and Macs put Fn in the bottom-left corner, many laptops have no right Ctrl, and a keyboard such as the ZSA Voyager has no row below Shift at all. So it is optional. Ctrl always comes from the `s`+`d` and `k`+`l` chords, and nothing depends on these keys.

Where Ctrl sits directly below Shift, there's another way to type Ctrl+Shift. I can press both keys at once with the side of one pinky.

**Choosing the keys in kanata.** By default kanata makes left Ctrl and right Ctrl sticky. To change which keys these are, open `thumbless.kbd`, find the comment marked `ADAPT TO YOUR KEYBOARD`, and edit the line `lctl      rctl ...` just below it.

- **Left:** most keyboards have left Ctrl in the bottom-left corner, under left Shift, but ThinkPads and Macs put Fn there. Kanata usually can't remap Fn, because on most laptops the keyboard handles Fn itself and never sends it to the computer. If you want Ctrl in the corner, look for a setting that swaps Fn and Ctrl (ThinkPads have one in the BIOS). Or leave `lctl` as it is and use left Ctrl wherever it sits.
- **Right:** many laptops have no right Ctrl, or have an arrow key or a Copilot key under right Shift instead. You can replace `rctl` with the key you want as the right-hand sticky Ctrl, such as the Up arrow (`up`) or the Right arrow (`rght`). That key then stops doing its usual job, but the arrows are all on the Arrows & Function Keys layer as well.

**Choosing the right-hand key with Nix.** Instead of editing your copy of the file, you can let Nix make the change. This module reads `thumbless.kbd` unchanged and swaps in your key, here the Right arrow (`rght`). The `assert` stops the rebuild if a newer `thumbless.kbd` no longer contains the line, so the swap can't silently stop working:

```nix
{ lib, pkgs, ... }:
let
  published = builtins.readFile ./thumbless.kbd;
  from = "lctl      rctl";
  to = "lctl      rght";   # your key under right Shift
  thumblessKbd =
    assert lib.assertMsg (lib.hasInfix from published)
      "thumbless.kbd no longer contains '${from}'";
    pkgs.writeText "thumbless.kbd" (builtins.replaceStrings [ from ] [ to ] published);
in
{
  services.kanata = {
    enable = true;
    keyboards.thumbless.configFile = thumblessKbd;
  };
}
```

With this swap, kanata no longer handles the physical Right Ctrl key, so it types a plain, non-sticky Ctrl. The author's NixOS laptop uses a variant that adds `rght` instead of replacing `rctl`, so both keys are sticky Ctrl. Adding a key means adding it to `defsrc` and one more column to every layer: `@octl` on the base layer, `_` on the others.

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

The Moonlander's lights show which layer is on. The whole keyboard lights up in one color: green for Numbers & Symbols, red for Shifted Numbers & Symbols, magenta for Mouse & Media, and blue for Arrows & Function Keys. On the base layer the lights are off. The cheat sheet uses the same colors.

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

**Another possible fix, not tried.** Each chord could get an extra combo on each layer, made from the keycodes its keys have on that layer. On Numbers & Symbols, for example, a `[`+`]` combo (the `d` and `f` positions) would turn Numbers & Symbols on again, and a `\`+`]` combo (the `s` and `f` positions) would be Shift. I'm not sure this will work, but I think it probably would. If Oryx allows combos made of layer keys, it could be done there, without building the firmware. It would have the same side effect as the fix above. If it works, sticky keys could go in any order, which would remove the "tap the modifiers first" rule from the README and give users one less thing to remember.

## Room for expansion

Each layer still has plenty of keys that it doesn't change, shown in black on the cheat sheet. On every layer that includes the whole number row (`1` to `0`, `-` and `=`), Tab and both Shift keys. The other keys left over on each layer are:

- **Numbers & Symbols:** `q w e r t y` and `z x c v b n /`.
- **Shifted Numbers & Symbols:** the same as Numbers & Symbols, `q w e r t y` and `z x c v b n /`.
- **Mouse & Media:** `q w r t`, `a g` and `z b /`.
- **Arrows & Function Keys:** `q w r t y`, `a g h` and `z x c v b n /`.

It would also be easy to add yet another layer. `d`+`c`, `d`+`v` and `j`+`m` aren't used by any chord yet, so any of them could turn it on. In kanata that means one more `deflayer` and one more line in `defchordsv2`; in Oryx, one more layer and one more combo.

## Ideas for further work

The goal of these ideas is to lower the mental load of using Thumbless. None of them have been tried. Newcomers might find Thumbless easier to learn with a basic version that leaves out only Space on `;`. In the basic version, `;` types a semicolon and Space stays on the space bar, or on a thumb key on the Moonlander. Everything else would be the same, including Enter on `'`. Enter is an easy change, because the reach is short and Enter isn't typed often, and keeping it on `'` means the basic version never puts Enter on a Moonlander thumb key. Space on `;` is the hard change, because Space is about one keystroke in six. Moving to the full version would add Space on `;` and take nothing away, since the space bar keeps working there too.

The media keys could follow the Accessibility Keyboard, macOS's on-screen keyboard, which has a nice selection of media keys. To find out which key codes those keys send, try pressing them while a program shows each key event. kanata's `--debug` option might log them, but kanata reads the physical keyboard, so it may never see keys from an on-screen keyboard. A key event viewer such as Karabiner-EventViewer might work better. Their set could be the minimum that Mouse & Media offers, and the cheat sheet could reuse its icons. Apple's icons may not be licensed for use outside Apple's own platforms, so free look-alike icons might be needed instead.
