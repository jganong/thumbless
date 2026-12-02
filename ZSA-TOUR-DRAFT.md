# ZSA keyboard tour: draft answers

Draft material for the ZSA keyboard tour. Everything in [brackets] is for you to fill in or check; I've only used facts from our conversation.

## Short version (about 100 words)

> Thumbless is a Moonlander layout for typing without thumbs. I'm a senior, and both my thumbs and my elbow hurt on a standard keyboard, so I built a layout where nothing needs a thumb, nothing needs holding, and fingers stay on the home row. Every modifier and layer is a sticky key made by a chord of two neighbouring keys: `s`+`d` is Ctrl, `d`+`f` is the Numbers layer. Space is on `;` and Enter on `'`. A Clear key in the top-left corner cancels any sticky key I hit by mistake. The same layout runs on my laptop through kanata, so I can switch keyboards several times a day without thinking.

## Longer answers

**Who are you, and what do you use the Moonlander for?**
[A sentence or two about yourself and your work.] I spend a lot of my day in a terminal, [and ...].

**Why this layout?**
Both my thumbs hurt, and so does my elbow. On a standard keyboard the thumbs hit the space bar thousands of times a day, and Shift, Ctrl and Enter mean pinky stretches and holding keys down. I wanted a layout where none of that is required.

**What's the core idea?**
Three things:
1. *Sticky keys everywhere.* I never hold a modifier. I tap it, let go, and press the next key.
2. *Chords on the home row.* Two neighbouring keys pressed together give a modifier or a layer, and every chord exists for both hands. The layers follow a pattern: home row for Numbers, the row above for Symbols, the row below for Extras. Symbols are simply the Numbers layer with Shift held.
3. *No thumbs.* Space is on `;` and Enter on `'`. The Moonlander's thumb keys also type Space, for the days my thumbs feel better.

**What was the hardest problem?**
Recovering from mistakes. If you hit a chord by accident, the next key comes out wrong, and pressing the chord again doesn't cancel it. So the top-left key is now a Clear key that cancels any sticky key. On the laptop that's simply a no-op key. On the Moonlander, QMK only clears a sticky modifier when a real key is sent, so the Clear key is a macro that taps Num Lock twice: a real key that changes nothing. Finding a key that was truly invisible took some experimenting. F24, for example, showed up in my terminal as `387u`.

**How do you keep the laptop and the Moonlander in sync?**
One rule: the layout only uses keys both keyboards have. The laptop's extra keys keep their normal jobs. That's why Enter is on `'`: the Moonlander has no key past `'` on the home row.

**Tips for someone starting out?**
Start small. The kanata version comes in three levels, and the first (sticky Shift and Ctrl, Caps Lock as Backspace, the Clear key) helps a lot on its own. Hold a chord down if you want a sticky key to stay on. And if your thumbs are having a good day, use them some of the time, so no single finger does all the work.

**Where can people get it?**
[Repository URL.] The Oryx layout is at https://configure.zsa.io/moonlander/layouts/3OGAB/latest/0.
