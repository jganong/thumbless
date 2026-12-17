# Thumbless

**A keyboard layout for people whose thumbs hurt when they type on a standard US keyboard.**

I'm a senior, and my thumbs hurt when I type. Thumbless lets me type without using my thumbs unless I want to.

I put **Space on the semicolon key**, where my right pinky rests. **Enter is on the apostrophe key**, and **Caps Lock is Backspace**. The space bar still works, too.

[Installation overview](#installation-overview) · [Using Thumbless](#using-thumbless) · [My gripes and solutions](#my-gripes-and-solutions)

## Cheat sheet

[![Thumbless keyboard layout showing the base layer, chords, and Numbers, Symbols and Extras layers](cheatsheet.png)](https://jganong.github.io/thumbless/cheatsheet.html)

[Print the cheat sheet](https://jganong.github.io/thumbless/cheatsheet.html) or [read the key assignments as text](DESIGN_DETAILS.md).

## Installation overview

Thumbless comes in two versions that put the same keys in the same places:

- **kanata, for any keyboard.** [kanata](https://github.com/jtroo/kanata) is a free program that remaps your keys. It costs nothing, and there's nothing extra to carry. To set it up, follow [INSTALL.md](INSTALL.md), which uses [`kanata/thumbless.kbd`](kanata/thumbless.kbd). On a laptop, first [check which key is directly below right Shift](INSTALL.md#before-you-start). It may be right Ctrl or an arrow key. Thumbless turns that key into a second Ctrl that you tap and release before the next key.
- **ZSA Moonlander.** The Moonlander is a split ergonomic keyboard. The layout runs on the keyboard itself, so there's no software to install on the computer. Copy the [Thumbless layout in Oryx](https://configure.zsa.io/moonlander/layouts/3OGAB/latest/0), then follow [ZSA's instructions for flashing it to the keyboard](https://www.zsa.io/flash).

I love my Moonlander, but it's one more thing in my laptop bag, and sometimes I forget to bring it. kanata can be configured for any keyboard without needing the Moonlander, so I can function with just my laptop, or with any keyboard at work. I keep kanata running even when the Moonlander is plugged in, so that my laptop keyboard and Moonlander both work the same way. The kanata config skips the Moonlander, so its keys aren't remapped twice. That works on Linux and macOS.

I've tested both versions on **Linux**. Thumbless also works on **macOS**, but [some keys on the Extras layer don't work there](DESIGN_DETAILS.md). I haven't tested it on **Windows**.

## Using Thumbless

Once you've installed Thumbless, open a text editor. The examples use the key labels on a standard US keyboard.

1. **Type a space.** Tap `a`, then `;`, then `b`. You should see `a b`.
2. **Type a semicolon.** Tap `'` to start a new line. Tap `a`. Tap `d` and `f` at the same moment, let go and immediately tap `;`. Then tap `b`. You should see `a;b`.

Tapping two or three keys of one hand at the same moment is called a **chord**. I write a plus sign between keys you tap at the same moment, like `d`+`f`.

A **layer** changes what the keys do. The `d`+`f` chord turns on the Numbers layer, where the semicolon key types a semicolon again.

- **Tap** a chord and let go. It stays active for the next keystroke. That's what I mean by **sticky**.
- **Hold** a chord to use it for several keystrokes. Release it when you're done.
- If you tap a sticky key by mistake, tap **Clear** to cancel it. Clear is the backtick key (`` ` ``) above Tab on a US keyboard. It types nothing.

With kanata, you have about a second after releasing a sticky key to press the next key. You can [give yourself more time](DESIGN_DETAILS.md#timing).

| Layer | Example chords | Try it |
|---|---|---|
| Numbers | `d`+`f` or `j`+`k` | Tap `d`+`f`, then `j` to type `4`. |
| Symbols | `e`+`r` | Tap `e`+`r`, then `j` to type `$`. |
| Extras | `c`+`v` or `m`+`,` | Tap `c`+`v`, then `h` to move the cursor left. |

## My gripes and solutions

### Space, Enter and Backspace

**Gripe:** Hitting Space with my thumb hurts, and so do the long pinky reaches to Enter and Backspace.

**Solution:** I put all three on the home row. On the Moonlander, Backspace is the key to the left of `a`.

| Tap | What happens in a text editor |
|---|---|
| `;` | You get a space. |
| `'` | Enter starts a new line. |
| `j`, then Caps Lock | Backspace erases the `j` you just typed. |

Moving Space may be the hardest change to get used to. Space is about one keystroke in six, so I wanted it right under a finger. When my thumbs feel up to it, I use the space bar too, so my pinky doesn't do all the work. Enter is on `'` because the Moonlander has no key to its right, so `'` is the closest place to where Enter sits on a laptop.

Here's where the punctuation went. To type a colon, for example, tap `e`+`r`, let go, then tap `;`.

| Key | Numbers (`d`+`f`) | Symbols (`e`+`r`) |
|---|---|---|
| `;` | `;` | `:` |
| `'` | `'` | `"` |

### Modifier keys

**Gripe:** Reaching for Ctrl, Alt and Meta on either side of the space bar also hurts my thumbs.

**Solution:** I made one-handed chords for all four modifiers, including Shift. Here are the chords I use in the examples. The [cheat sheet](#cheat-sheet) shows the full set.

| Modifier | Chord |
|---|---|
| Shift | `j`+`l` |
| Ctrl | `s`+`d` or `k`+`l` |
| Alt | `a`+`s`+`d` |
| Meta (Super, Windows or Command) | `s`+`d`+`f` or `j`+`k`+`l` |

To type a capital `A`, tap `j`+`l` with your right hand, let go, then tap `a` with your left.

### Holding keys down

**Gripe:** My pinky gets tired when I hold down a key.

**Solution:** I made both the modifier chords and the physical modifier keys sticky. Tap right Shift, let go, then tap `a`. You get the same `A` as with the `j`+`l` chord.

You can combine sticky keys. **Tap the modifiers first, then one layer if you need it, then the key.** The order matters because of a [Moonlander bug with chords after a layer chord](DESIGN_DETAILS.md#known-bug-chords-after-a-layer-chord-on-the-moonlander). Repeat the sequence for each new keystroke.

| Try it | What happens |
|---|---|
| Tap `j`+`l`, then `a`+`s`+`d`, then a letter. | The keyboard sends Shift+Alt with that letter. |
| Tap `j`+`l`, then `d`+`f`, then `j`. | Shift turns the Numbers layer's `4` into `$`. The shorter way is `e`+`r`, then `j`. |
| Tap `k`+`l`, then Clear, then `j`. | Clear cancels Ctrl, so you get a plain `j`. |

### Numbers

**Gripe:** Even after 50 years of typing, I still can't reliably hit the keys on the number row.

**Solution:** I put a number pad under my right hand. Tap `d`+`f` with your left hand to type one digit, or hold it to type several.

| Right-hand keys | Digits |
|---|---|
| `u` `i` `o` `p` | `7` `8` `9` `0` |
| `j` `k` `l` | `4` `5` `6` |
| `m` `,` `.` | `1` `2` `3` |

To type `123`, hold `d`+`f` and tap `m`, `,` and `.` in order. Let go of `d`+`f` to go back to typing letters.

The Symbols layer gives you the shifted versions of the digits. If you know where `4` is, you know where `$` is. Both are on `j`.

The number row still works. When I'm holding my phone in my left hand, I can type a long phone number with just my right hand.

### Function keys

**Gripe:** I rarely use the function keys, and they're hard to reach when I do need them.

**Solution:** I put the function keys on the Numbers layer. Tap `j`+`k` or `d`+`f`, then tap a key in the table. Use Symbols (`e`+`r`) for the shifted version.

| Key | Numbers | Symbols |
|---|---|---|
| `1` through `9` on the number row | F1 through F9 | Shift+F1 through Shift+F9 |
| `0` on the number row | F10 | Shift+F10 |
| `-` | F11 | Shift+F11 |
| `[` (on the Moonlander, the key right of `p`) | F12 | Shift+F12 |

**Try it in a web browser.** Tap `j`+`k`, then `5` to reload the page (F5). Tap `d`+`f`, then `-` to enter full screen (F11). Repeat to leave full screen.

### The mouse

**Gripe:** Reaching for the mouse strains my elbow.

**Solution:** I use the Extras layer to move the pointer and click. Hold `m`+`,` with your right hand and use these keys with your left.

- **Move the pointer** with `e` (up), `s` (left), `d` (down) or `f` (right).
- **Click** with `x` (left button), `c` (middle button) or `v` (right button).

For example, hold `m`+`,`, then hold `e`. The longer you hold `e`, the faster the pointer moves up.

### Arrow keys

**Gripe:** Reaching for the arrow keys takes my right hand off the home row. They're in a different place on every keyboard I've tried.

**Solution:** I put the arrows under my right hand on the Extras layer. If you use Vim, you'll recognize them.

| Left | Down | Up | Right |
|---|---|---|---|
| `h` | `j` | `k` | `l` |

Tap `c`+`v`, then `h` to move left one character. To move three characters, hold `c`+`v` and tap `h` three times.

Home, End, Page Up, Page Down, Insert and Delete are nearby on the [cheat sheet](#cheat-sheet).

### Media keys

**Gripe:** Media keys move around from keyboard to keyboard, and some keyboards don't have them at all, so I never got in the habit of using them.

**Solution:** I put my media keys on the Extras layer. I've tested these controls on Linux. Brightness control is specific to Linux, and I haven't checked the volume keys on macOS.

| Try it on Linux | What the keyboard sends |
|---|---|
| Tap `m`+`,`, then `t`. | Volume up |
| Tap `m`+`,`, then `b`. | Volume down |
| Tap `m`+`,`, then `g`. | Mute or unmute |
| Tap `m`+`,`, then Tab. | Brightness up |
| Tap `m`+`,`, then Caps Lock. | Brightness down |
| Tap `c`+`v`, then `p`. | Print Screen |

What happens when you press Print Screen depends on your desktop. On GNOME, it [opens the screenshot controls](https://help.gnome.org/gnome-help/screen-shot-record.html) so you can choose what to capture.

To capture part of the screen on other systems, use the system shortcut.

- **macOS (Command+Shift+4).** Tap `j`+`k`+`l` for Command, then `e`+`r` for Symbols, then `j` for Shift+4.
- **Windows (Win+Shift+S).** The expected sequence is `s`+`d`+`f` for Windows, then `j`+`l` for Shift, then `s`. I haven't tested it on Windows.

### Copy and paste

**Gripe:** Reaching for Ctrl is uncomfortable, especially when I need Shift too.

**Solution:** I tap a modifier chord, let go, then type `c` or `v`. In a terminal that uses Ctrl+Shift, I tap both chords in turn.

Select a word and try the copy sequence. Then put the cursor where you want the word and try the paste sequence.

| Where | Copy | Paste |
|---|---|---|
| Most Linux desktop apps | `k`+`l`, then `c` | `k`+`l`, then `v` |
| [GNOME Terminal](https://help.gnome.org/gnome-terminal/txt-copy-paste.html) | `s`+`d`, then `j`+`l`, then `c` | `s`+`d`, then `j`+`l`, then `v` |
| Most Mac apps | `j`+`k`+`l`, then `c` | `j`+`k`+`l`, then `v` |

In GNOME Terminal, those sequences send Ctrl+Shift+C and Ctrl+Shift+V. Plain Ctrl+C usually interrupts the running program.

On keyboards where Ctrl sits directly below Shift, there's another way to type Ctrl+Shift. I can press both keys at once with the side of one pinky.

**On Linux, you can sometimes paste without copying first.** If your desktop and app support middle-click paste, select a word and move the pointer where you want to paste it. Tap `m`+`,`, then `c` for a middle click. Some apps paste the selection at the pointer. Others paste it at the text cursor.

## Credits and license

I built Thumbless with [kanata](https://github.com/jtroo/kanata) by jtroo, ZSA's Oryx and QMK. Thumbless is released under the [MIT license](LICENSE).
