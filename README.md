# OldFinger

**A keyboard layout for people whose thumbs hurt when they type on a standard US keyboard.**

I'm a senior, and my thumbs hurt when I type. OldFinger lets me type without using my thumbs unless I want to.

I put **Space on the semicolon key**, where my right pinky rests, and **Caps Lock is Backspace**. **Enter is on the semicolon key too**, one chord away. The space bar and the Enter key still work, too.

[Installation overview](#installation-overview) · [My gripes and solutions](#my-gripes-and-solutions)

## Cheat sheet

[![OldFinger keyboard layout showing the base layer, modifiers, and Numbers & Symbols, Shifted Numbers & Symbols, Mouse & Media, and Arrows & Function Keys layers](cheatsheet.png?v=oldfinger2)](https://jganong.github.io/OldFinger/cheatsheet.html)

[Print the cheat sheet](https://jganong.github.io/OldFinger/cheatsheet.html) or [read the key assignments as text](DESIGN_DETAILS.md).

## Installation overview

OldFinger comes in two versions that put the same keys in the same places:

- **ZSA Moonlander.** The Moonlander is a split ergonomic keyboard. If you have one, this is the easy path: open the [OldFinger layout in Oryx](https://configure.zsa.io/moonlander/layouts/3OGAB/9De7vA/4) in Google Chrome, which can flash it to the keyboard from the web page. The layout runs on the keyboard itself, so there's no software to install on the computer.
- **kanata, for any keyboard.** [kanata](https://github.com/jtroo/kanata) is a free program that remaps your keys. To set it up, follow [INSTALL.md](INSTALL.md), which uses [`kanata/oldfinger.kbd`](kanata/oldfinger.kbd).

I love my Moonlander, but it's one more thing in my laptop bag, and sometimes I forget to bring it. That's why OldFinger works both ways: use the Moonlander when you have the Moonlander with you, and kanata on every other keyboard. With kanata, I can function with just my laptop, or with any keyboard at work. I keep kanata running all the time. It remaps every keyboard except the Moonlander, which already has OldFinger built in.

I've tested both versions on **Linux**. OldFinger also works on **macOS**, but [some keys on the Mouse & Media layer don't work there](DESIGN_DETAILS.md). I haven't tested it on **Windows**.

## My gripes and solutions

Once you've installed OldFinger, open a text editor to try the examples. They use the key labels on a standard US keyboard.

### Space, Enter and Backspace

**Gripe:** Hitting Space with my thumb hurts, and so do the long pinky reaches to Enter and Backspace.

**Solution:** I put all three on the home row. On the Moonlander, Backspace is the key to the left of `a`.

Moving Space may be the hardest change to get used to. Space is about one keystroke in six, so I wanted it right under a finger. When my thumbs feel up to it, I use the space bar too, so my pinky doesn't do all the work. Enter shares the `;` key with Space, on the Arrows & Function Keys layer explained below, so `'` still types an apostrophe.

Tapping two or three keys of one hand at the same moment is called a **chord**. I write a plus sign between keys you tap at the same moment, like `d`+`f`.

A **layer** changes what the keys do. The `d`+`f` chord turns on the Numbers & Symbols layer, where the semicolon key types a semicolon again. The [cheat sheet](#cheat-sheet) has a picture of each layer, and the heading above each picture gives the chords that turn that layer on.

| Try it | What happens |
|---|---|
| Tap `a`, then `;`, then `b`. | You get a space: <code>a&nbsp;b</code>. |
| Tap `a`. Tap `d`+`f`, let go and immediately tap `;`. Then tap `b`. | You see `a;b`, from the Numbers & Symbols layer. |
| Tap `e`+`r`, then `;`. | You get a colon: `:`, from the Shifted Numbers & Symbols layer. |
| Tap `e`+`f`, then `;`. | Enter starts a new line, from the Arrows & Function Keys layer. |
| Tap `e`+`r`, then `'`. | You get a quotation mark: `"`, from the Shifted Numbers & Symbols layer. |
| Tap `e`+`f`, then `m`. | F1, which opens Help in many apps, from the Arrows & Function Keys layer. |
| While music is playing, tap `c`+`v`, then `j`. | The next track plays, from the Mouse & Media layer. |
| Tap `j`, then Caps Lock. | Backspace erases the `j` you just typed. |

#### Why Enter takes a chord

Everywhere else, I made the most common keys the easiest to reach. Enter is the one exception, on purpose. Enter is often the last step before something that's hard to undo, like sending a message, running a command or confirming a delete. When Enter was on `'`, I kept hitting it when I meant to type an apostrophe. Now Enter takes a chord first, so it's hard to hit by accident, and `'` types an apostrophe again. If you'd rather have Enter in one keystroke, the laptop's Enter key still works.

### Modifier keys

**Gripe:** Reaching for Ctrl, Alt and Meta on either side of the space bar also hurts my thumbs.

**Solution:** I made one-handed chords for all four modifiers, including Shift. Each chord has a mirror image for the other hand. The Modifier Chords section of the [cheat sheet](#cheat-sheet) shows them all.

| Try it | What happens |
|---|---|
| Tap `j`+`l` with your right hand, let go, then tap `a` with your left. | Shift gives you a capital `A`. |
| Tap `j`+`l`, then `/`. | Shift gives you a question mark: `?`. |
| On Linux, in most apps, tap `k`+`l`, then `a`. | Ctrl+A selects everything. |
| On Linux, in a web browser, tap `a`+`s`+`d`, then `j`+`i`, then `s`. | Alt+Left goes back a page. `s` is Left on the Arrows & Function Keys layer. |
| Tap `j`+`k`+`l`, then Tab. | Meta+Tab usually switches to another app or window. On a Mac, that's Command+Tab. |

### Holding keys down

**Gripe:** My pinky gets tired holding Shift.

**Solution:** I made the modifier chords, the physical modifier keys and the layer chords sticky.

- **Tap** a chord and let go. It stays active for the next keystroke. That's what I mean by **sticky**.
- **Hold** a chord to use it for several keystrokes. Release it when you're done.
- If you tap a sticky key by mistake, tap **Clear Pending** to cancel it. Clear Pending is the backtick key (`` ` ``) above Tab on a US keyboard. It types nothing.

With kanata, you have about a second after releasing a sticky key to press the next key. You can [give yourself more time](DESIGN_DETAILS.md#timing).

You can combine sticky keys. **Tap the modifiers first, then one layer if you need it, then the key.** The order matters because of a [Moonlander bug with chords after a layer chord](DESIGN_DETAILS.md#known-bug-chords-after-a-layer-chord-on-the-moonlander). Repeat the sequence for each new keystroke.

| Try it | What happens |
|---|---|
| Tap right Shift, let go, then tap `a`. | `A`, the same as with the `j`+`l` chord. |
| In a web browser on Linux, tap `k`+`l`, then `j`+`l`, then `t`. | Ctrl+Shift+T reopens the tab you just closed. |
| In a web browser on a Mac, tap `j`+`k`+`l`, then `j`+`l`, then `t`. | Command+Shift+T reopens the tab you just closed. |
| In a text editor on Linux, tap `k`+`l`, then `j`+`l`, then `j`+`i`, then `s`. | Ctrl+Shift+Left selects the word to the left of the cursor. `s` is Left on the Arrows & Function Keys layer. |
| In a text editor on a Mac, tap `a`+`s`+`d`, then `j`+`l`, then `j`+`i`, then `s`. | Option+Shift+Left selects the word to the left of the cursor. |
| Tap `j`+`l`, then `d`+`f`, then `j`. | Shift turns the Numbers & Symbols layer's `4` into `$`. The shorter way is `e`+`r`, then `j`. |
| Tap `k`+`l`, then Clear Pending, then `j`. | Clear Pending cancels Ctrl, so you get a plain `j`. |

### Numbers & Symbols

**Gripe:** Even after 50 years of typing, I still can't reliably hit the keys on the number row.

**Solution:** I put a number pad under my right hand. Tap `d`+`f` with your left hand to type one digit, or hold it to type several.

| Right-hand keys | Digits |
|---|---|
| `u` `i` `o` `p` | `7` `8` `9` `0` |
| `j` `k` `l` | `4` `5` `6` |
| `m` `,` `.` | `1` `2` `3` |

The Shifted Numbers & Symbols layer gives you the shifted versions of the digits. If you know where `4` is, you know where `$` is. Both are on `j`.

| Try it | What happens |
|---|---|
| Tap `d`+`f`, then `j`. | You get `4`. |
| Hold `d`+`f` and tap `m`, `,` and `.` in order, then let go of `d`+`f`. | You get `123`, and the keys go back to typing letters. |
| Tap `e`+`r`, then `j`. | You get `$`. |

The number row still works. When I'm holding my phone in my left hand, I can type a long phone number with just my right hand.

### Function keys

**Gripe:** I rarely use the function keys, and they're hard to reach when I do need them.

**Solution:** I put the function keys on the Arrows & Function Keys layer, on the same keys as the digits on the Numbers & Symbols layer. If you know where `5` is, you know where F5 is. F10 is on `p`, where `0` is, F11 is on `[` (on the Moonlander, the key right of `p`), and F12 is on `'`.

| Try it in a web browser | What happens |
|---|---|
| Tap `e`+`f`, then `k`. | F5 reloads the page. |
| Tap `e`+`f`, then `[`. | F11 enters full screen. |
| Tap `e`+`f`, then `[` again. | F11 leaves full screen. |

### The mouse

**Gripe:** Reaching for the mouse strains my elbow.

**Solution:** I use the Mouse & Media layer to move the pointer and click.

| Try it | What happens |
|---|---|
| Hold `m`+`,`, then hold `e`. | The pointer moves up. The longer you hold `e`, the faster it goes. |
| Hold `m`+`,`, then hold `s`. | The pointer moves left. |
| Hold `m`+`,`, then hold `d`. | The pointer moves down. |
| Hold `m`+`,`, then hold `f`. | The pointer moves right. |
| Tap `m`+`,`, then `x`. | Left click. |
| Tap `m`+`,`, then `c`. | Middle click. |
| Tap `m`+`,`, then `v`. | Right click. |

### Arrow keys

**Gripe:** Reaching for the arrow keys takes my right hand off the home row. They're in a different place on every keyboard I've tried.

**Solution:** I put the arrows under my left hand on the Arrows & Function Keys layer, in the same upside-down T as the arrow keys on most keyboards: `e` up, `s` left, `d` down, `f` right. The mouse keys on Mouse & Media use the same keys, so the cursor and the pointer move the same way.

Home, End, Page Up, Page Down, Insert and Delete are on the Mouse & Media layer. See the [cheat sheet](#cheat-sheet).

| Try it | What happens |
|---|---|
| Tap `j`+`i`, then `s`. | The cursor moves left one character. |
| Tap `j`+`i`, then `d`. | The cursor moves down one line. |
| Tap `j`+`i`, then `e`. | The cursor moves up one line. |
| Tap `j`+`i`, then `f`. | The cursor moves right one character. |
| Hold `j`+`i` and tap `s` three times. | The cursor moves left three characters. |

### Media keys

**Gripe:** Media keys move around from keyboard to keyboard, and some keyboards don't have them at all, so I never got in the habit of using them.

**Solution:** I put my media keys on the Mouse & Media layer, under my right hand, mostly on the home row. I've tested these controls on Linux. Brightness control is specific to Linux, and I haven't checked the volume keys on macOS.

| Try it | What the keyboard sends |
|---|---|
| Tap `c`+`v`, then `o`. | Volume up |
| Tap `c`+`v`, then `.`. | Volume down |
| Tap `c`+`v`, then `k`. | Play or pause |
| Tap `c`+`v`, then `l`. | Mute or unmute |
| On Linux, tap `c`+`v`, then `;`. | Brightness up |
| On Linux, tap `c`+`v`, then `'`. | Brightness down |
| On Linux, tap `c`+`v`, then `p`. | Print Screen |
| On a Mac, tap `j`+`k`+`l` for Command, then `e`+`r` for Shifted Numbers & Symbols, then `j` for Shift+4. | Command+Shift+4, which captures part of the screen |

### Copy and paste

**Gripe:** Reaching for Ctrl is uncomfortable, especially when I need Shift too.

**Solution:** Because the modifier chords are sticky, I never have to hold Ctrl down. I tap a modifier chord, let go, then type `c` or `v`. In a terminal that uses Ctrl+Shift, I tap both chords in turn, and both stay on for the next key.

Select a word and try the copy sequence. Then put the cursor where you want the word and try the paste sequence.

| Try it | What happens |
|---|---|
| On Linux, in most desktop apps, such as a web browser, but not in terminal apps, tap `k`+`l`, then `c`. | Ctrl+C copies. |
| On Linux, in most desktop apps, such as a web browser, but not in terminal apps, tap `k`+`l`, then `v`. | Ctrl+V pastes. |
| On Linux, in most terminal apps, such as [GNOME Terminal](https://help.gnome.org/gnome-terminal/txt-copy-paste.html), tap `s`+`d`, then `j`+`l`, then `c`. | Ctrl+Shift+C copies. Plain Ctrl+C usually interrupts the running program. |
| On Linux, in most terminal apps, tap `s`+`d`, then `j`+`l`, then `v`. | Ctrl+Shift+V pastes. |
| On a Mac, in most apps, tap `j`+`k`+`l`, then `c`. | Command+C copies. |
| On a Mac, in most apps, tap `j`+`k`+`l`, then `v`. | Command+V pastes. |
| On Linux, select a word, move the pointer where you want to paste it, then tap `m`+`,`, then `c`. | A middle click pastes the selection without copying it first, if your desktop and app support middle-click paste. Some apps paste at the pointer, others at the text cursor. |

## Credits and license

I built OldFinger with [kanata](https://github.com/jtroo/kanata) by jtroo, ZSA's Oryx and QMK. OldFinger is released under the [MIT license](LICENSE).
