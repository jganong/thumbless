# TODO

**Start with a first success.** The first-person README opening gives a reader a reason to care. Keep it. The most useful onboarding advice is near the end of the tour draft, where you suggest starting with sticky Shift, Backspace, and Clear before adding chords. Turn that into a one-minute exercise in a blank editor. Introduce `+` as “press together” and an arrow as “release, then press.”

| Try | What to expect |
|---|---|
| Tap physical Shift, release, then tap `a` | `A` appears. |
| Tap `;`, then tap the physical Caps Lock key | A space appears, then Backspace removes it. |
| `d+f` → `j`, then `e+r` → `j` | `4$` appears. One finger position illustrates two layers. |
| `s+d` → Clear → `a` | A plain `a` appears. The pending Ctrl was canceled. |

[README opening](https://github.com/jganong/thumbless/blob/ae6262bbba87dda5d6665857bc95e49515d90114/README.md#L3-L19) · [Tour’s learning sequence](https://github.com/jganong/thumbless/blob/ae6262bbba87dda5d6665857bc95e49515d90114/ZSA-TOUR-DRAFT.md#L29-L30)

**Use language a reader can follow literally.** “Every modifier can be entered as a sticky chord” accurately covers Alt and Meta. On Kanata, only the physical Shift and Ctrl keys are explicitly made sticky. Resolve this by fixing `kanata/thumbless.kbd` so that all the modifiers and layers are sticky (also known as one-shot).

“Reachable from the home row” fits the geometry better than “fingers stay on the home row.” The tour’s “two neighbouring keys” misses the three-key Alt and Meta chords and the skipped middle key for Shift.

**Cheat sheet: make the Extras arrows easier to see.** On the Extras layer, make the arrows (← ↓ ↑ →, and the mouse arrows) bolder and/or bigger.

**Harmonize the cheat sheet colors with the keyboard's layer lights.** Make each layer's color on the cheat sheet match the color its keys light up on the Moonlander.
Today the Moonlander lights Numbers green (hue 74 of 255), Symbols red (hue 0) and Extras magenta (hue 219), while the cheat sheet uses blue, vermilion and green. Decide which side changes: the cheat sheet colors, the Oryx layer colors, or both.

**Cheat sheet: show inherited keys explicitly.** On every layer, a key the layer doesn't assign falls through to the base layer, but the cheat sheet shows it as a faint blank key. For example, on Extras `;` still types Space and `'` still types Enter, and on Numbers and Symbols `q` still types `q`. Label those keys with what they actually type. `;` and `'` matter most, because what they type differs from what is printed on them.

**Tell the reader they must choose the right-hand Ctrl key.** The kanata file uses `rctl` for the key under right Shift, but on many laptops that key is something else (often `up` or `rght`), so each user has to pick which key to use. Today this is only in the `ADAPT TO YOUR KEYBOARD` comment in `kanata/thumbless.kbd` and a one-line hint at the end of INSTALL.md. Make it an explicit step in INSTALL.md (for example under "Before you start"), and mention it in the README.

**Call the kanata config file `thumbless.kbd` on every platform.** INSTALL.md saves it as `~/.config/kanata/kanata.kbd` on Linux and macOS (including the systemd unit and the launchd plist), but as `thumbless.kbd` on Windows and NixOS. Use `~/.config/kanata/thumbless.kbd` everywhere.

**Make DESIGN.md's text version complete.** DESIGN.md is the text version for screen readers, so it should list every key the cheat sheet shows, with its position. On the Extras layer it names Home/End, PgUp/PgDn and Ins/Del only as "next to" the arrows, without saying which keys they are on (PgUp `y`, Home `u`, Ins `i`, PgDn `n`, End `m`, Del `,`). It also doesn't give the positions of the media keys and browser back (Prev `q`, Next `w`, Back `r`, Vol+ `t`, Play `a`, Mute `g`, Vol− `b`). Explain that the arrows on `h j k l` follow vim (`h` left, `j` down, `k` up, `l` right). Check the other layers for anything else that's missing.
