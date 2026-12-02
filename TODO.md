# TODO: Thumbless

Where we left off on 2026-12-02. CHECKLIST.md has more detail on each publishing item.

## Decide
- [x] Name: keep "Thumbless".
- [ ] Fix the typo in the Oryx layout title ("meged" → "merged").
- [x] License: MIT (LICENSE is in place).
- [x] Host: GitHub.
- [x] Create the GitHub repo: https://github.com/jganong/thumbless (private for now).
- [ ] Make it public when ready. Until then, lanternfish needs a GitHub token to fetch it (see nixos flake.nix).
- [ ] Check the personal paragraph at the top of README.md.

## Where the laptop and the Moonlander disagree
Decided: parens only on Symbols `o` `p`.
- [x] **Numbers layer, `c` and `v`:** plain `c` `v` on both (kanata changed to match the Moonlander).
- [ ] **Symbols layer, `n`:** in Oryx, set it to transparent. The downloaded source (`bvolNp`) still has `)` there (`KC_RPRN`); if it's already gone, download the source again.

## Moonlander (in Oryx)
- [ ] Remove the bootloader (reset/flash) key: set Extras `;` to transparent, so it can't be hit by accident. To flash new firmware, press the reset button in the pinhole on the back of the Moonlander (Keymapp prompts for it). Then take the bootloader key out of DESIGN.md ("Known differences").
- [ ] After any Oryx change: download the source again and replace `moonlander/`.

## Docs
- [ ] Fill in the `[brackets]` in ZSA-TOUR-DRAFT.md.
- [ ] Look over the cheat sheet (https://claude.ai/artifact/1hgFUGtWPgpVd9MSxJU57p) on screen and printed.
- [ ] Add a picture of the cheat sheet to the top of README.md.
- [ ] Have someone try INSTALL.md on macOS and Windows.

## Housekeeping
- [x] Delete `../zsa_moonlander_reva_3OGAB_bvolNp_..._source.zip` (its contents are in `moonlander/`).
- [ ] Decide what to do with the old layout files in the nixos repo (`keys.md`, `layer-*.svg`, `chords.svg`, `combos.*`, `claude_describes_keyboard.txt`, `keyboard2_english.txt`, `layout.notes`). They describe earlier designs.
- [x] Keep `kanata/thumbless-3-full.kbd` in step with the laptop: the nixos flake now reads it directly (input `thumbless`), swapping `rctl` for `rght`. `~/nixos/kanata.kbd` is gone.
- [ ] Optional: delete the unused `base` alias in thumbless-3-full.kbd.
