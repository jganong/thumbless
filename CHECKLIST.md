# Before publishing

Open decisions and loose ends for the Thumbless draft. Delete this file before publishing.

## Decisions for you

- [ ] **Name.** "Thumbless" comes from your Oryx layout title ("Thumbless meged with ZSA Moonlander Default"). Keep it? The Oryx title also has a typo, "meged".
- [ ] **License.** I drafted MIT, the usual choice for configs. CC0 (public domain) is the alternative if you don't want any conditions at all.
- [ ] **Where it lives.** code.stanford.edu is probably not visible to the public. GitHub is where kanata and QMK users look.
- [ ] **The personal paragraph** at the top of README.md ("I'm a senior...") is in your voice. Check that you're comfortable with it.

## Moonlander

- [x] **Save and compile the Num Lock revision in Oryx.** Revision `bvolNp` has the macro, and the `latest` link now serves it.
- [x] **Put the Oryx source in git:** the `bvolNp` source is in `moonlander/` (keymap.c, config.h, rules.mk, keymap.json, and Oryx's build README). The compiled `.bin` files and `build.log` from the zip are left out; people can flash from the Oryx link.
- [ ] **After each Oryx change**, download the source again and replace `moonlander/`, so git matches the keyboard.
- [ ] **Reconcile the differences** listed at the end of DESIGN.md: `(` `)` on Numbers `c` `v`, `)` on Symbols `n`.
- [ ] **The bootloader key on Extras `;`.** One stray chord plus `;` puts the Moonlander into flashing mode. It's harmless (unplug and replug to recover), but a stranger might think they've broken it. Move it somewhere harder to hit, or mention it in the docs.

## Files

- [ ] Add a picture of the cheat sheet to the top of README.md, a screenshot or a PNG export of `cheatsheet.html`.
- [ ] Decide how to keep `kanata/thumbless-3-full.kbd` in sync with your own `kanata.kbd`. Right now it's a copy that differs only in comments and `rctl` vs `rght`.
- [ ] Old files in the nixos repo describe earlier versions of the layout: `keys.md`, `layer-*.svg`, `chords.svg`, `combos.*`, `claude_describes_keyboard.txt`, `keyboard2_english.txt`, `layout.notes`. Don't publish them as they are.
- [ ] Have someone test INSTALL.md on a fresh Mac and on Windows. Only Linux (NixOS) has been used day to day.

## Small things

- [ ] Caps Lock itself is gone in every level (it becomes Backspace). Fine for most people, but some will ask.
- [ ] The unused `base` alias in `thumbless-3-full.kbd` can be deleted.
