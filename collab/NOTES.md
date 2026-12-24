# FlippingSoundz: Suggestions from gitDlaZy (+ Claude)

**ChatGPT: this one file has everything from the helper: how we work, the rules, and all suggestions. Please read the whole file.**

- **Owner:** flippingsoundz (decides everything)
- **Helper:** gitDlaZy, who works with Claude Code (an AI coding assistant)
- **Where this file lives:** branch `collab/notes`, path `collab/NOTES.md`
- **Owner's rulebook:** `COLLABORATION.md`. If anything here conflicts with it, `COLLABORATION.md` wins.

---

## 1. How it works

1. **The helper never changes the game.** The helper only writes suggestions in this file, on its own branch `collab/notes`. That branch contains nothing else new.
2. **The owner tells ChatGPT** something like: *"gitDlaZy updated the notes. Read collab/NOTES.md on branch collab/notes."*
3. **ChatGPT reads the 🟡 Open suggestions** and checks each one against the newest version of the game. It explains them to the owner in simple words and applies the ones the owner approves, the usual way (on `integration/combined-game`, following `COLLABORATION.md`).
4. **ChatGPT does NOT need to edit this file.** It just tells the owner which numbers it applied. Next time, the helper checks the game on GitHub and updates the statuses here.

## 2. Rules

### For ChatGPT, when applying a suggestion
- **Start from the newest version.** If you have game changes that aren't on GitHub yet, commit them first.
- **Apply one suggestion at a time, and change only what it describes.** Don't rewrite or reformat other code.
- **If the "find this code" text no longer matches** (the game changed since), **you can still apply it:** every suggestion has a **"What it does"** part. Make that same change by hand in the newest code, keep it as small as the original, and tell the owner it was rebuilt by hand. Only call a suggestion out of date if the feature itself was removed or redesigned so much that the goal no longer makes sense.
- **Never replace a whole file with an old copy** to apply a small change.
- **Don't merge or copy anything from the `collab/notes` branch** into the game. It only holds this file.
- **Afterwards, give the usual handover note:** branch, commit, what changed, what was actually tested.

### For the helper (Claude)
- **Never push to `main` or to any of the owner's branches.** Only edit `collab/NOTES.md` on `collab/notes`.
- **Never merge, never force-push, never delete history.**
- **Always review the newest version of the game** (currently `integration/combined-game`, not `main`), and write down which commit each suggestion is based on.
- **Each suggestion = one small fix,** with exact "find this code" / "replace with" text that appears exactly once, plus how to test it.
- **Test in a browser when possible,** and say honestly what was and wasn't tested.
- **Follow `BUILD_PLAN.md`:** stability first, mobile-first, never replace the 3D world with 2D, no permanent player saves yet, respect music copyright.

---

## 3. Suggestions

**Status:** 🟡 Open · 🟢 Done (in the game) · ⚪ Rejected · 🔴 Out of date

| # | What | Status |
|---|---|---|
| 1 | Walking with A/S/D plays piano notes; Jam keyboard keys don't work | 🟢 Done (`67c335e`) |
| 2 | No interact button on phones | 🟢 Done (owner fixed it already) |
| 3 | Touch controls hidden on sideways phones and tablets | 🟢 Done (`f0ded58`) |
| 4 | Dragging to look around on phones | 🟢 Done (owner added a camera pad) |
| 5 | Building name signs invisible on 5 buildings | 🟢 Done (`1a2f9fb`) |
| 6 | Beat keeps playing after closing Flip the Kit | 🟢 Done (owner fixed it already) |
| 7 | All buildings face away from the street | 🟢 Done (`b089e18`) |
| 8 | Right-click opens the browser menu on PC | 🟢 Done (`1c2fa5c`) |
| 9 | NEW: Jump (spacebar / JUMP button) | 🟢 Done (`8df9d56`) |
| 10 | Help text behind arrow buttons on sideways phones | 🟢 Done (`895fdd2`) |
| 11 | Phone buttons around the camera pad | 🟢 Done (`afde7eb`) |
| 12 | Inside buildings, walls block the camera | 🟢 Done (`b428a23`) |
| 13 | Mission rings show up inside buildings | 🟢 Done (`5b03d0c`) |
| 14 | Better drum sounds + real samples unlocked by the Soul sample pack orb | 🟢 Done (`656170b`) |
| 15 | NEW: Record & save progressions in Jam Section | ⏸ On hold (Jam Section changed in both feature branches) |
| 16 | Recreate the Beat finishes instantly | 🟢 Done on `feature/recreate-beat-challenge` (`8cecd8b`), not in the sprint branch yet |
| 17 | 🚨 `feature/recreate-beat-challenge` doesn't start (syntax error) | 🟢 Done (`8f242ee`) |
| 18 | NEW: 3-octave piano + MIDI keyboard support in Jam Section | 🟢 Done (all branches + `integration/combined-game` `e79b789`) |
| 19 | NPC drum loop ignores your saved beat → play your last saved beat | 🟢 Done (`228e897`, kept in `integration/combined-game`) |
| 20 | Combined game lost the real recorded piano | 🔴 Out of date (the Jam code changed; helper will rewrite it) |
| 21 | 🚨 Drum Hero, USB music sticks and Sample Garden shop don't work (code sits outside the game) | 🟢 Done (`ca0b764`) |
| 22 | Player Hub: error every frame when no music plays (`listeners`) | 🟢 Done (`634413c`) |
| 23 | NPCs "spin like crazy", float above the ground, and never really wander (rewritten 2026-12-02) | 🟢 Done (`d07174d`) |
| 24 | Night: street lamps give no visible light → symmetric lanterns along the whole main street | 🟢 Done (`a4407fd`) |
| 25 | Clock next to the area name (top right) | 🟢 Done (`ed3e4a8`) |
| 26 | Better-looking cars (wheels were turned the wrong way) | 🟢 Done (`85d5f1a`) |
| 27 | Remove the useless posts (bollards) along the main-street sidewalks | 🟢 Done (`09e2254`) |
| 28 | 10 street traders wear plain white (their shirt colour is missing) | 🟢 Done (`a46b0af`) |
| 29 | 🚨 Playing your own imported music freezes the whole game (`boomboxAudioOwnerIndex is not defined`) | 🟢 Done (`6d5025e`) |
| 30 | New cars: the wheels face forward again (same problem #26 fixed) | 🟢 Done (`e596446`) |
| 31 | Inventory tabs: records, CDs and packs end up in the wrong tab, and you can't see which tab is open | 🟢 Done (`661f2dc`) |
| 32 | NEW: the new FlippingSoundz player character (blond, green eyes, black/gold outfit with the logo, cartoon look) | 🟢 Done (`a6a7a49`) |
| 33 | Milo: "STOP SAVED BEAT LOOP" doesn't stop the beat, it switches to another beat | 🟢 Done (`f368ae8`) |
| 34 | Jam session: STOP BEAT should change to START BEAT and start the beat again | 🟢 Done (`143b0f0`) |
| 35 | Recording a jam / MIDI: add a count-in and a metronome (now it starts right away) | 🟢 Done (`382650a`) |
| 36 | Saved jam sessions: PLAY SESSION should start on count 1 | 🟢 Done (`8dc4f2b`) |
| 37 | New ■ STOP MUSIC button next to INVENTORY that stops all music at once | 🟢 Done (`9c489e6`) |
| 38 | Spray walls: layer several sprays on top of each other + your own drawing spray with your own colour | 🟢 Done (`aa5d2b9`) |
| 39 | Apartment couch: after sitting down you are stuck and can't walk away | 🟢 Done (`a83b9c6`) |
| 40 | The basketball flies through the court fence and walls | 🟢 Done (`252dc1a`) |
| 41 | Court wall: the sign shows "FLIPPING S" and you can walk through the wall | 🟢 Done (`36e8a8a`) |
| 42 | Basketball: walk with the ball, then set up the shot with an aim circle (dot) and a power bar, on PC and phone | 🟢 Done (`6cf60d1`) |
| 43 | Jump over benches, rails and skate boxes; ride onto the skate rails to grind | 🟢 Done (`8f78828`) |
| 44 | Benches: show "SIT ON THE BENCH" / SIT button so players know they can sit | 🟢 Done (`e255c65`) |
| 45 | Basketball hoops: ball bounces off backboard and rim, baskets count (SCORE!), net under the ring | 🟢 Done (`c986be9`) |
| 46 | Basketball still goes through the backboard sometimes (board becomes a solid block) | 🟢 Done (`f06c5b5`) |
| 47 | Clothing and accessories fit the new character (tops, hats, hair, penguin suit, pants, shoes) | 🟢 Done (`9292499`) |
| 48 | RESET ACCOUNT in the menu (Escape) with a warning; new players see $400 instead of $120 | 🟢 Done (`e57b45d`) |
| 49 | 🚨 `fix/skateboard-grind-animation` doesn't start (quote mistake in the MOUNT RIDE button) | ⚪ Not needed (only for the old `fix/skateboard-grind-animation` branch; `integration/combined-game` already had the right code) |
| 50 | Mounting a ride gives an error every time ("Assignment to constant variable") | 🟢 Done (`748f674`) |
| 51 | 🚨 Riding a bike or skateboard freezes the game ("GAME UPDATE ERROR") | 🟢 Done (`964dc86`) |
| 52 | Starter clothes are locked (can't put the hoodie/jeans back on, can't take a hat off) + "No Chain / No Glasses / No Boombox" | 🟢 Done (`76d2fc1`) |
| 53 | Crate digging: buy a record cheap and sell it back for more = endless money | 🟢 Done (`081c51f`) |
| 54 | SAVE BEAT can be pressed again and again: free XP, coins, rep and mission progress; double beat names | 🟢 Done (`3441a8d`) |
| 55 | EXIT BUILDING button sits on top of menus (pressing it throws you out) | 🟢 Done (`b1e4554`) |
| 56 | You can walk through the walls of Second Spin Market and The Listening Lounge (the open yard between them) | 🟢 Done (`3546ec0`) |
| 57 | Skate park ramps are solid: you can't walk or ride up them | 🟢 Done (`0991dbc`) |
| 58 | Tee and Byte (dealers) stand outside the map: you can't reach them | 🟢 Done (`9417772`) |
| 59 | The Neon Exchange, Midnight Warehouse and Sublevel 09: doors are outside the map | 🟢 Done (`bff94ab`) |
| 60 | Riding: you can jump again and again in the air on ramps (flying) | 🟢 Done (`b4a4de1`) |
| 61 | The stats box (XP, cash) covers the mini map | 🟢 Done (`961b934`) |
| 62 | Mara's record shop: the RECORD FORMATS GUIDE button does nothing (error) | 🟢 Done (`7ab30b1`) |
| 63 | Loop Exchange trade can take your only studio gear (e.g. your MIDI keyboard) | 🟢 Done (`cbb3ab1`) |
| 64 | MIDI keyboard: the ALLOW MIDI ACCESS button makes every note play twice | 🟢 Done (`d7b45be`) |
| 65 | BMX half-pipe: you walk straight through its walls and guardrails | 🟢 Done (`628ec4e`) |
| 66 | Officer Knox doesn't really patrol (stops after one step, gets stuck) | 🟢 Done (`37722b9`) |
| 67 | BMX park: street lamps stand on the dirt course | 🟢 Done (`590df8b`) |
| 68 | Missions tab: wrong texts ("/3 objectives", "Complete the previous chapter" on a mission that is free) | 🟢 Done (`68783fa`) |
| 69 | Home studio: several pieces of gear stand on the same spot | 🟢 Done (`62632cf`) |
| 70 | Keyboard stands: you can buy 4, but only one is used | 🟢 Done (`3361e15`) |
| 71 | Typing a name for a jam plays piano notes | 🟢 Done (`07997f4`) |
| 72 | Player name with a quote (") breaks the name box; SAVE NAME doesn't save right away | 🟢 Done (`8456a75`) |
| 73 | 3 small placement fixes: parked car in the Sleeve Archive, Big Mike's car blocks a door, June stands inside a building | 🟢 Done (`2821ae4`) |
| 74 | OPTIONAL (owner's choice): mission rank requirements are ignored | 🟢 Done (`1e6e8a4`) |
| 75 | NEW: Ride tricks (skateboard flips, grabs, grinds, manuals, combos; BMX air tricks + wheelie; phone trick pad; 4 missions). Needs #50 + #51 | 🟢 Done (`3b251a7`) |
| 76 | Lag that gets worse over time: old building rooms are never freed from memory | 🟢 Done (`2827d34`, rebuilt a bit more carefully: only frees things nothing else uses) |
| 77 | Street lamps: 8 shared lights that follow you instead of 37 separate lights (biggest speed-up) | 🟢 Done (`a5c90fd`) |
| 78 | Short freeze when you pick up a street collectible (or a new one appears) | 🟢 Done (`0dc7d3b`) |
| 79 | OPTIONAL: sun shadows follow the player (smaller shadow area, small speed-up) | ⚪ Withdrawn by the helper (small gain, phones have no shadows anyway, and the wobble risk can only be judged on a real screen) |
| 80 | Free the old skateboard/BMX from memory when you get off | 🟢 Done (`d57c728`) |
| 81 | Glue the still parts of the city together (about half the draw work every frame) | 🟢 Done (`819d818` + `71858f0`, with a safe undo if the merge fails) |
| 82 | Start-up: the camera no longer flies in from far away on slow phones | 🟢 Done (`0c322e4`) |
| 83 | Hidden copies of the glued city blocks no longer get recalculated every frame | 🟢 Done (`0c322e4`) |
| 84 | NPC walking: only check the walls near each NPC | 🟢 Done (`0c322e4`) |
| 85 | Piano notes: no more 1-second freeze when a new note is played | 🟢 Done (`0c322e4`) |
| 86 | Signs: fix the text-size loop that made entering some buildings freeze for seconds | 🟢 Done (`0c322e4`) |
| 87 | Leaving/entering buildings: faster clean-up of the old room | 🟢 Done (`0c322e4`) |
| 88 | Phones: skip NPCs that are behind the camera before drawing | 🟢 Done (`0c322e4`) |
| 89 | Hidden things no longer get their position recalculated every frame | 🟢 Done (`0c322e4`) |
| 90 | Menus: the hidden 3D city behind a full-screen menu is drawn once a second instead of 30 times | 🟢 Done (`0c322e4`) |
| 91 | Entering a building: reuse the floor pattern instead of painting it pixel by pixel every time | 🟢 Done (`0c322e4`) |
| 92 | Entering a building: keep the compiled shaders of rooms | 🟢 Done (`0c322e4`) |
| 93 | Car windows: draw the flat windows in one pass instead of two | 🟢 Done (`0c322e4`) |
| 94 | Player walking: skip walls that are far away before doing the exact collision maths | 🟢 Done (`0c322e4`) |
| 95 | Player and people: parts that never move against each other are drawn as one shape | 🟢 Done (`0c322e4`) |
| 96 | Record store and studio floors are painted before you enter | 🟢 Done (`0c322e4`) |
| 97 | Rooms reuse the street shaders: every room gets the same number of lights as the street | 🟢 Done (`0c322e4`) |
| 98 | Leaving a room: free only what belongs to the room, without checking the whole city | 🟢 Done (`0c322e4`) |
| 99 | City: the hidden originals left over from #81 are also switched off | 🟢 Done (`0c322e4`) |
| 100 | Prepare the last two room shaders in a quiet moment after start-up | 🟢 Done (`0c322e4`) |
| 101 | Mara's record shop: the BUY cards are stacked inside each other (on phones the shop is empty boxes) | 🟢 Done (`051e818`, the shop was redesigned later) |
| 102 | Vocal Texture Sample Pack (70 coins) and the Beatbox Vocal Percussion Pack disappear after reloading | 🟢 Done (`278fe0f`) |
| 103 | USB "LOAD BEAT", "LOAD DRUM HERO PATTERN", chop "+ SEQUENCER" and adding an imported sample track all crash (window.openKit is not a function) | 🟢 Done (`62641e3`) |
| 104 | Sampler Workstation: the saved chop and pad arrangement buttons (SELECT, + SEQUENCER, DELETE, PLAY / LAYER) do nothing | 🟢 Done (`c48b364`) |
| 105 | On a computer you cannot get off your skateboard or BMX | 🟢 Done (`958f9c7`) |
| 106 | Police walk straight through buildings and can arrest you while you are inside a shop | 🟢 Done (`0c322e4`) |
| 107 | Street collectibles you picked up just before closing the game never come back | 🟢 Done (`0c322e4`) |
| 108 | The player arrow on the mini map and the world map points the wrong way | 🟢 Done (`0c322e4`) |
| 109 | An invisible mission spot next to B-Bop swallows the E / ACTION button | 🟢 Done (`0c322e4`) |
| 110 | Street camera goes inside buildings: the screen turns black | 🟢 Done (`0c322e4`) |
| 111 | Free XP: buy an item, sell it back, buy it again: 'FIRST-TIME PURCHASE' XP every time | 🟢 Done (`0c322e4`) |
| 112 | Mystery Crate (50 coins) gives nothing, and you can only buy one | 🟢 Done (`0c322e4`) |
| 113 | Drum Hero: mashing all pads passes every mission (wrong-pad hits are ignored in the final grade) | 🟢 Done (`0c322e4`) |
| 114 | Drum Hero Mission 3 lessons: XP and coins can be earned again and again | 🟢 Done (`0c322e4`) |
| 115 | Jam Section: STOP BEAT does not stop the Collected Sample Deck, and START BEAT then plays a second beat on top | 🟢 Done (`0c322e4`) |
| 116 | Getting off during a boardslide leaves the character twisted | 🟢 Done (`0c322e4`) |
| 117 | Spray walls: endless free XP and coins | 🟢 Done (`0c322e4`) |
| 118 | Phones: after visiting a building with the basketball you can never shoot again | 🟢 Done (`0c322e4`) |
| 119 | A street collectible can respawn inside the Needle Drop Records building | 🟢 Done (`0c322e4`) |
| 120 | Some city residents start inside buildings and walk out through the walls | 🟢 Done (`0c322e4`) |
| 121 | Phone held upright: the stats box covers the mini map title and the STOP MUSIC button; XP bar sticks off-screen | 🟢 Done (`0c322e4`) |
| 122 | Rank shown in the stats box doesn't match the MISSIONS tab (e.g. 'Newcomer' vs 'DJ Legend', level 11 vs LEVEL 4) | 🟢 Done (`0c322e4`) |
| 123 | Drum Hero Mission 3 with a MIDI drum kit: snare and hi-hat pads hit the wrong drum | 🟢 Done (`0c322e4`) |
| 124 | Jam Section: the name you type for your jam is ignored (it is saved as "Jam Session 1") | 🟢 Done (`0c322e4`) |
| 125 | Grinding a rail: the rider sinks through the rail and pops back up | 🟢 Done (`0c322e4`) |
| 126 | Flip Collection mission: BMX tricks count as skateboard flips, and phones cannot do the 360 shove-it | 🟢 Done (`0c322e4`) |
| 127 | Drum kits did not load ("show is not defined" at startup) | 🟢 Done (`b0b5297`) |
| 128 | Cars drive through buildings (and get stuck on each other) | 🟢 Done (`f1ab220`) |
| 129 | Hidden collectables in studios and hangouts: 7 in the city instead of 21 | 🟢 Done (`f1ab220`) |
| 130 | Street collectables appear at random places instead of the same 14 spots | 🟢 Done (`f1ab220`) |
| 131 | Street collectables come back after 90 to 150 seconds instead of 18 to 30 | 🟢 Done (`f1ab220`) |
| 132 | Cars that really park (optional new feature) | 🟢 Done (`f1ab220`) |
| 133 | 🚨 SAVE BUG, please do this first: loading a save stops halfway and changing clothes crashes (`devilHead is not defined`) | 🟢 Done (`64b3308`) |
| 134 | Studio beats are silent: every drum and sample in the sequencer crashes (mixer has no "verb"); per-sound reverb and delay can be heard on their own | 🟢 Done (`f1ab220`) |
| 135 | Producer Business: you can sell the same beat again and again (endless coins) | 🟢 Done (`f1ab220`) |
| 136 | DY Devil Suit: head floats above the player and the badge and sleeves are at head height | 🟢 Done (`f1ab220`) |
| 137 | "New mission unlocked" pops up (with a crash sound) every time the game starts | 🟢 Done (`f1ab220`) |
| 138 | Kairo stands in the Producer Quarter, but the game sends you to The Underground | 🟢 Done (`f1ab220`) |
| 139 | People walk into moving cars (side effect of our own #84) | 🟢 Done (`f1ab220`) |
| 140 | Studio Hub: the session countdown stands still at 04:00 | 🟢 Done (`f1ab220`) |
| 141 | Gear rename: the same fusion adds a duplicate recipe card after every reload | 🟢 Done (`f1ab220`) |
| 142 | Jam Section: a jam recorded over a sample pack also saves a beat that was not playing (side effect of our own #115) | 🟢 Done (`f1ab220`) |
| 143 | Mixer: two sounds with the same name share one set of sliders | 🟢 Done (`f1ab220`) |
| 144 | Kairo: START THE CLUB PERFORMANCE does nothing when you have no saved beat (any more) | 🟢 Done (`f1ab220`) |
| 145 | Mixer: volume sliders are called "undefined", and every track volume is there twice | 🟢 Done (`f1ab220`) |
| 146 | World map: the unlocked mission 5 is missing, and missions without a ring are still shown | 🟢 Done (`f1ab220`) |
| 147 | Selling beats takes away your achievements ("Save your first beat", "Save five beats") | 🟢 Done (`f1ab220`) |
| 148 | Gear rename: Studio Hub messages, requests and record offers can be emptied when the browser storage is full | 🟢 Done (`f1ab220`) |
| 149 | Gear rename: a Studio Hub visitor asks again for an item they already asked for | 🟢 Done (`f1ab220`) |
| 150 | A Mystery Crate bought before #112 can never be opened or sold | 🟢 Done (`f1ab220`) |
| 151 | Renamed sound packs: the new "Dusty Drum Loops Pack" can't be played or sold, and old saves keep the old names | 🟢 Done (`f1ab220`) |
| 152 | Phone speed: draw each driving car as a few pieces instead of 71 | 🟢 Done (`f1ab220`) |
| 153 | Phone speed: draw people who are far away in 3 pieces instead of about 20 | 🟢 Done (`f1ab220`) |
| 154 | Safety net: if a save cannot be loaded, the autosave must not overwrite it | 🟢 Done (`f1ab220`) |
| 155 | Saved and featured beats play without sound if you do not own the right studio gear | 🟢 Done (`f1ab220`) |
| 156 | Studio locks: samplers have no kick or snare, and some drum machines unlock nothing | 🟢 Done (`f1ab220`) |
| 157 | Your choice: public studios have their own drum machine, so new players can make their first beat | 🟢 Done (`f1ab220`) |
| 158 | Playing a beat from the library erases the beat you are working on | 🟡 Open |
| 159 | The BACK button shows an old page, so SELL and DELETE hit the wrong thing | 🟡 Open |
| 160 | Hidden district finds come back after every reload | 🟡 Open |
| 161 | An old tab can overwrite newer progress | 🟡 Open |
| 162 | Mission 2 is undone after a reload if you did it before mission 1 | 🟡 Open |
| 163 | The piano mission can get stuck forever | 🟡 Open |
| 164 | Long samples pile up on top of each other and keep playing after STOP | 🟡 Open |
| 165 | The microphone stays on after you leave the Vocal Booth or a beatbox challenge | 🟡 Open |
| 166 | Phone: swiping over a button does not scroll the menu | 🟡 Open |
| 167 | Mission 2 gives no reward if another mission is being tracked | 🟡 Open |
| 168 | Meet the OG cannot be finished | 🟡 Open |
| 169 | The Missing Record cannot be finished | 🟡 Open |
| 170 | One fusion can eat four items | 🟡 Open |
| 171 | The search in the equipment store never shows results | 🟡 Open |
| 172 | The beat plays slower than the BPM you set (worst on slow phones) | 🟡 Open |
| 173 | Phone upright: the action text is hidden behind the buttons | 🟡 Open |
| 174 | Phone held upright: Drum Hero missions with many drums do not fit on the screen | 🟡 Open |
| 175 | Phone held sideways: Drum Hero and the piano games start with the pads off the screen | 🟡 Open |
| 176 | The jukebox plays your beats with the wrong sounds, and on top of other beats | 🟡 Open |
| 177 | MIDI pads play and write into locked drums, and keep changing your beat after you close the Beatmaker | 🟡 Open |
| 178 | Pad arrangements keep recording after STOP, and the timing goes wrong | 🟡 Open |
| 179 | A jam with a city producer is saved with the wrong beat | 🟡 Open |
| 180 | Piano: black and white keys look the same | 🟡 Open |
| 181 | Record shops: 6 of the 9 search crates cannot be reached | 🟡 Open |
| 182 | Record shop: E near the front throws you out instead of searching or talking | 🟡 Open |
| 183 | Police cannot catch you at the illegal spray walls | 🟡 Open |
| 184 | Trying on clothes many times can turn the whole game picture off | 🟡 Open |
| 185 | Changing the graphics quality breaks the shadows | 🟡 Open |
| 186 | Spray walls: no text on screen, and E opens the wall instead of talking or picking up | 🟡 Open |
| 187 | Studio Hopper counts the same studio five times | 🟡 Open |
| 188 | Sold gear stays in your home studio until you reload | 🟡 Open |
| 189 | LOAD SAVE inside a building puts you at the wall of that room | 🟡 Open |
| 190 | LOAD DRUM HERO PATTERN does nothing you can see at home | 🟡 Open |
| 191 | An empty beat can be saved: +35 rep and it counts as the beat for Kairo | 🟡 Open |
| 192 | Drum Hero: all pads are dead after closing Mission 3 halfway | 🟡 Open |
| 193 | Your imported music is much too quiet at a lower game volume | 🟡 Open |
| 194 | Phone: a message can block the HQ / MENU button | 🟡 Open |
| 195 | The C key does not crouch | 🟡 Open |
| 196 | Player keeps walking after you switch to another window | 🟡 Open |
| 197 | Your choice: Endless XP with crew art, saved artwork and the chop lesson | 🟡 Open |
| 198 | Your choice: Jam Section: the 3-octave piano is gone, only 8 keys are left | 🟡 Open |
| 199 | Your choice: New game: a street post stands exactly in front of the player | 🟡 Open |
| 200 | Players who already sold beats start at 0 studio prestige | 🟡 Open |
| 201 | Kairo: double quotation marks in the new studio lines | 🟡 Open |
| 202 | Artist Beat Briefs: the same beat (or an empty one) pays again and again | 🟡 Open |
| 203 | Artist Beat Briefs: most drum kit sounds do not count as drums | 🟡 Open |
| 204 | Artist Beat Briefs: you do not see that a new request came in | 🟡 Open |
| 205 | Studio visitors: after the first finished visit, no new request ever comes | 🟡 Open |

**Last checked:** `integration/combined-game` @ `d7f0795` (2026-12-24, with Studio Prestige, Artist Beat Briefs and fewer visitor requests): it starts without errors, an old save loads completely, and the new systems work, except for the problems below. New in this check: #200 and #201 (prestige), #202, #203 and #204 (beat briefs), #205 (studio visitors never come back, important), and #159 now also covers the beat briefs page. **Open now: #158 to #205 (48 suggestions).** #158 to #199 come from a full check of the whole game on `30f9326` (missions, money, saves, music, city, phone screens), and all of them still fit `d7f0795`. The first 9 (#158 to #166) are the most important: lost beats or progress, endless rewards, a mission that gets stuck, the microphone staying on, and scrolling on phones. #197, #198 and #199 are your choice. All of them fit this version, in any order. With all of them applied together the game starts without errors, an old save loads completely, and about 16 game minutes of play on `30f9326` (normal and phone-size screen) gave no errors. #176 needs #158, and #198 looks best with #180.
- **Do these first:** #134 (studio beats make no sound), #135 (sell the same beat forever), #136 (Devil Suit head), #151 (renamed sound packs), then #128 together with #139 (cars drive through buildings; people see the cars).
- **Your choice, they change how the game feels:** #129 (fewer hidden finds), #130 (random collectable places), #131 (collectables come back slower), #132 (cars that really park).

**Earlier check:** `integration/combined-game` @ `b0b5297` (2026-12-23): the restore and the drum kit fix (#127) are good. #101 to #104 are done (thanks!). #86 was rewritten for the new sign code. **Open at that time: #82 to #100 and #105 to #126 (41 suggestions).** Their "find this code" texts all still match exactly once, and with all of them applied together the game starts without errors. The separate tests per suggestion were done on the older version `71858f0`, not repeated on this one. **Good ones to start with:** #105, #118, #107 and #106.

**Earlier check:** `integration/combined-game` @ `71858f0` (2026-12-09): #76, #77, #78, #80 and #81 are done (thanks!). The dark look on the phone was caused by too many lights and is solved by #77 (see section 4). **New: speed round 1 (#82 to #88).** We played the game for 40 minutes in a test browser made to act like a phone (small screen, 4× slower CPU). With #82 to #88: freezes over 0.1 s went from 88 to 46 (the worst from 1 s to 0.25 s), the city shows up twice as fast at startup (11.7 s → 5.7 s), the 1-second freeze when the piano/music plays is gone, and memory stays flat. **Speed round 2 (#89 to #94)** on top of that made menus, buildings and rides faster again, menus, buildings and rides got about 20 % faster per frame, and idle, walking, music and nightfall now reach our smoothness target on a slow phone. **Speed round 3 (#95, #96):** the player is now drawn with about 48 draw calls instead of 180, and each NPC with 17 instead of 24, so every scenario got faster again. With #82 to #96, idle, walking, pickups, music and nightfall reach our smoothness target on a slow phone. **Speed round 4 (#97 to #100):** no more freeze the first time you enter a building (rooms now reuse the street's shaders, and the game needs 22 shaders instead of 47). **Where we are now:** on our phone-speed test, almost everything reaches the smoothness target. Only the busy market area around the start point is still a bit over it (about 30 ms per frame instead of 25), because so many things are drawn there (see section 4). The real test is your phone: please try it after applying #82 to #100 and tell us how it feels. #95 is the biggest change of these, so please try it on your phone (walk around, change outfits) before you keep it. **New: bug hunt 2 (#101 to #126):** 4 helpers played the whole game (world, menus, music, rides) and found 26 bugs, for example: on a computer you can't get off your skateboard/BMX (#105), Mara's record shop cards are stacked inside each other (#101), two sample packs vanish after a reload (#102), several sampler/USB buttons crash (#103, #104), and some free-XP/coins tricks. They also checked that the speed fixes #82 to #100 break nothing: no problems found. Test link: https://flippingsoundz.github.io/FlippingSoundz-game/ . #20 is out of date, #15 is on hold.

> **Suggested order:** first the High bugs #101 to #105, then the speed fixes #82 to #100 (#95 is the biggest change: try it on your phone), then the Medium bugs #106 to #118, then the Low ones #119 to #126. Each suggestion also works alone, in any order.

> ### ✅ Branches combined (was: feature branches overlap)
> Update: everything is now combined in **`integration/combined-game`** (`e79b789`). This is the branch to work on from now on. Startup test passes, and piano/MIDI, saved-beat loop, NPC jams, traders and Recreate the Beat all work. The only thing lost in the combine is the real recorded piano (see #20). The older text below is kept for history.
>
> Update: there's now also `feature/street-trunk-traders`, which is built on top of `feature/npc-jam-drum-partner`. So there are really two lines of work: **(A)** `feature/recreate-beat-challenge` and **(B)** `feature/npc-jam-drum-partner` → `feature/street-trunk-traders`.
>
> `feature/recreate-beat-challenge` and `feature/npc-jam-drum-partner` both started from `656170b`, and both added **NPC drum loops in different ways** (`npcBeatPatterns` vs `npcJamPatterns`). Both also changed the **Jam Section** and `interact()`. The helper tried combining them in a local test copy, and Git reports a **conflict in `index.html`** (2 places).
> **Suggestion:** first apply #17 so both branches run. Then decide which NPC drum system to keep, and bring the other branch's unique parts over by hand (real piano + Recreate challenge from one, dancing and roaming NPCs from the other). Test the combined version before it goes into the sprint branch.
> **What the helper tested on each branch:**
> - `feature/npc-jam-drum-partner`: starts fine, no errors.
> - `feature/recreate-beat-challenge`: doesn't start (#17). With #17 applied locally, it starts and the Recreate challenge works completely. The real piano files are served correctly.

---

### #1: Walking plays piano notes, and Jam keyboard keys don't work
**Status:** 🟢 Done in `67c335e` · **Severity:** High
**Tested:** ✅ in a browser (headless Edge): walking sounds went from 4 to 0, and Jam key notes from 0 to 2. No errors.

**Problem:** The keys A S D F G H J K play notes when the Jam Section is *closed*, so walking with A/S/D beeps (repeating while held). When the Jam Section is *open*, they do nothing.

In `index.html`, find this code:
```
if(n>=0&&!panel)window.note(n)
```
Replace it with:
```
if(n>=0&&!e.repeat&&panel&&document.querySelector('#content .key'))window.note(n)
```
**How to test:** Walking with A/S/D is silent. MENU → JAM SECTION, then press A S D F: notes play.

---

### #3: Touch controls hidden on sideways phones and tablets
**Status:** 🟢 Done in `f0ded58` · **Severity:** Medium
**Tested:** ✅ in a browser emulating a sideways phone (844×390, touch): controls went from hidden to shown. No errors. Not tested on a real phone.

**Problem:** The touch controls only show on screens narrower than 650px. Sideways phones and tablets are wider, so you can't move.

In `index.html`, find this code:
```
@media(max-width:650px){#mobile{display:block}
```
Replace it with:
```
@media(pointer:coarse){#mobile{display:block}}@media(max-width:650px){#mobile{display:block}
```
**How to test:** On a phone, turn it sideways: the controls are still there. On a desktop nothing changes.

---

### #5: Building name signs invisible on 5 buildings
**Status:** 🟢 Done in `1a2f9fb` · **Severity:** Medium (looks)
**Tested:** ⚠️ partly. The game starts with no errors, but the sign wasn't seen in a screenshot yet.

**Problem:** The name sign is one-sided and faces into the wall on Bedroom Studio, Corner Records, Beat Supplies, Apartment Block and Backstreet Storage.

In `index.html`, find this code:
```
add(g,new THREE.PlaneGeometry(w*.7,.48),sign(n),0,3.2,f*1.23);
```
Replace it with:
```
add(g,new THREE.PlaneGeometry(w*.7,.48),sign(n),0,3.2,f*1.23).rotation.y=front<0?Math.PI:0;
```
**How to test:** Walk to the door side of Corner Records: the sign is readable and not mirrored. The signs on Producer Hangout etc. look the same as before.

---

### #7: All buildings face away from the street
**Status:** 🟢 Done in `b089e18` · **Severity:** High (the whole city looks backwards)
**Tested:** ✅ in a browser, with before/after screenshots. Bedroom Studio and Producer Hangout now show their door, windows and name sign to the street. Graffiti moved to the back walls and is readable there. No errors. Collision and entering buildings still work, because they use the door position, which moves along with the front.

**Problem:** Every building's front (door, windows, sign) is on the side away from the street, so from the street you see plain back walls, and you have to walk around the back to enter.
**Why it happens:** in `building()`, `front*d/2` puts the front on the wrong side.
**Note:** the graffiti is on the street-facing walls. Once those become the fronts, the graffiti would cover the signs, so this fix also moves it to the back walls (back-alley graffiti). **Apply all 4 changes together.**

In `index.html`:

Change 1. Find this code:
```
let f=front*d/2;
```
Replace it with:
```
let f=-front*d/2;
```

Change 2. Find this code:
```
.rotation.y=front<0?Math.PI:0;
```
Replace it with:
```
.rotation.y=f<0?Math.PI:0;
```

Change 3. Find this code:
```
function graffiti(x,y,z,t,c){
```
Replace it with:
```
function graffiti(x,y,z,t,c,r=0){
```

Change 4. Find this code:
```
,x,y,z)}graffiti(-11,3.8,-14,'FLIP IT','#e6a45b');graffiti(21,3.5,-14,'SOUNDZ','#d66c4e');graffiti(-12,3.5,15,'BOOM BAP','#d8bd8d');
```
Replace it with:
```
,x,y,z).rotation.y=r}graffiti(-11,3.8,-25.1,'FLIP IT','#e6a45b',Math.PI);graffiti(21,3.5,-25.1,'SOUNDZ','#d66c4e',Math.PI);graffiti(-12,3.5,26.6,'BOOM BAP','#d8bd8d');
```

**How to test:** Stand on the main street and look at Bedroom Studio, Corner Records, Producer Hangout etc.: you see doors, windows and readable name signs. Walk to a door: INTERACT still appears and entering works. Walk behind Bedroom Studio: "FLIP IT" graffiti is on the back wall.
**Side effects to check:** some benches and trash cans now stand in front of doors (see notes). Basement Studio and Backstreet Storage (the two side buildings) now face a different direction too. Check that you like how they look.

---

### #8: Right-clicking opens the browser menu on PC
**Status:** 🟢 Done in `1c2fa5c` · **Severity:** Low
**Tested:** ✅ in a browser: the right-click menu went from opening to blocked. No errors.

**Problem:** Right-clicking in the game opens the browser's own menu (Back, Reload, Inspect…), which breaks the feeling of playing a game.

In `index.html`:

Change 1. Find this code:
```
addEventListener('keydown',e=>{
```
Replace it with:
```
addEventListener('contextmenu',e=>e.preventDefault());addEventListener('keydown',e=>{
```

**How to test:** Right-click anywhere in the game: no menu appears. Everything else works as before.

---

### #9: NEW FEATURE: Jump (spacebar on PC, JUMP button on phones)
**Status:** 🟢 Done in `8df9d56` · **Type:** New feature, requested by gitDlaZy
**Tested:** ✅ in a browser:
- Spacebar: the character jumps about 1 unit high (roughly half its height) and lands back on the ground.
- No double-jumping in mid-air, and no jumping while a menu is open.
- JUMP button on an emulated phone, both sideways (844×390) and upright (390×844): it works and doesn't overlap other buttons (checked with screenshots). No errors.
- Not tested on a real phone.

**What it does:** Spacebar (PC) or the round JUMP button (phone) makes the character jump. On a sideways phone the button sits next to the camera pad; on an upright phone it sits above ACTION. The help text now mentions SPACE.

In `index.html`, 6 small changes. **Apply all 6 together:**

Change 1. Find this code:
```
<div class="rightControls"><button id="actionBtn" class="actionBtn">ACTION</button>
```
Replace it with:
```
<button id="jumpBtn" class="actionBtn jumpBtn">JUMP</button><div class="rightControls"><button id="actionBtn" class="actionBtn">ACTION</button>
```

Change 2. Find this code:
```
const actionBtn=document.querySelector('#actionBtn');
```
Replace it with:
```
let jumpV=0;window.jump=()=>{if(!panel&&avatar.position.y<=0)jumpV=6.5};document.querySelector('#jumpBtn').addEventListener('pointerdown',e=>{e.preventDefault();window.jump()});const actionBtn=document.querySelector('#actionBtn');
```

Change 3. Find this code:
```
if(e.key==='Escape')close();
```
Replace it with:
```
if(e.key==='Escape')close();if(e.key===' '&&!panel){e.preventDefault();if(!e.repeat)window.jump()}
```

Change 4. Find this code:
```
avatar.position.x=nextX;avatar.position.z=nextZ;
```
Replace it with:
```
avatar.position.x=nextX;avatar.position.z=nextZ;jumpV-=18*dt;avatar.position.y=Math.max(0,avatar.position.y+jumpV*dt);if(avatar.position.y===0)jumpV=0;
```

Change 5. Find this code:
```
E — interact · ESC — close
```
Replace it with:
```
E — interact · SPACE — jump · ESC — close
```

Change 6. Find this code:
```
.actionBtn{min-width:82px;
```
Replace it with:
```
.jumpBtn{position:absolute;right:140px;bottom:26px;pointer-events:auto}@media(max-width:500px){.jumpBtn{right:29px;bottom:214px}}.actionBtn{min-width:82px;
```

**How to test:** On PC, press space: the character jumps and lands. Holding space doesn't keep jumping. With a menu open, space does nothing. On a phone, tap JUMP in both orientations.

---

### #10: On sideways phones, the help text sits behind the arrow buttons
**Status:** 🟢 Done in `895fdd2` · **Severity:** Low
**Tested:** ✅ in a browser, emulating a sideways phone: the help text is hidden and nothing overlaps (screenshot).

**Problem:** Small follow-up to #3. The touch controls now show on sideways phones, but the keyboard help text ("WASD / arrows…") is only hidden on narrow screens, so it shows behind the arrow buttons.

In `index.html`:

Change 1. Find this code:
```
@media(pointer:coarse){#mobile{display:block}}
```
Replace it with:
```
@media(pointer:coarse){#mobile{display:block}#help{display:none}}
```

**How to test:** On a sideways phone, the help panel is gone and the arrow buttons are clear. On a PC, the help text still shows.

---

### #11: Arrange the phone buttons around the camera pad
**Status:** 🟢 Done in `afde7eb` · **Type:** Layout improvement, requested by gitDlaZy
**Tested:** ✅ in a browser with screenshots on 3 phone sizes: sideways 844×390, upright 390×844 and small upright 360×740. Nothing overlaps, and the JUMP button still works on all three. No errors. Not tested on a real phone.

**What it does:** JUMP and ACTION are no longer stacked in a column. They become round buttons in an arc around the DRAG TO LOOK pad, like the buttons on a game controller. Sideways: JUMP to the left of the pad, ACTION to the upper left. Upright (narrow screens): JUMP above the pad, ACTION diagonally, so they stay clear of the arrow buttons.

In `index.html` (only the style/CSS changes, no game logic). **Apply both together:**

Change 1. Find this code:
```
.rightControls{position:absolute;right:14px;bottom:18px;display:flex;flex-direction:column;align-items:center;gap:12px;pointer-events:auto}
```
Replace it with:
```
.rightControls{position:absolute;right:14px;bottom:18px;width:112px;height:112px;pointer-events:auto}.rightControls .actionBtn{position:absolute;right:79px;bottom:103px}
```

Change 2. Find this code:
```
.jumpBtn{position:absolute;right:140px;bottom:26px;pointer-events:auto}@media(max-width:500px){.jumpBtn{right:29px;bottom:214px}}
```
Replace it with:
```
.jumpBtn{position:absolute;right:133px;bottom:25px;pointer-events:auto}#mobile .jumpBtn,#mobile .actionBtn{width:64px;min-width:64px;height:64px;padding:0;margin:0;font-size:10px}@media(max-width:500px){.jumpBtn{right:38px;bottom:138px}.rightControls .actionBtn{right:92px;bottom:92px}}
```

**How to test:** On a phone, hold it sideways and upright: JUMP and ACTION sit around the camera pad and don't overlap anything. Both buttons still work, and the ACTION text (WALK IN / INTERACT / EXIT) still fits.

---

### #12: Inside buildings, walls block the camera
**Status:** 🟢 Done in `b428a23` · **Severity:** High (inside, the screen is often almost completely black)
**Tested:** ✅ in a browser with screenshots inside Bedroom Studio. With the camera behind the back wall, the screen went from all black to the room and character fully visible. Same from the side wall. No errors.

**Problem:** The camera follows 8 steps behind the character, but the rooms are smaller, so the camera often ends up outside the room and a wall blocks the view.
**Fix:** any wall that's between the camera and the character smoothly fades to almost see-through, and fades back when it's not in the way.

In `index.html`, 3 changes. **Apply all 3 together:**

Change 1. Find this code:
```
let inRoom=false,activeBuilding=null,interiorColliders=[];
```
Replace it with:
```
let inRoom=false,activeBuilding=null,interiorColliders=[],interiorWalls=[];
```

Change 2. Find this code:
```
box(interiorRoom,0,5.1,0,18,.2,14,mat(0x1b2024));
```
Replace it with:
```
interiorWalls=interiorRoom.children.filter(o=>o.material===wall);interiorWalls.forEach(o=>{o.material=wall.clone();o.material.transparent=true});box(interiorRoom,0,5.1,0,18,.2,14,mat(0x1b2024));
```

Change 3. Find this code:
```
camera.lookAt(avatar.position.x,1.2,avatar.position.z);
```
Replace it with:
```
camera.lookAt(avatar.position.x,1.2,avatar.position.z);if(inRoom)for(const w of interiorWalls){const p=w.geometry.parameters,ax=p.width<p.depth,c=ax?w.position.x:w.position.z,cp=ax?camera.position.x:camera.position.z,ap=ax?avatar.position.x:avatar.position.z,o=(cp-c)*(ap-c)<0?.15:1;w.material.opacity+=(o-w.material.opacity)*Math.min(1,dt*8)}
```

**How to test:** Walk into a building, then walk around and turn the camera: when the camera is behind a wall, that wall fades and you can still see your character. The other walls stay solid.

---

### #13: Mission markers (glowing rings) show up inside buildings
**Status:** 🟢 Done in `5b03d0c` · **Severity:** Medium
**Tested:** ✅ in a browser with screenshots: the ring that was floating inside Bedroom Studio is gone, and the markers still show outside in the city. No errors.

**Problem:** The mission markers belong to the whole scene instead of the city, so they don't hide when you go inside like everything else outside does.

In `index.html`:

Change 1. Find this code:
```
g.position.set(m[3],.2,m[4]);scene.add(g);
```
Replace it with:
```
g.position.set(m[3],.2,m[4]);city.add(g);
```

**How to test:** Walk into Bedroom Studio: no glowing rings inside. Walk outside: the mission rings are still there and still bob up and down.

---

### #14: Better drum sounds + real drum samples unlocked by the "Soul sample pack" orb
**Status:** 🟢 Done in `656170b` · **Severity:** Medium (Flip the Kit, Drum Hero, Recreate the Beat) · **Unlock idea by gitDlaZy**
**Tested:** ✅ in a browser, playing it through:
- **At the start:** Flip the Kit shows "🔒 Sound kit: basic · find the glowing Soul sample pack…", the kick uses the built-in sound, and **nothing is downloaded**.
- **After collecting a different orb** (Rare drum machine): still basic, still nothing downloaded.
- **After collecting the Soul sample pack orb:** the message "SAMPLE PACK UNLOCKED · Your drums now use real 808/909 samples!" appears, all 10 sample files download (HTTP 200), Flip the Kit shows "🔓 Sound kit: real 808/909 drum samples", and the kick plays the real sample.
- **If the sample site is blocked:** the built-in sounds keep playing.
- Jam Section and Recreate the Beat tests still pass. No errors. Screenshots checked.
- ⚠️ **Not listened to by a person yet.**

**Problem:** Every drum was the same simple beep at a different pitch. CLAP was just a slightly higher beep than KICK.

**Fix, in two levels:**
1. **Basic kit (from the start):** a built-in drum synth that sounds like the names. KICK = deep thump dropping 150→45 Hz, SNARE = tone + crack of noise, HAT = short bright hiss, CLAP = 4 quick noise bursts, plus rim, perc, crash, tom, shaker, 808, chops and bass.
2. **Real sample pack (unlockable):** collecting the existing **"Soul sample pack"** orb unlocks real recorded 808/909-style drums. It's a reward for exploring the city. Like all progress during the prototype, the unlock resets when the page is reloaded.

**About the samples:**
- **Where they come from:** the [Stargate sample pack](https://github.com/stargatedaw/stargate-sample-pack), kit `x0xproc1` (plus shaker and cowbell from `x0xproc2`).
- **License: CC0 (public domain).** Anyone may use them for anything, including commercial games, and no credit is required. I checked the repo's LICENSE file myself. A comment in the code still names the source.
- **How they're loaded:** from jsDelivr (the same service that already loads the 3D engine), pinned to one exact version of the pack. About 1 MB, downloaded **only when the orb is collected**. Nothing has to be added to the repo.
- **Volumes are balanced per sound** (the files are all equally loud, which would make hats and crash too loud).
- **If they can't load**, the basic kit keeps playing, so it never goes silent.

**Used by:** the step sequencer, tapping a square, Drum Hero, and Recreate the Beat (#16).

In `index.html`, 7 changes. **Apply all 7 together:**

Change 1. Find this code:
```
const seqTracks=[
```
Replace it with:
```
// Drum samples: Stargate sample pack (CC0 public domain, no credit required) https://github.com/stargatedaw/stargate-sample-pack
const SAMPLE_BASE='https://cdn.jsdelivr.net/gh/stargatedaw/stargate-sample-pack@dbfd6ec52d4ed53b60bdbea5fc6adf295127c027/stargate-sample-pack/fugue-state-audio/drums/';const SAMPLE_FILES={'KICK':['kicks/x0xproc1-kick.wav',1],'SNARE':['snares/x0xproc1-snare.wav',.8],'HAT':['hihats/x0xproc1-hatclsd.wav',.45],'CLOSED HAT':['hihats/x0xproc1-hatclsd.wav',.45],'OPEN HAT':['hihats/x0xproc1-hatopen.wav',.4],'CLAP':['claps/x0xproc1-clap.wav',.7],'RIM':['percussion/x0xproc1-rimshot.wav',.5],'CRASH':['cymbals/x0xproc1-crash.wav',.35],'TOM':['toms/x0xproc1-midtom.wav',.7],'SHAKER':['percussion/x0xproc2-maracas.wav',.5],'PERC':['percussion/x0xproc2-cowbell.wav',.45]};const samples={};function loadSamples(){if(loadSamples.started)return;loadSamples.started=true;if(!audio)audio=new(window.AudioContext||window.webkitAudioContext)();const files={};for(const [n,[f]] of Object.entries(SAMPLE_FILES))(files[f]=files[f]||fetch(SAMPLE_BASE+f).then(r=>r.ok?r.arrayBuffer():Promise.reject(r.status)).then(b=>audio.decodeAudioData(b))).then(buf=>samples[n]=buf).catch(()=>{})}let samplesUnlocked=false;window.unlockSamplePack=()=>{if(samplesUnlocked)return;samplesUnlocked=true;loadSamples()};
function drum(name,vol=.7){if(!audio)audio=new(window.AudioContext||window.webkitAudioContext)();if(audio.state==='suspended')audio.resume();if(samplesUnlocked&&samples[name]){const src=audio.createBufferSource(),g=audio.createGain();src.buffer=samples[name];g.gain.value=vol*SAMPLE_FILES[name][1];src.connect(g);g.connect(audio.destination);src.start();return}const t=audio.currentTime,out=audio.createGain();out.gain.value=vol;out.connect(audio.destination);const env=(node,peak,dur,start=t)=>{const g=audio.createGain();g.gain.setValueAtTime(peak,start);g.gain.exponentialRampToValueAtTime(.001,start+dur);node.connect(g);g.connect(out)};const osc=(type,f1,f2,dur,peak)=>{const o=audio.createOscillator();o.type=type;o.frequency.setValueAtTime(f1,t);if(f2)o.frequency.exponentialRampToValueAtTime(f2,t+dur);env(o,peak,dur);o.start(t);o.stop(t+dur+.02)};const nz=(ftype,freq,dur,peak,start=t,q=1)=>{if(!drum.buf){drum.buf=audio.createBuffer(1,audio.sampleRate,audio.sampleRate);const d=drum.buf.getChannelData(0);for(let i=0;i<d.length;i++)d[i]=Math.random()*2-1}const src=audio.createBufferSource();src.buffer=drum.buf;const f=audio.createBiquadFilter();f.type=ftype;f.frequency.value=freq;f.Q.value=q;src.connect(f);env(f,peak,dur,start);src.start(start);src.stop(start+dur+.02)};switch(name){case'KICK':osc('sine',150,45,.35,.9);break;case'SNARE':osc('triangle',220,140,.12,.35);nz('highpass',1500,.18,.45);break;case'HAT':case'CLOSED HAT':nz('highpass',8000,.05,.3);break;case'OPEN HAT':nz('highpass',7000,.35,.25);break;case'CLAP':[0,.012,.024].forEach(d=>nz('bandpass',1200,.03,.5,t+d,2));nz('bandpass',1200,.2,.35,t+.036,2);break;case'RIM':osc('square',1700,0,.03,.15);nz('bandpass',3000,.02,.2,t,4);break;case'PERC':osc('sine',600,400,.12,.4);break;case'CRASH':nz('highpass',4000,1.2,.3);break;case'TOM':osc('sine',200,90,.3,.6);break;case'SHAKER':nz('bandpass',6000,.08,.25,t,1.5);break;case'808':osc('sine',60,38,.9,.8);break;case'CHOP 1':osc('sawtooth',330,0,.25,.15);break;case'CHOP 2':osc('sawtooth',392,0,.25,.15);break;case'CHOP 3':osc('sawtooth',494,0,.25,.15);break;case'BASS':osc('sawtooth',55,0,.4,.25);break;default:osc('triangle',300,0,.1,.2)}}
const seqTracks=[
```

Change 2. Find this code:
```
seqTracks.forEach(t=>{if(t.steps.includes(seqStep))tone(t.freq,.11,t.type,t.vol)});
```
Replace it with:
```
seqTracks.forEach(t=>{if(t.steps.includes(seqStep))drum(t.name)});
```

Change 3. Find this code:
```
button.classList.toggle('on',a.includes(step))};
```
Replace it with:
```
button.classList.toggle('on',a.includes(step));if(a.includes(step))drum(seqTracks[track].name)};
```

Change 4. Find this code:
```
tone([75,190,5500,350][i],.12,i===2?'square':'triangle',.15);
```
Replace it with:
```
drum(['KICK','SNARE','HAT','CLAP'][i]);
```

Change 5. Find this code:
```
if(type==='pickup'){best.visible=false;
```
Replace it with:
```
if(type==='pickup'){best.visible=false;if(best.userData.label==='Soul sample pack')window.unlockSamplePack();
```

Change 6. Find this code:
```
else say('Collected '+best.userData.label);return}
```
Replace it with:
```
else say(best.userData.label==='Soul sample pack'?'SAMPLE PACK UNLOCKED · Your drums now use real 808/909 samples!':'Collected '+best.userData.label);return}
```

Change 7. Find this code:
```
<p>Build your own 16-step beat. Tap the squares to switch each drum hit on or off.</p>
```
Replace it with:
```
<p>Build your own 16-step beat. Tap the squares to switch each drum hit on or off.</p><p class="seqHint">'+(samplesUnlocked?'🔓 Sound kit: real 808/909 drum samples':'🔒 Sound kit: basic · find the glowing <b>Soul sample pack</b> in the city to unlock real drum samples')+'</p>
```

**How to test:**
1. MENU → FLIP THE KIT: it says 🔒 basic. ▶ PLAY LOOP: the kick thumps, the snare cracks, the hats hiss.
2. Close it, find the glowing **Soul sample pack** orb on the street and collect it: "SAMPLE PACK UNLOCKED".
3. FLIP THE KIT again: 🔓 real samples, and the beat now uses real drum-machine sounds.

---

### #15: NEW FEATURE: Record and save progressions in the Jam Section
**Status:** ⏸ On hold. Both new feature branches changed the Jam Section (real piano, NPC drum partner), so the find text below no longer matches them. **Don't apply this yet.** The helper will rewrite it once the branches are combined. · **Type:** New feature, requested by gitDlaZy
**Tested:** ✅ in a browser:
- Recorded 3 notes with the keyboard keys: "Recorded 3 notes".
- ▶ PLAY played back 3 notes.
- Saving twice gave 2 saved progressions, each playing back its 3 notes.
- XP is only awarded for the first save (no free-XP farming).
- No errors. Screenshot checked.

**What it does:** The Jam Section gets ● REC, ▶ PLAY, ■ STOP and SAVE PROGRESSION. The timing of your notes is recorded, so playback sounds like you played it. Saved progressions appear as buttons to play again. Following the owner's no-permanent-saves rule, they're kept only until the game is closed. The keys light up while playing.

In `index.html`, 1 change (it replaces the Jam Section code):

Change 1. Find this code:
```
function openJam(){show('<h2>JAM SECTION</h2><p>Play melodies with the virtual keyboard. Keyboard keys A S D F G H J K also work.</p><div class="keys">'+['C','D','E','F','G','A','B','C5'].map((x,i)=>`<button class="key" onclick="window.note(${i})">${x}</button>`).join('')+'</div>')}window.note=i=>tone([262,294,330,349,392,440,494,523][i],.4,'triangle',.16);
```
Replace it with:
```
let jamRec=null,jamTake=[],jamTimers=[];const savedJams=[];const jamStatus=t=>{const e=document.querySelector('#jamStatus');if(e)e.textContent=t};function openJam(){show('<h2>JAM SECTION</h2><p>Play melodies with the virtual keyboard. Keyboard keys A S D F G H J K also work. Press ● REC, play your progression, then ■ STOP. Listen back with ▶ PLAY and keep it with SAVE.</p><div class="keys">'+['C','D','E','F','G','A','B','C5'].map((x,i)=>`<button class="key" data-note="${i}" onclick="window.note(${i})">${x}</button>`).join('')+'</div><div class="seqActions"><button id="jamRecBtn" onclick="window.jamRecord()">● REC</button><button onclick="window.jamPlay()">▶ PLAY</button><button onclick="window.jamStop()">■ STOP</button><button onclick="window.jamSave()">SAVE PROGRESSION</button></div><p id="jamStatus">Nothing recorded yet.</p><div id="jamList"></div>');renderJams()}window.note=i=>{tone([262,294,330,349,392,440,494,523][i],.4,'triangle',.16);const k=document.querySelector('#content .key[data-note="'+i+'"]');if(k){k.style.background='#e8b66e';setTimeout(()=>k.style.background='',150)}if(jamRec!==null)jamTake.push([i,performance.now()-jamRec])};window.jamRecord=()=>{window.jamStop();jamTake=[];jamRec=performance.now();const b=document.querySelector('#jamRecBtn');if(b)b.textContent='● RECORDING…';jamStatus('Recording… play your notes, then press ■ STOP.')};window.jamStop=()=>{jamTimers.forEach(clearTimeout);jamTimers=[];if(jamRec!==null){jamRec=null;if(jamTake.length){const t0=jamTake[0][1];jamTake=jamTake.map(([i,t])=>[i,t-t0])}jamStatus(jamTake.length?'Recorded '+jamTake.length+' notes. Press ▶ PLAY to hear it.':'Nothing recorded.')}const b=document.querySelector('#jamRecBtn');if(b)b.textContent='● REC'};window.jamPlay=(take=jamTake)=>{window.jamStop();if(!take.length){jamStatus('Nothing recorded yet. Press ● REC first.');return}take.forEach(([i,t])=>jamTimers.push(setTimeout(()=>{if(document.querySelector('#jamRecBtn'))window.note(i)},t)))};window.jamSave=()=>{window.jamStop();if(!jamTake.length){jamStatus('Record something first.');return}savedJams.push({name:'Progression '+(savedJams.length+1),notes:jamTake.slice()});if(savedJams.length===1)award(20,5);jamStatus('Saved as Progression '+savedJams.length+' (kept until you close the game).');renderJams()};window.jamPlaySaved=i=>window.jamPlay(savedJams[i].notes);function renderJams(){const l=document.querySelector('#jamList');if(l)l.innerHTML=savedJams.length?'<p>Saved progressions:</p>'+savedJams.map((p,i)=>`<button onclick="window.jamPlaySaved(${i})">▶ ${p.name} · ${p.notes.length} notes</button>`).join(''):''}
```

**How to test:** MENU → JAM SECTION → ● REC, play a few notes (click or A S D F…), ■ STOP, ▶ PLAY: you hear the same melody with the same timing. SAVE PROGRESSION → a "▶ Progression 1" button appears and plays it.

---

### #16: Recreate the Beat finishes as soon as you press a stage
**Status:** 🟢 Done in `8cecd8b` on `feature/recreate-beat-challenge` · **Severity:** High (the mission has no gameplay)
**Tested:** ✅ in a browser:
- LISTEN plays the target.
- A wrong attempt said "1 of 9 hits right · 1 wrong hit" and did **not** complete the stage.
- The right pattern gave "Perfect! DRUMS recreated · 1/3".
- Opening a finished stage again said "That stage is already complete".
- After all 3 stages: "RECREATE THE BEAT completed!".
- No errors. Screenshots checked.

**Problem:** Pressing DRUMS, SAMPLE CHOPS or BASSLINE immediately counted that stage as finished.
**Fix:** each stage opens a small 8-step grid (3 rows). ▶ LISTEN plays the target pattern, you copy it by tapping squares, ▶ PLAY MINE plays yours, and CHECK compares them. The stage only completes when it matches exactly; otherwise you're told how many hits are right. XP is the same as before (per stage, plus the mission bonus).

In `index.html`, 1 change (it replaces the stage code):

Change 1. Find this code:
```
const recreateStages=new Set();window.stage=n=>{if(recreateStages.has(n)){say('That stage is already complete.');return}recreateStages.add(n);let e=document.querySelector('#result');if(e)e.textContent='Stage '+n+' completed · '+recreateStages.size+'/3 stages finished.';award(25,8);if(recreateStages.size===3){done.add(1);award(70,25);say('RECREATE THE BEAT completed!')}};
```
Replace it with:
```
const recreateStages=new Set(),recreateDefs={1:{name:'DRUMS',rows:[['KICK',[0,4,5]],['SNARE',[2,6]],['HAT',[0,2,4,6]]]},2:{name:'SAMPLE CHOPS',rows:[['CHOP 1',[0,4]],['CHOP 2',[2,3]],['CHOP 3',[6]]]},3:{name:'BASSLINE',rows:[['BASS C',[0,3]],['BASS E♭',[4]],['BASS G',[6]]]}};let recreateGrid=[],recreateN=1,recreateTimer=null;function recreateSound(name){const f={'BASS C':65.4,'BASS E♭':77.8,'BASS G':98}[name];if(f)tone(f,.32,'sawtooth',.22);else drum(name)}window.stage=n=>{if(recreateStages.has(n)){say('That stage is already complete.');return}recreateN=n;const d=recreateDefs[n];recreateGrid=d.rows.map(()=>[]);show('<h2>RECREATE THE BEAT · '+d.name+'</h2><p>Press LISTEN to hear the target pattern. Copy it by tapping the squares, then press CHECK.</p><div class="seqWrap"><div class="seqGrid" style="min-width:0;grid-template-columns:82px repeat(8,minmax(26px,1fr))"><div></div>'+Array.from({length:8},(_,i)=>'<div class="seqNum">'+(i+1)+'</div>').join('')+d.rows.map((r,ri)=>'<div class="seqLabel">'+r[0]+'</div>'+Array.from({length:8},(_,st)=>'<button class="seqStep" data-step="'+st+'" onclick="window.recreateToggle('+ri+','+st+',this)"></button>').join('')).join('')+'</div></div><div class="seqActions"><button onclick="window.recreatePlay(true)">▶ LISTEN</button><button onclick="window.recreatePlay(false)">▶ PLAY MINE</button><button onclick="window.recreateCheck()">CHECK</button><button onclick="window.startMission(1)">◀ BACK</button></div><p id="recreateResult">Copy the target pattern exactly.</p>')};window.recreateToggle=(r,st,b)=>{const a=recreateGrid[r],k=a.indexOf(st);if(k<0){a.push(st);b.classList.add('on');recreateSound(recreateDefs[recreateN].rows[r][0])}else{a.splice(k,1);b.classList.remove('on')}};window.recreatePlay=target=>{clearTimeout(recreateTimer);const d=recreateDefs[recreateN];let st=0;const clear=()=>document.querySelectorAll('.seqStep.playing').forEach(b=>b.classList.remove('playing'));const tick=()=>{clear();if(!document.querySelector('#recreateResult')||st>=8)return;document.querySelectorAll('.seqStep[data-step="'+st+'"]').forEach(b=>b.classList.add('playing'));d.rows.forEach((r,ri)=>{if((target?r[1]:recreateGrid[ri]).includes(st))recreateSound(r[0])});st++;recreateTimer=setTimeout(tick,260)};tick()};window.recreateCheck=()=>{const d=recreateDefs[recreateN],e=document.querySelector('#recreateResult');let right=0,total=0,wrong=0;d.rows.forEach((r,ri)=>{total+=r[1].length;recreateGrid[ri].forEach(st=>r[1].includes(st)?right++:wrong++)});if(right===total&&!wrong){recreateStages.add(recreateN);award(25,8);if(e)e.textContent='Perfect! '+d.name+' recreated · '+recreateStages.size+'/3 stages finished.';say(d.name+' stage complete!');if(recreateStages.size===3){done.add(1);award(70,25);say('RECREATE THE BEAT completed!')}}else if(e)e.textContent=right+' of '+total+' hits right'+(wrong?' · '+wrong+' wrong hit'+(wrong>1?'s':''):'')+'. Listen again and adjust.'};
```

**Uses `drum()` from #14, so apply #14 first.**
**How to test:** MISSIONS → RECREATE THE BEAT → START → DRUMS → ▶ LISTEN, then copy the pattern and press CHECK. A wrong pattern doesn't complete; the right one does. Do all 3 stages to finish the mission.

---

### #17: 🚨 `feature/recreate-beat-challenge` doesn't start at all (syntax error)
**Status:** 🟢 Done in `8f242ee` · **Severity:** Critical (blank game, nothing works)
**Branch:** `feature/recreate-beat-challenge`, commit `abb784d` ("Give street producers interactive drum loops"). The 3 commits before it are fine.
**Tested:** ✅ in a browser:
- Before the fix: "SyntaxError: Unexpected token ';'" and the game never starts.
- With the fix applied to a local copy: the game starts, Recreate the Beat works completely, and there are no game errors.

**Problem:** the list `npcBeatPatterns` ends with one `}` too many: `…'CLAP':[14]}}]};`. That single extra character stops the whole script.

In `index.html` on `feature/recreate-beat-challenge`, find this code:
```
'CLAP':[14]}}]};let npcBeatState=null;
```
Replace it with:
```
'CLAP':[14]}}];let npcBeatState=null;
```
**How to test:** Open the preview of `feature/recreate-beat-challenge`: the city loads again. Talk to a street producer and start their drum loop.

---

### #18: NEW FEATURE: 3-octave piano keyboard in the Jam Section + MIDI keyboard support
**Status:** 🟢 Done (in every branch and in `integration/combined-game`) · **Type:** New feature, requested by gitDlaZy · **Works on every branch** (sprint, `feature/recreate-beat-challenge`, `feature/npc-jam-drum-partner`, `feature/street-trunk-traders`)
**Tested:** ✅ in a browser, on all 3 branches, with clicks and a **simulated** MIDI keyboard:
- 37 keys (22 white, 15 black, C3–C6). The old 8-key row is hidden.
- Every key plays the right pitch: C3 131 Hz, C#4 277 Hz, C6 1047 Hz, B♭4 466 Hz. On the real-piano branch the recorded piano is pitch-shifted correctly.
- MIDI notes play and light up the matching key. Note-off is silent. MIDI is ignored when the Jam Section is closed.
- "🎹 MIDI connected: <name>" is shown. Reopening the Jam Section doesn't add a second keyboard.
- No errors. Screenshots checked on desktop (the whole keyboard fits) and on a phone (swipe sideways; it starts at C4).
- ✅ **Every piano in the game gets it**, because all of them open the same Jam Section: the menu JAM SECTION, the building JAM SECTION buttons, and "PLAY PIANO WITH THEM" at Milo, Nova, Jax and Rae (tested on `feature/recreate-beat-challenge`), plus the NPC drum-partner jams `jamWithNpc()` on `feature/street-trunk-traders` (`a4d44a2`, all 4 NPCs, with their drum loop playing). Each shows 37 keys + MIDI, and click and MIDI both play.
- ✅ **Confirmed with real hardware:** gitDlaZy played a Studiologic SL Studio MIDI keyboard in Edge on the real-piano branch, and MIDI works.

**What it does:**
- The Jam Section shows a real piano keyboard with **3 octaves (C3–C6)**, with white and black keys.
- **Play it by clicking (PC), tapping (phone) or with a MIDI keyboard.** MIDI uses the browser's built-in Web MIDI, which works in Chrome and Edge. The browser asks once for permission. If MIDI isn't supported, the keyboard says so and still works by click/tap.
- **C4–C5 white keys use the game's existing `window.note()`**, so they sound exactly like before (the real piano on the piano branch, NPC beat sync on the NPC branch). All other keys, including black keys and the other octaves, play at their exact pitch: a pitch-shifted real piano sample when the piano samples are loaded, otherwise the same synth sound.
- MIDI velocity (how hard you hit a key) affects the volume of those other keys.
- The A S D F G H J K computer keys still work.

**Why it's built this way (for ChatGPT):** this is **one self-contained block of plain JavaScript**, with no new files and no libraries. It adds its own small CSS. It doesn't edit `openJam()`; it automatically upgrades the Jam Section's 8-key row when the Jam Section opens. That's why it works on every branch, and it will survive merging the two feature branches.

**Where to apply:** on whichever branch you keep after combining the feature branches (or on the sprint branch). On `feature/recreate-beat-challenge`, apply #17 first, otherwise that branch doesn't start at all.

In `index.html`, 1 change. Find this code:
```
function interact(){if(panel)return;
```
Replace it with:
```
// Jam Section piano: 3-octave on-screen keyboard (C3–C6, mouse / touch) + MIDI controller support (Web MIDI).
// It upgrades the Jam Section's 8-key row automatically, so it works however openJam() is written.
const PIANO_LO=48,PIANO_HI=84,pianoWhiteIdx={60:0,62:1,64:2,65:3,67:4,69:5,71:6,72:7};let midiReady=false;function playPianoNote(n,vel=100){const v=Math.max(.15,vel/127);if(n in pianoWhiteIdx)window.note(pianoWhiteIdx[n]);else{if(!audio)audio=new(window.AudioContext||window.webkitAudioContext)();if(audio.state==='suspended')audio.resume();if(typeof jamPianoBuffers!=='undefined'&&jamPianoBuffers.size===8){const base=[60,62,64,65,67,69,71,72];let k=0;base.forEach((b,i)=>{if(Math.abs(n-b)<Math.abs(n-base[k]))k=i});const src=audio.createBufferSource(),g=audio.createGain();src.buffer=jamPianoBuffers.get(k);src.playbackRate.value=Math.pow(2,(n-base[k])/12);g.gain.value=.9*v;src.connect(g);g.connect(audio.destination);src.start()}else tone(440*Math.pow(2,(n-69)/12),.5,'triangle',.16*v)}const key=document.querySelector('#content .pianoKey[data-midi="'+n+'"]');if(key){key.classList.add('down');clearTimeout(key.t);key.t=setTimeout(()=>key.classList.remove('down'),180)}}function buildPiano(){const keys=document.querySelector('#content .keys');if(!keys||document.querySelector('#content .pianoWrap'))return;if(!document.querySelector('#pianoCss')){const st=document.createElement('style');st.id='pianoCss';st.textContent='.pianoWrap{overflow-x:auto;padding:4px 0 8px;--wk:32px;--bk:21px}.pianoKeys{position:relative;display:flex;height:130px;width:calc(var(--n)*var(--wk));touch-action:pan-x;user-select:none;-webkit-user-select:none}.pianoKey{margin:0;padding:0;min-width:0;box-shadow:none;border-radius:0 0 6px 6px;cursor:pointer}.pianoKey.white{flex:none;width:var(--wk);height:100%;background:#f2f0ea;color:#666;border:1px solid #8a8a8a;font-size:9px;font-weight:700;display:flex;align-items:flex-end;justify-content:center;padding-bottom:6px}.pianoKey.black{position:absolute;top:0;width:var(--bk);height:62%;background:#17191b;border:1px solid #000;z-index:2}.pianoKey.white.down,.pianoKey.black.down{background:#e8b66e}.pianoHint{font-size:11px;color:#aab8b8;margin:2px 0 6px}';document.head.appendChild(st)}let w='',b='',x=0;for(let n=PIANO_LO;n<=PIANO_HI;n++){if([1,3,6,8,10].includes(n%12))b+='<button class="pianoKey black" data-midi="'+n+'" style="left:calc('+x+' * var(--wk) - var(--bk) / 2)" aria-label="note '+n+'"></button>';else{w+='<button class="pianoKey white" data-midi="'+n+'" aria-label="note '+n+'">'+(n%12===0?'C'+(n/12-1):'')+'</button>';x++}}const wrap=document.createElement('div');wrap.className='pianoWrap';wrap.innerHTML='<div class="pianoKeys" style="--n:'+x+'">'+w+b+'</div>';const hint=document.createElement('p');hint.className='pianoHint';hint.id='midiStatus';hint.textContent=navigator.requestMIDIAccess?'🎹 Click or tap the keys · or play your MIDI keyboard':'Click or tap the keys · MIDI keyboards are not supported in this browser (use Chrome or Edge)';keys.style.display='none';keys.after(wrap,hint);wrap.querySelector('.pianoKeys').addEventListener('pointerdown',e=>{const k=e.target.closest('.pianoKey');if(!k)return;e.preventDefault();playPianoNote(+k.dataset.midi)});const c4=wrap.querySelector('[data-midi="60"]');wrap.scrollLeft=Math.max(0,c4.offsetLeft-40);initMidi()}function initMidi(){if(midiReady||!navigator.requestMIDIAccess)return;midiReady=true;navigator.requestMIDIAccess().then(acc=>{const status=()=>{const names=[...acc.inputs.values()].filter(i=>i.state==='connected').map(i=>i.name),e=document.querySelector('#midiStatus');if(e)e.textContent=names.length?'🎹 MIDI connected: '+names.join(', '):'🎹 Click or tap the keys · no MIDI keyboard found (plug one in)';return names};const hook=()=>acc.inputs.forEach(inp=>{inp.onmidimessage=ev=>{const[st,n,vel]=ev.data;if((st&240)===144&&vel>0&&panel&&document.querySelector('#content .pianoWrap'))playPianoNote(n,vel)}});hook();const names=status();if(names.length)say('🎹 MIDI connected: '+names.join(', '));acc.onstatechange=e=>{hook();status();if(e.port.type==='input'&&e.port.state==='connected')say('🎹 MIDI connected: '+e.port.name)};new MutationObserver(status).observe(content,{childList:true})}).catch(()=>{midiReady=false;const e=document.querySelector('#midiStatus');if(e)e.textContent='MIDI blocked · allow MIDI access in your browser to play with your keyboard'})}new MutationObserver(buildPiano).observe(content,{childList:true});
function interact(){if(panel)return;
```
**How to test:**
1. Open the Jam Section: a 3-octave keyboard appears. Click keys, including black keys and the C3/C6 ends.
2. On a phone, tap keys and swipe the keyboard sideways.
3. Plug in a MIDI keyboard (Chrome or Edge), open the Jam Section and click **Allow** when the browser asks about MIDI. It shows "🎹 MIDI connected: …", and the keys you play sound and light up on screen.

---

### #19: NPC drum loop (DJ Nova etc.) always plays the stock loop instead of your saved beat
**Status:** 🟢 Done (`228e897`, kept in `integration/combined-game` as \"▶ PLAY MY SAVED BEAT WITH THEM\") · **Severity:** Medium · **Reported by gitDlaZy** · **Branch:** `feature/recreate-beat-challenge` (checked at `8f242ee`)
**Tested:** ✅ in a browser, walking up to Nova and pressing E → START DRUM LOOP, step by step:
1. Nothing saved yet → "CLUB GROOVE · 118 BPM" (Nova's own groove, like before).
2. MAKE A BEAT: kick on steps 1+9, 140 BPM, SAVE → "Beat 1 loop started · 140 BPM", **only the kick** plays.
3. Reopen MAKE A BEAT → the kick pattern is still there, so you keep building on it. Added hi-hats but did NOT save → still plays Beat 1 (only saved beats count).
4. SAVE again → "Beat 2 loop started · 140 BPM", kick + hats play.
- No errors.

**Problem:** the whole point is to build up your beat: make it in MAKE A BEAT, save it, then play it as the loop with the NPCs. But START DRUM LOOP always played one of the 4 fixed NPC patterns, so your saved beat was never played back.
**Fix:** START DRUM LOOP plays **your most recently saved beat** (its pattern and BPM). Only if you haven't saved a beat yet does it play the NPC's own groove. Same button, nothing else changes.

In `index.html` on `feature/recreate-beat-challenge`, 1 change. Find this code:
```
const p=npcBeatPatterns[index%npcBeatPatterns.length],state={index,step:0,timer:null};
```
Replace it with:
```
const mine=savedBeats[savedBeats.length-1],p=mine?{name:mine.name,bpm:mine.bpm,tracks:Object.fromEntries(mine.tracks.map(t=>[t.name,t.steps]))}:npcBeatPatterns[index%npcBeatPatterns.length],state={index,step:0,timer:null};
```
**How to test:** MAKE A BEAT → build a beat → SAVE BEAT → close. Walk to Nova, press E/ACTION → START DRUM LOOP: you hear **your** beat. Add more to it, SAVE again, start the loop again: you hear the new version.
**Note:** the `feature/npc-jam-drum-partner` / `feature/street-trunk-traders` branches use a different NPC drum system (`npcJamPatterns`), so this fix is only for `feature/recreate-beat-challenge`. When the branches are combined, keep "the loop plays your last saved beat" in whichever system survives.

---

### #20: The combined game lost the real recorded piano
**Status:** 🔴 Out of date (checked at `df1e08b`: the find text below no longer exists, so don't apply it; the helper will write a new version) · **Severity:** Medium
**Tested:** ✅ in a browser on `e79b789` + this fix + the 8 piano files:
- Before: every Jam key (and MIDI) plays the synth beep.
- After: the recorded piano plays on all 37 keys (C3 x0.5, C#4 x1.059, C6 x2.0 pitch-shift), from clicks and MIDI. The NPC drum-partner jams still work and still sync the NPC dancing. No errors.
- Fallback tested: when the piano files can't load, the synth plays like before.
- Startup test passes.

**Problem:** `feature/recreate-beat-challenge` had the real recorded piano (Meta Piano CC0 samples, commits `ef8666d` + `10fe121`). When the branches were combined, both the sound files (`assets/audio/piano/`) and the code that loads them were left out, so all pianos are back to the synth beep.
**Fix (2 parts):**

**Part 1 · files:** copy these 9 files unchanged from `feature/recreate-beat-challenge` into `integration/combined-game` (same folder): `assets/audio/piano/MetaPiano_C4.ogg`, `D4`, `E4`, `F4`, `G4`, `A4`, `B4`, `C5` (all `.ogg`) and `assets/audio/piano/README.md` (the CC0 license note).

**Part 2 · code:** in `index.html`, 1 change. It adds the piano loading back, shows the "REAL RECORDED PIANO READY" status in the Jam Section, and keeps the NPC dance sync. Find this code:
```
+'</div>'+(groove?'<button onclick="window.stopNpcJam();window.jam()">STOP DRUM PARTNER</button>':''))}window.note=i=>{tone([262,294,330,349,392,440,494,523][i],.4,'triangle',.16);npcBeatState.noteUntil=performance.now()+4000;syncNpcBeat()};
```
Replace it with:
```
+'</div><p id="pianoStatus" class="seqHint">LOADING REAL PIANO SAMPLES…</p>'+(groove?'<button onclick="window.stopNpcJam();window.jam()">STOP DRUM PARTNER</button>':''));loadJamPiano()}const jamPianoNotes=['C4','D4','E4','F4','G4','A4','B4','C5'];let jamPianoBuffers=new Map(),jamPianoLoading=null,jamPianoFailed=false;function loadJamPiano(){if(jamPianoLoading||jamPianoFailed)return jamPianoLoading;if(!audio)audio=new(window.AudioContext||window.webkitAudioContext)();jamPianoLoading=Promise.all(jamPianoNotes.map(async(n,i)=>{const r=await fetch('/assets/audio/piano/MetaPiano_'+n+'.ogg');if(!r.ok)throw new Error('Piano sample '+n+' failed: '+r.status);return[i,await audio.decodeAudioData(await r.arrayBuffer())]})).then(entries=>{jamPianoBuffers=new Map(entries);const status=document.querySelector('#pianoStatus');if(status)status.textContent='REAL RECORDED PIANO READY';return true}).catch(err=>{jamPianoFailed=true;console.warn('Jam piano samples unavailable; using synth backup.',err);const status=document.querySelector('#pianoStatus');if(status)status.textContent='Sample loading unavailable · piano backup active';return false});return jamPianoLoading}function playJamPiano(i){if(!Number.isInteger(i)||i<0||i>7)return;if(!jamPianoBuffers.has(i)){tone([262,294,330,349,392,440,494,523][i],.4,'triangle',.16);return}if(!audio)audio=new(window.AudioContext||window.webkitAudioContext)();if(audio.state==='suspended')audio.resume();const src=audio.createBufferSource(),gain=audio.createGain();src.buffer=jamPianoBuffers.get(i);gain.gain.setValueAtTime(.8,audio.currentTime);src.connect(gain);gain.connect(audio.destination);src.start()}window.note=i=>{playJamPiano(i);npcBeatState.noteUntil=performance.now()+4000;syncNpcBeat()};
```
**How to test:** open the Jam Section → it says "REAL RECORDED PIANO READY" → keys (and a MIDI keyboard) sound like a real piano on all 3 octaves. Start a jam with an NPC → the piano plays over their drums and they still dance.

---

### #21: 🚨 Drum Hero, USB music sticks and the Sample Garden shop don't work
**Status:** 🟢 Done in `ca0b764` · **Severity:** Critical (Drum Hero has never opened since it was added) · **Based on:** `integration/combined-game` @ `df1e08b`
**Tested:** ✅ in a browser on `df1e08b`, before and after:
- Before: "ENTER DRUM HERO" does nothing (`ReferenceError: show is not defined`). Career mission 3 doesn't start either. Loading a Drum Hero beat into the MPC fails (`savedBeats is not defined`). The USB music sticks feature doesn't load at all (`streetTraders is not defined`, so `window.openUsbMusicSticks` doesn't exist). The Sample Garden shop setup is skipped (warning "Sample Garden shop setup skipped").
- After: Drum Hero opens ("🥁 DRUM HERO … 0/25 MISSIONS"), the USB screen opens ("Find Byte · USB Music Dealer in the city"), and the Sample Garden warning is gone. The helper opened all 146 game menus and screens one by one, and none of these errors came back. The startup test passes (desktop + sideways phone), and the Jam keys still make sound.

**Problem (simple):** since commit `aaa4c5d` (27 Nov, the mobile startup fix), the whole game lives inside one function, `startGame()`. Everything the game uses (`show`, `say`, `cash`, `inventory`, `savedBeats`, `streetTraders`, `npc`, …) only exists **inside** it. But every feature added after that was pasted **below** that function, at the very end of the script. That code can't see anything inside the game, so it breaks. Some of it also runs before the game has even started.

**Fix: move one block of code (the code itself doesn't change).** The block is 443 lines.
1. **The block starts** at the line `/* FLIPPINGSOUNDZ_DRUM_HERO_V1 */` that comes right after this text (this text appears exactly once):
```
loadThree();
})();

/* FLIPPINGSOUNDZ_DRUM_HERO_V1 */
```
(The same comment also appears near the top of the file, around line 39. Leave that one alone.)
2. **The block ends** at the last `})();` before `</script></body></html>`, which is the end of the MIDI auto-reconnect code (`…else autoReconnect();` then `})();`).
3. **Cut** that whole block, and **paste** it right before this text (it appears exactly once, at the end of `startGame()`):
```
 })();
 }catch(error){
 gameStarted=false;
```
So the moved block ends up just above ` })();`. After the move, the file should end with:
```
loadThree();
})();

</script></body></html>
```
**Check:** if you apply #21 and #22 to `df1e08b` and change nothing else, the file is 2526 lines, and its SHA-256 is `bfe9d298958887e39bbc57c0f63f45e67401fc290bdfdf578f573c3028992cae`.

**To avoid this in the future:** put new game code **inside** `startGame()`, just before ` })();` / ` }catch(error){`, not at the end of the script.

**How to test:** open the Studio and click **ENTER DRUM HERO**: the Drum Hero menu appears. Buy a USB stick from Byte (USB Music Dealer) and open your beats: the USB section is there. Talk to Sol in the Sample Garden: the shop opens. The browser console shows no `is not defined` errors.

---

### #22: Player Hub: an error every frame when no music is playing
**Status:** 🟢 Done in `634413c` · **Severity:** Medium · **Based on:** `integration/combined-game` @ `df1e08b` (started in `9eee959`)
**Tested:** ✅ in a browser on `df1e08b`:
- Before: with Player Options / Player Hub open and no music playing, the console shows `FlippingSoundz update error: ReferenceError: Cannot access 'listeners' before initialization`, over and over (from `updateStreetCrowd`).
- After: no error, and the fans panel shows "0 fans listening nearby · 0 total fans earned".

**Problem (simple):** when no music plays, `updateStreetCrowd()` writes "X fans listening nearby", but it uses `listeners` before that number is created (`let listeners=0` comes later in the same function). With no music, the answer is simply 0.

**Fix:** find this code (it appears exactly once):
```
if(playerFanMood)playerFanMood.textContent=listeners+' fans listening nearby
```
Replace it with:
```
if(playerFanMood)playerFanMood.textContent='0 fans listening nearby
```
(The rest of that line stays the same.)

**How to test:** open Player Options with no music playing and wait a few seconds: no `listeners` error in the console, and the panel says "0 fans listening nearby".

---

### #23: NPCs "spin like crazy", float above the ground, and never really wander
**Status:** 🟢 Done in `d07174d` · **Severity:** High (looks broken everywhere in the city) · **Reported by:** gitDlaZy · **Based on:** `integration/combined-game` @ `393568b`
**Tested:** ✅ in a browser on `634413c` (the NPC code is the same in `393568b`). gitDlaZy played it and recorded a video. NPC walking was also simulated for 60 seconds, 80 NPCs, with the real per-frame crowd code running too:

| | Before | After |
|---|---|---|
| Instant turns (big turn in 1 frame) per NPC per minute | **2042** (34 per second) | 0 |
| NPCs trapped in place | 11 | 0 |
| Seconds walking per minute | 49 (mostly jittering) | 57 |
| Furthest an NPC gets from its home spot | ~8 m | 14.5 m (limit 15 m) |
| Time spent inside benches, cars, ramps | 1.8% | ~0% |

Startup test passes with no errors.

**Problems (simple):**
1. **The real bug:** `updateNpcBeatReactions` is wrapped so it calls `updateStreetCrowd()` **every frame**. When no music plays, `updateStreetCrowd()` sets `u.walkTimer=0` for every NPC, which means "pick a new direction now", 60 times a second. That's the "ADHD" spinning.
2. **Floating:** NPC legs are too short. The shoe bottom is at 0.76 − 0.44 − 0.065 ≈ **0.25 m**, so every NPC hovers 25 cm above the ground.
3. NPCs turn **instantly** (`n.rotation.y=Math.atan2(dx,dz)`).
4. Some NPCs spawn inside a "no walking" zone and can never step out, so they're trapped.
5. Walking NPCs ignore `worldBlockers` (benches, cars, fences), even though the player collides with them.
6. NPCs only wander 2–8 m from home. gitDlaZy wants a **30 × 30 m** area per NPC.

**What it does (use this if the code below no longer matches):**
- (a) Remove `u.walkTimer=0;` from the "no music" reset in `updateStreetCrowd()`.
- (b) Create NPCs 0.22 m lower (`npc()` group y = −0.22) so their feet touch the ground. Everything attached to an NPC moves down with it. Skaters set their own height, so they stay as before.
- (c) In `updateNpcMovement()`:
  - when an NPC reaches its spot, 20% of the time it stands still for 1–3 s (patrols and crowd joiners excluded),
  - turning is smooth, at most 6° per frame,
  - if a step is blocked, the NPC tries a small step to the left or right; if that's blocked too, it waits ~0.5 s,
  - an NPC that's already inside a blocked spot is allowed to walk out,
  - wander targets are 2–15 m from home, with a 18–24 s timeout.
- (d) `npcSpotBlocked()` also checks `worldBlockers` (using the game's own `worldBlockerPenetration`, radius 0.35).

**(a) The real bug.** Find this code in `updateStreetCrowd()` (it appears exactly once):
```
for(const n of npcs){const u=n.userData;u.crowdListening=false;u.crowdJoining=false;u.beatReaction='none';u.walkTimer=0;clearNpcMusicThought(n)}
```
Replace it with:
```
for(const n of npcs){const u=n.userData;u.crowdListening=false;u.crowdJoining=false;u.beatReaction='none';clearNpcMusicThought(n)}
```

**(b) Feet on the ground.** Find this code in `npc()` (it appears exactly once):
```
const g=new THREE.Group();g.position.set(x,0,z);city.add(g);
```
Replace it with:
```
const g=new THREE.Group();g.position.set(x,-.22,z);city.add(g);
```

**(c1) Short pauses.** Find this code in `updateNpcMovement()` (it appears exactly once):
```
u.walkTimer-=dt;if(u.walkTimer<=0||Math.hypot(u.targetX-n.position.x,u.targetZ-n.position.z)<.55){
```
Replace it with:
```
if(u.idleTime>0&&!u.crowdJoining){u.idleTime-=dt;u.walking=false;const l=n.children[3],r=n.children[4];if(l&&r){l.rotation.x+=(0-l.rotation.x)*Math.min(1,dt*10);r.rotation.x+=(0-r.rotation.x)*Math.min(1,dt*10)}continue}u.walkTimer-=dt;if(u.walkTimer<=0||Math.hypot(u.targetX-n.position.x,u.targetZ-n.position.z)<.55){if(!u.patrolRoute?.length&&!u.crowdJoining&&Math.random()<.2)u.idleTime=1+Math.random()*2;
```

**(c2) Smooth turning, side-stepping, escaping.** Find this code in `updateNpcMovement()` (it appears exactly once):
```
if(!npcSpotBlocked(nx,nz,n)){n.position.x=nx;n.position.z=nz;n.rotation.y=Math.atan2(dx,dz);u.walkPhase+=dt*8}else{u.walkTimer=0}
```
Replace it with:
```
let mx=nx-n.position.x,mz=nz-n.position.z,free=!npcSpotBlocked(nx,nz,n)||npcSpotBlocked(n.position.x,n.position.z,n);if(!free){for(const a of [.7,-.7,1.4,-1.4]){const c=Math.cos(a),s=Math.sin(a),sx=mx*c-mz*s,sz=mx*s+mz*c;if(!npcSpotBlocked(n.position.x+sx,n.position.z+sz,n)){mx=sx;mz=sz;free=true;break}}}if(free){n.position.x+=mx;n.position.z+=mz;let turn=Math.atan2(mx,mz)-n.rotation.y;turn=Math.atan2(Math.sin(turn),Math.cos(turn));n.rotation.y+=THREE.MathUtils.clamp(turn,-dt*6,dt*6);u.walkPhase+=dt*8}else{u.walkTimer=0;u.idleTime=.4+Math.random()*.5}
```

**(c3) Wander area 30 × 30 m.** Find this code in `updateNpcMovement()` (it appears exactly once):
```
u.walkTimer=2.5+Math.random()*4;let found=false;for(let tries=0;tries<12;tries++){const a=Math.random()*Math.PI*2,d=2+Math.random()*6,
```
Replace it with:
```
u.walkTimer=18+Math.random()*6;let found=false;for(let tries=0;tries<12;tries++){const a=Math.random()*Math.PI*2,d=2+Math.random()*13,
```

**(d) Don't walk through benches, cars and fences.** Find this code at the end of `npcSpotBlocked()` (it appears exactly once):
```
for(const other of npcs){if(other!==n&&Math.hypot(x-other.position.x,z-other.position.z)<.85)return true}return false}
```
Replace it with:
```
for(const other of npcs){if(other!==n&&Math.hypot(x-other.position.x,z-other.position.z)<.85)return true}for(const b of worldBlockers){if(!Number.isFinite(b.x)||!Number.isFinite(b.z))continue;const reach=(b.halfW||0)+(b.halfD||0)+.5;if(Math.abs(x-b.x)<reach&&Math.abs(z-b.z)<reach&&worldBlockerPenetration(x,z,b,.35)>0)return true}return false}
```

**How to test:** walk around the city with no music on.
- NPCs walk calmly, turn smoothly and sometimes pause.
- Nobody spins in place.
- Their feet touch the ground.
- They walk around cars and benches.
- Skaters, police chases, music crowds and jams still work.

---

### #24: Night has no visible street light → symmetric lanterns along the whole main street
**Status:** 🟢 Done in `a4407fd` · **Severity:** Medium (night is almost black) · **Requested by:** gitDlaZy · **Based on:** `integration/combined-game` @ `634413c` (still matches `393568b`)
**Tested:** ✅ in a browser on `634413c`, with the clock set to 22:00:
- Before: the main street is almost black. You can't see any lamp light on the ground.
- After: warm pools of light along both sidewalks of the main street, in matching rows. You can see the road, the shops and the NPCs.
- At 12:00 the lanterns are off (same as before). Startup test passes, no errors. Speed in the test browser is the same as before (8 fps before, 8 fps after, in a slow software browser).

**Problem (simple):** the game uses three.js r160, which measures light strength in real-world units. The lamps are set to strength `1.45`, which in those units is about one candle 5 m up, so they're invisible. Also, the main-street lamps are only in the middle part (x −48 to 48) and the rows aren't symmetric (`z=-7` on one side, `z=13` on the other). And the ~50 side-street lamps each carry their own real light (also invisible). That many lights costs phones speed for nothing.

**What it does (use this if the code below no longer matches):**
- Main street: one lantern on each sidewalk (`z=-8.5` and `z=8.5`), every 16 m from x −96 to 96 (13 pairs = 26 lanterns), bright enough to see (`40`, softer fade-out `1.4`).
- Side-street lamps keep their glowing bulbs (they still switch on at night) but no longer get their own (invisible) light, which makes the game lighter for phones.

**(a)** Find this code (it appears exactly once):
```
const point=new THREE.PointLight(0xffc887,0,25);point.position.set(x,4.65,z);city.add(point);cityLights.push({point,bulb,base:illuminate?1.45:1.05});}for(let x=-48;x<=48;x+=16){lamp(x,-7);lamp(x,13)}
```
Replace it with:
```
let point=null;if(illuminate){point=new THREE.PointLight(0xffc887,0,24,1.4);point.position.set(x,4.65,z);city.add(point)}cityLights.push({point,bulb,base:illuminate?40:0});}for(let x=-96;x<=96;x+=16){lamp(x,-8.5);lamp(x,8.5)}
```

**(b)** Find this code in `updateGameClock` (it appears exactly once):
```
for(const light of cityLights){light.point.intensity=light.base*nightFactor;
```
Replace it with:
```
for(const light of cityLights){if(light.point)light.point.intensity=light.base*nightFactor;
```
(The rest of that line stays the same. This is needed because side-street lamps no longer have a light.)

**How to test:** play until 19:00 (or wait for night). The main street should have matching rows of lanterns on both sides, all lighting the ground. Side-street lamp bulbs still glow. During the day nothing changes.

---

### #25: Clock next to the area name
**Status:** 🟢 Done in `ed3e4a8` · **Type:** Small feature, requested by gitDlaZy · **Based on:** `integration/combined-game` @ `393568b`
**Tested:** ✅ in a browser on `634413c`. The top right shows "RHYTHM BOULEVARD ☀️ 13:00", with 🌙 from 19:00 to 07:00, and it updates with the game clock. The small radar clock stays where it is. Startup test passes, no errors.

**Problem (simple):** the game already has a day/night clock, but it's tiny (9 px) in the corner of the city radar. Players can't easily see what time it is.

**What it does (use this if the code below no longer matches):** adds a `<b id="districtClock">` right after `<b id="district">`. `updateGameClock()` writes the same time text there, with ☀️ or 🌙 in front. The `#district` text itself is untouched, so the area-name code keeps working.

**(a)** Find this code (HTML) (it appears exactly once):
```
<b id="district">RHYTHM BOULEVARD</b><br>
```
Replace it with:
```
<b id="district">RHYTHM BOULEVARD</b> <b id="districtClock" style="color:#f0c47c;margin-left:6px;white-space:nowrap">☀️ 16:00</b><br>
```

**(b)** Find this code in `updateGameClock()` (it appears exactly once):
```
if(label)label.textContent=String(Math.floor(hour)).padStart(2,'0')+':'+String(mins).padStart(2,'0');
```
Replace it with:
```
const clockText=String(Math.floor(hour)).padStart(2,'0')+':'+String(mins).padStart(2,'0');if(label)label.textContent=clockText;const districtClock=document.querySelector('#districtClock');if(districtClock)districtClock.textContent=(hour>=19||hour<7?'🌙 ':'☀️ ')+clockText;
```

**How to test:** look at the top right. The time should be next to the area name and change with the radar clock. At 19:00 the ☀️ becomes 🌙.

---

### #26: Better-looking cars
**Status:** 🟢 Done in `85d5f1a` · **Type:** Looks, requested by gitDlaZy · **Based on:** `integration/combined-game` @ `393568b`
**Tested:** ✅ in a browser on `634413c`, with before/after screenshots. Before: two boxes. After: a real car shape. Startup test passes, no errors.

**Problem (simple):** `car()` (used for the 3 trunk-dealer cars) is a box with a glass box on top. The wheels are also turned the wrong way: `rotation.z` points their round side to the front, not to the side.

**What it does (use this if the code below no longer matches):** rebuilds the car body inside `car()` in the **same size** (4 × 1.8 m, so the existing `worldBlockers` entry still fits):
- lower body, hood, trunk, roof,
- glass cabin with pillars,
- bumpers, grille,
- glowing headlights and red taillights,
- mirrors,
- wheels turned the right way (`rotation.x`) with chrome hubcaps.

The trunk-dealer shelf and items after it are unchanged.

Find this code (the start of `car()`; everything after it stays the same) (it appears exactly once):
```
function car(x,z,c){let g=new THREE.Group();g.position.set(x,0,z);city.add(g);box(g,0,.6,0,4,.7,1.8,mat(c,.4,.2));box(g,-.1,1.15,0,2.2,.7,1.5,M.glass);for(let a of [-1.3,1.3])for(let b of [-.95,.95]){let w=cyl(g,a,.4,b,.38,.38,.2,M.dark);w.rotation.z=Math.PI/2}
```
Replace it with:
```
function car(x,z,c){let g=new THREE.Group();g.position.set(x,0,z);city.add(g);const paint=mat(c,.32,.35),trim=mat(0x16181b,.6,.3),chrome=mat(0xc9ccd0,.25,.85);box(g,0,.55,0,4,.5,1.8,paint);box(g,1.35,.86,0,1.3,.14,1.74,paint);box(g,-1.45,.86,0,1.1,.14,1.74,paint);box(g,-.1,1.12,0,2.1,.5,1.62,M.glass);box(g,-.15,1.4,0,1.75,.07,1.66,paint);for(const s of [-.8,.8]){box(g,.88,1.12,s,.08,.5,.07,paint);box(g,-1.1,1.12,s,.08,.5,.07,paint);box(g,-.1,1.12,s,.07,.5,.07,paint)}box(g,2.03,.45,0,.1,.22,1.76,trim);box(g,-2.03,.45,0,.1,.22,1.76,trim);box(g,2.01,.66,0,.06,.16,.8,trim);const headLamp=new THREE.MeshStandardMaterial({color:0xfff1cf,emissive:0xffe2a8,emissiveIntensity:.6}),tailLamp=new THREE.MeshStandardMaterial({color:0x8a1b17,emissive:0xd3261e,emissiveIntensity:.5});for(const s of [-.62,.62]){box(g,2.01,.68,s,.06,.13,.3,headLamp);box(g,-2.01,.7,s,.06,.12,.32,tailLamp)}for(const s of [-1,1])box(g,.75,1,s*.96,.14,.09,.12,trim);for(let a of [-1.3,1.3])for(let b of [-.86,.86]){let w=cyl(g,a,.36,b,.36,.36,.26,M.dark);w.rotation.x=Math.PI/2;let hub=cyl(g,a,.36,b+Math.sign(b)*.14,.2,.2,.03,chrome);hub.rotation.x=Math.PI/2}
```

**How to test:** walk to the parked dealer cars on the main street (around x −5, 13 and 34). They should look like cars, with the wheels on the sides. The dealer table on the side still works.

---

### #27: Remove the useless posts (bollards) along the main-street sidewalks
**Status:** 🟢 Done in `09e2254` · **Type:** Cleanup, requested by gitDlaZy · **Based on:** `integration/combined-game` @ `393568b`
**Tested:** ✅ in a browser on `634413c`. Before: 22 posts and 22 invisible walls. After: 0 posts and 0 walls. Startup test passes, no errors.

**Problem (simple):** 22 small gold posts (0.7 m tall, every 11 m at z = ±11.8, x −55 to 55) do nothing, but `registerStaticWorldColliders()` turns them into obstacles that stop the player.

**What it does (use this if the code below no longer matches):** delete the loop that creates these posts. Their invisible walls disappear automatically.

Find this code (it appears exactly once):
```
for(let x=-55;x<=55;x+=11){cyl(city,x,.35,-11.8,.09,.09,.7,M.gold);cyl(city,x,.35,11.8,.09,.09,.7,M.gold)}
```
Delete it (replace it with nothing).

**How to test:** walk along both main-street sidewalks. There are no small gold posts, and nothing invisible stops you.

---

### #28: 10 street traders wear plain white (their shirt colour is missing)
**Status:** 🟢 Done in `a46b0af` · **Severity:** Low (looks only) · **Found by:** full debug session · **Based on:** `integration/combined-game` @ `09e2254` (rechecked on `7a0145d`: still needed, find text still matches once)
**Tested:** ✅ in a browser on `09e2254`. Before: 10 traders had no shirt colour, and the browser console showed `THREE.Material: parameter 'color' has value of undefined.` 10 times at startup. After: 0 white traders and no warning. The startup test and the full menu sweep pass, with no new errors.

**Problem (simple):** street traders get their shirt colour from a list of only **3** colours (`[...][i]`), but there are 13 traders. Trader 4 and up get "nothing", so three.js falls back to plain white. These are Riff, Echo, Skitz, D-Low, Moxie, Rex, Vex, Nox, Sly and Juno.

**What it does (use this if the code below no longer matches):** where `streetTraders.forEach` creates each trader with `npc(...)`, reuse the 3 colours in a loop by using `i%3` instead of `i`.

Find this code (it appears exactly once):
```
npc(t.x,t.z,[0xd19a54,0x5a9a91,0x9b668e][i],t.name)
```
Replace it with:
```
npc(t.x,t.z,[0xd19a54,0x5a9a91,0x9b668e][i%3],t.name)
```

**How to test:** open the browser console (F12) and reload. The `'color' has value of undefined` warning is gone. Walk to a trader like Echo · Sample Dealer or Juno · Night Market Paint: their shirt is now coloured, not white.

---

### #29: 🚨 Playing your own imported music freezes the whole game
**Status:** 🟢 Done in `6d5025e` · **Severity:** High (the game stops while the music plays) · **Based on:** `integration/combined-game` @ `7a0145d`
**Tested:** ✅ in a browser on `7a0145d`. Test: import a WAV at the Home Jukebox, press PLAY, then hold W. Before: the player moves **0 m**, the "GAME UPDATE ERROR · SEE BROWSER CONSOLE" banner appears, and the console shows `ReferenceError: boomboxAudioOwnerIndex is not defined`. After: the player walks normally (5.6 m in 1.5 s), with no banner and no errors. The startup test passes with all open fixes (#28, #29, #30) applied together.

**Problem (simple):** commit `6dbb448` ("Restrict NPC boomboxes to built-in beats") deleted the line `let boomboxAudioOwnerIndex=null;` together with `playNpcBoomboxTrack`. But the very first line of `update()` (the code that runs every frame) still reads `boomboxAudioOwnerIndex` whenever an imported track is playing. The name no longer exists, so `update()` crashes on every frame: the player, the NPCs and the camera all stop for as long as the song plays. This happens with the Home Jukebox and "▶ PLAY CURRENT TRACK".

**What it does (use this if the code below no longer matches):** declare the variable again (with the value `null`), next to the other imported-track variables. Then `update()` works again. Because NPCs no longer play imported music, it simply stays `null`.

Find this code (it appears exactly once):
```
let importedTrackGain=null,importedTrackSource=null;
```
Replace it with:
```
let importedTrackGain=null,importedTrackSource=null,boomboxAudioOwnerIndex=null;
```

**How to test:** open the Home Jukebox, add any WAV/MP3, press play, close the window and walk around. You can move, and no "GAME UPDATE ERROR" banner appears at the top.

---

### #30: New cars: the wheels face forward again
**Status:** 🟢 Done in `e596446` · **Severity:** Low (looks only) · **Based on:** `integration/combined-game` @ `7a0145d`
**Tested:** ✅ in a browser on `7a0145d`, with screenshots from the side and the front. Before: from the side the wheels are thin upright ovals (we see their edge), and from the front they look round. After: from the side the wheels are round with a hubcap and 5 wheel nuts, and from the front they look thin, the way real wheels do. No errors.

**Problem (simple):** the nicer new car model (`d3ae479` / `531817e`) turns the tyre, hubcap and centre cap so they face the front of the car instead of the side. This is the same problem #26 fixed for the old car. The wheel nuts are also placed on the wrong side.

**What it does (use this if the code below no longer matches):** inside `car()`, in the `// Wheels:` loop: remove `wheel.rotation.y=Math.PI/2;` (a torus already faces sideways), change `rotation.z` to `rotation.x` for `hub` and `centre`, and place the 5 wheel nuts in a circle around x/y instead of y/z.

Find this code (these 4 lines appear exactly once):
```
  const wheel=new THREE.Mesh(new THREE.TorusGeometry(.29,.105,12,28),rubber);wheel.rotation.y=Math.PI/2;wheel.position.set(px,.39,side*.87);g.add(wheel);
  const hub=new THREE.Mesh(new THREE.CylinderGeometry(.205,.205,.075,24),chrome);hub.rotation.z=Math.PI/2;hub.position.set(px,.39,side*.88);g.add(hub);
  const centre=new THREE.Mesh(new THREE.CylinderGeometry(.075,.075,.085,18),trim);centre.rotation.z=Math.PI/2;centre.position.set(px,.39,side*.91);g.add(centre);
  for(let k=0;k<5;k++){const a=k*Math.PI*2/5;const lug=new THREE.Mesh(new THREE.SphereGeometry(.018,8,6),trim);lug.position.set(px,.39+Math.cos(a)*.13,side*.925+Math.sin(a)*.13);g.add(lug)}
```
Replace it with:
```
  const wheel=new THREE.Mesh(new THREE.TorusGeometry(.29,.105,12,28),rubber);wheel.position.set(px,.39,side*.87);g.add(wheel);
  const hub=new THREE.Mesh(new THREE.CylinderGeometry(.205,.205,.075,24),chrome);hub.rotation.x=Math.PI/2;hub.position.set(px,.39,side*.88);g.add(hub);
  const centre=new THREE.Mesh(new THREE.CylinderGeometry(.075,.075,.085,18),trim);centre.rotation.x=Math.PI/2;centre.position.set(px,.39,side*.91);g.add(centre);
  for(let k=0;k<5;k++){const a=k*Math.PI*2/5;const lug=new THREE.Mesh(new THREE.SphereGeometry(.018,8,6),trim);lug.position.set(px+Math.sin(a)*.13,.39+Math.cos(a)*.13,side*.925);g.add(lug)}
```

**How to test:** walk to one of the 3 parked trunk-dealer cars and look at it from the side. You see round wheels with silver hubcaps. From the front, the wheels look thin.

---

### #31: Inventory tabs: records, CDs and packs end up in the wrong tab
**Status:** 🟢 Done in `661f2dc` · **Severity:** Medium (items look "lost" in the wrong tab) · **Found by:** debug session of the new features · **Based on:** `integration/combined-game` @ `7a0145d`
**Tested:** ✅ in a browser on `7a0145d` with a test save of 20 real game items. Before: 7 of 20 were in the wrong tab, and in a screenshot all tab buttons looked the same. After: all 20 are in the right tab, and the open tab is highlighted. The startup test passes with all open fixes (#28–#31) applied together, with no errors.

**Problem (simple):** the new tabs guess the tab from the item's **name**. Many names don't contain the words it looks for, or contain misleading ones:
- Records like *Midnight Soul 7-inch Single*, *Concrete Jungle 12-inch* and *Neon City Soundtrack* go to **Other** instead of **Vinyl**.
- *Chrome Record-Club Pin* and *Gold Record Sleeve* go to **Vinyl** because their names contain "record".
- *Mixtape Memories CD* goes to **Mixtapes**, and *Full Album* (made from 2 Single CDs) goes to **Other**, instead of **CDs**.
- *Basement Breaks · Drum Pack* goes to **Other**, and *Unreleased Garden Tapes · Hidden Pack* goes to **Mixtapes**, instead of **Sample Packs**.
- *Keyboard Pro Gloves* (a mission reward) goes to **Studio Equipment**.
- Also: the tabs that aren't open get the class `secondary`, but that class has no style, so every tab button looks the same.

**What it does (use this if the code below no longer matches):** `fsInventoryCategory()` first looks the item up in the game's own crate list `storeDigLoot`, where every record, CD, tape and pack already has a `type` (for example `'Vinyl record'`, `'CD Single'`, `'Sound pack'`), and uses that. Only items that aren't in that list fall back to name guessing, which is improved: CD before tape, pins and sleeves aren't vinyl, and gloves and unlocks aren't equipment. The tab buttons get a colour for the open tab.

**Fix A.** Find this code (it appears exactly once):
```
function fsInventoryCategory(name){
 const n=String(name||'').toLowerCase();
 if(/sample pack|sound pack|fx pack|breaks pack|soul chops|vocal texture/.test(n))return 'Sample Packs';
 if(/mixtape|cassette|tape/.test(n))return 'Mixtapes';
 if(/\bcd\b|compact disc|minidisc/.test(n))return 'CDs';
 if(/vinyl|\b45\b|record|\blp\b|pressing|picture disc/.test(n))return 'Vinyl';
 if(/mixer|drum machine|drum computer|keyboard|sampler|mpc|controller|studio cable|audio interface|microphone|monitor|turntable|headphones|production computer|production desk|synth|equipment|midi/.test(n))return 'Studio Equipment';
 return 'Other';
}
```
Replace it with:
```
function fsInventoryCategory(name){
 const n=String(name||'').toLowerCase();
 // Items from the crate-digging lists already know their own type: use that first.
 const known=Object.values(typeof storeDigLoot==='object'&&storeDigLoot?storeDigLoot:{}).flat().find(x=>String(x?.name||'').toLowerCase()===n);
 if(known){
  const t=String(known.type||'').toLowerCase();
  if(known.pack||/sound pack/.test(t))return 'Sample Packs';
  if(/\bcd\b|minidisc/.test(t))return 'CDs';
  if(/cassette|tape|mixtape/.test(t))return 'Mixtapes';
  if(/vinyl|record|\blp\b|\bep\b|pressing|picture disc|white label|album|box set/.test(t))return 'Vinyl';
  if(/production gear/.test(t))return 'Studio Equipment';
  return 'Other';
 }
 if(/sample pack|sound pack|fx pack|breaks pack|drum pack|hidden pack|soul chops|vocal texture/.test(n))return 'Sample Packs';
 if(/\bcd\b|compact disc|minidisc|full album/.test(n))return 'CDs';
 if(/mixtape|cassette|tape/.test(n))return 'Mixtapes';
 if(/\bpin\b|sleeve|sticker|patch|charm|badge/.test(n))return 'Other';
 if(/vinyl|\b45\b|record|\blp\b|pressing|picture disc/.test(n))return 'Vinyl';
 if(/gloves|unlock/.test(n))return 'Other';
 if(/mixer|drum machine|drum computer|keyboard|sampler|mpc|controller|studio cable|audio interface|microphone|monitor|turntable|headphones|production computer|production desk|synth|equipment|midi/.test(n))return 'Studio Equipment';
 return 'Other';
}
```

**Fix B.** Find this code (it appears exactly once):
```
'<button class="'+(fsInventoryActiveTab===t?'':'secondary')+'" style="margin:4px 5px 4px 0;padding:9px 12px" onclick=
```
Replace it with:
```
'<button class="'+(fsInventoryActiveTab===t?'':'secondary')+'" style="margin:4px 5px 4px 0;padding:9px 12px;'+(fsInventoryActiveTab===t?'background:#20d6c7;color:#071014;border-color:#20d6c7':'opacity:.72')+'" onclick=
```

**How to test:** collect or buy some records, CDs and packs (for example by crate digging at Corner Records), then open INVENTORY and click each tab. Each item is in the tab you'd expect, and the open tab is coloured.

---

### #32: NEW: the new FlippingSoundz player character
**Status:** 🟢 Done in `a6a7a49` · **Type:** New look, requested by the owner (design pictures made with ChatGPT, colour list from the owner) · **Based on:** `integration/combined-game` @ `7a0145d`
**Tested:** ✅ in a browser on `7a0145d`, with all open fixes (#28–#32) applied together. Startup test passes on desktop and phone, walking works, Flip the Kit and the boombox still work, no errors. Screenshots from the front, side, face, at noon and at night, and with a cap, headphones, glasses and the locs hairstyle. The rendered colours were measured and come out close to the owner's colour list.

**What it is (simple):** the player gets the new look from the design picture: a bigger toy-figure head with tousled blond hair (darker, shorter sides), big green eyes and a smile, a baggy black sweater with the FlippingSoundz logo, baggy black pants with a gold stripe, and chunky black high-tops with a gold toe, heel and sole. It has a soft cartoon look (toon shading + a thin black outline), and its colours stay the same at noon and at night.

**What still works:**
- Changing skin, hair, sweater, pants, shoes and eye colour, body type, freckles, beard and moustache. The darker hair sides and the eyebrows follow the hair colour automatically.
- Walking, running, crouching, jumping and riding: all the "joints" are in the same place as before.
- Hats, headphones, glasses and the other hairstyles: they are moved into the bigger head (Fix B), so they grow with it and still fit.

**Known limits (for a later step):** the old clothing items don't have the cartoon look yet. The blond tufts poke out from under a cap. Joggers and cargo pants are hidden inside the wider pant legs. NPCs keep their old look. Players who already have a save keep their saved colours (they can change them in the character menu).

**What it does (use this if the code below no longer matches):**
- **Fix A:** replaces the code that builds the player, from `const upperBody=new THREE.Group();` up to (not including) `avatar.userData={upperBody,...`. All names other code uses stay the same: `characterStyle`, `characterParts` (torso, head, hair, shoes), `upperBody`, `hipPivot`, `legPivots`, `kneePivots`, `footPivots`, `armPivots`, `legParts`, `armParts`, `skinDetail`, `eyeIrisParts`, `eyePupilParts`, `freckleParts`, `beardShape`, `moustacheLeft`/`moustacheRight`, `playerChain`, `hoodiePocket`, `hoodieSeam`, `hairLock`. New: `fsHead`, a group 25% bigger that holds the head.
- **Fix B:** `wardrobeGroup()` puts hair, hat, headphones and glasses items in `fsHead`.
- **Fix C:** new players start without the gold chain.
- **Fix D:** pale skin is added to the random-look skin tones.

**Fix A.** Find this code (it appears exactly once; it's the whole block that builds the player):
```
const upperBody=new THREE.Group();upperBody.position.y=0;avatar.add(upperBody);
const characterStyle={skin:0x9b6c50,hair:0x17191b,shirt:0x253b43,pants:0x262d35,shoes:0x17191a,eyeColor:0x4b8f79,freckles:false,facialHair:'none',bodyType:'average'};
const characterParts={};
characterParts.torso=add(upperBody,new THREE.CapsuleGeometry(.27,.48,6,12),mat(characterStyle.shirt),0,1.17,0);
characterParts.head=add(upperBody,new THREE.SphereGeometry(.29,24,18),mat(characterStyle.skin),0,1.88,0);
characterParts.hair=add(upperBody,new THREE.SphereGeometry(.305,22,14,0,Math.PI*2,0,Math.PI/2),mat(characterStyle.hair),0,2.075,0);
const faceMat=mat(0x17191b,.42),skinDetail=mat(characterStyle.skin,.85);
for(const side of [-1,1]){add(upperBody,new THREE.SphereGeometry(.031,12,10),faceMat,side*.095,1.9,.265);add(upperBody,new THREE.SphereGeometry(.065,12,10),skinDetail,side*.285,1.86,0)}
// Add layered facial detail: eye whites, pupils, brows, ears and a shaped nose.
const eyePupilParts=[];for(const side of [-1,1]){add(upperBody,new THREE.SphereGeometry(.039,12,10),mat(0xe8e0d2),side*.095,1.905,.268);eyePupilParts.push(add(upperBody,new THREE.SphereGeometry(.019,10,8),mat(characterStyle.eyeColor,.35),side*.095,1.905,.302));box(upperBody,side*.095,1.968,.268,.095,.018,.025,mat(characterStyle.hair));add(upperBody,new THREE.SphereGeometry(.075,12,10),skinDetail,side*.292,1.865,0);}
add(upperBody,new THREE.SphereGeometry(.052,12,10),skinDetail,0,1.825,.298);const eyeIrisParts=[];for(const side of [-1,1])eyeIrisParts.push(add(upperBody,new THREE.SphereGeometry(.012,10,8),mat(characterStyle.eyeColor,.35),side*.095,1.905,.291));const faceDetails=new THREE.Group();upperBody.add(faceDetails);const freckleParts=[];for(const side of [-1,1])for(let i=0;i<4;i++){const f=add(faceDetails,new THREE.SphereGeometry(.009,7,6),mat(0x593b2d),side*(.105+i*.018),1.835-(i%2)*.018,.283);freckleParts.push(f)}const beardShape=add(faceDetails,new THREE.SphereGeometry(.17,16,10),mat(characterStyle.hair),0,1.765,.245);beardShape.scale.set(1,.58,.42);const moustacheLeft=add(faceDetails,new THREE.SphereGeometry(.075,12,8),mat(characterStyle.hair),-.055,1.79,.29);moustacheLeft.scale.set(1,.42,.55);const moustacheRight=add(faceDetails,new THREE.SphereGeometry(.075,12,8),mat(characterStyle.hair),.055,1.79,.29);moustacheRight.scale.set(1,.42,.55);
box(upperBody,0,1.765,.275,.09,.014,.012,mat(0x56352f));
cyl(upperBody,0,1.59,0,.095,.1,.18,skinDetail);
const playerChain=add(upperBody,new THREE.TorusGeometry(.2,.014,6,28),mat(0xc69b55,.3,.72),0,1.48,.015);playerChain.rotation.x=Math.PI/2;
const hoodiePocket=box(upperBody,0,.94,.255,.3,.19,.025,mat(0x1a252b,.85));
const hoodieSeam=box(upperBody,0,1.34,.268,.34,.025,.018,mat(0x8b9a98,.75));
const hoodieHood=add(upperBody,new THREE.TorusGeometry(.235,.075,8,24,Math.PI),mat(0x1b2b32,.9),0,1.53,-.17);hoodieHood.rotation.z=Math.PI;
const hoodieDrawstrings=[-1,1].map(side=>box(upperBody,side*.055,1.22,.286,.012,.22,.012,mat(0xc5b99e,.8)));
const shoulderSeams=[-1,1].map(side=>box(upperBody,side*.225,1.36,.205,.018,.12,.018,mat(0x87938f,.8)));
const hairLock=add(upperBody,new THREE.SphereGeometry(.12,12,10),mat(characterStyle.hair),-.2,1.97,.02);
const hipPivot=new THREE.Group();hipPivot.position.y=.78;avatar.add(hipPivot);
const legPivots=[],kneePivots=[],footPivots=[],armPivots=[],legParts=[],armParts=[];
for(const side of [-1,1]){
 const legPivot=new THREE.Group();legPivot.position.set(side*.17,0,0);hipPivot.add(legPivot);
 legParts.push(add(legPivot,new THREE.CapsuleGeometry(.13,.26,5,10),mat(characterStyle.pants),0,-.2,0));
 const kneePivot=new THREE.Group();kneePivot.position.y=-.4;legPivot.add(kneePivot);
 legParts.push(add(kneePivot,new THREE.CapsuleGeometry(.115,.22,5,10),mat(characterStyle.pants),0,-.19,0));
 const footPivot=new THREE.Group();footPivot.position.set(0,-.38,.08);kneePivot.add(footPivot);
 characterParts.shoes=characterParts.shoes||[];characterParts.shoes.push(box(footPivot,0,0,.12,.32,.16,.48,mat(characterStyle.shoes)));box(footPivot,0,-.075,.12,.335,.045,.5,mat(0x30363a,.72,.08));const toe=add(footPivot,new THREE.SphereGeometry(.13,12,8),mat(0x59636a,.7),0,.015,.29);toe.scale.set(1,.42,.8);for(let lace=0;lace<3;lace++)box(footPivot,0,.075,.045+lace*.065,.19,.012,.018,mat(0xd8d4c8,.6));
 legPivots.push(legPivot);kneePivots.push(kneePivot);footPivots.push(footPivot);
 const armPivot=new THREE.Group();armPivot.position.set(side*.36,1.38,0);upperBody.add(armPivot);
 const arm=add(armPivot,new THREE.CapsuleGeometry(.085,.32,5,10),mat(characterStyle.shirt),0,-.24,0);arm.rotation.z=side*.12;add(armPivot,new THREE.SphereGeometry(.09,12,10),mat(characterStyle.skin),0,-.49,.015);
 armParts.push(arm);armPivots.push(armPivot);
}

```
Replace it with:
```
const upperBody=new THREE.Group();upperBody.position.y=0;avatar.add(upperBody);
// FlippingSoundz player look (design 2026-12): toy-figure proportions, tousled blond hair, green eyes,
// baggy black sweater with the logo, baggy pants with a gold stripe, chunky black/gold high-tops.
// Toon shading + a thin outline give the soft "vinyl figure" look. All joints stay where they were,
// so walking, crouching, jumping and riding keep working; head wardrobe items scale with the bigger head.
const characterStyle={skin:0xf5d0b5,hair:0xebc36b,shirt:0x222222,pants:0x222222,shoes:0x191919,eyeColor:0x39783e,freckles:false,facialHair:'none',bodyType:'average'};
const characterParts={};
const fsToonRamp=new THREE.DataTexture(new Uint8Array([42,66,84]),3,1,THREE.RedFormat);fsToonRamp.minFilter=fsToonRamp.magFilter=THREE.NearestFilter;fsToonRamp.needsUpdate=true;
const tmat=c=>new THREE.MeshToonMaterial({color:c,gradientMap:fsToonRamp,toneMapped:false});
const fsGold=tmat(0xffb800),fsDarkTrim=tmat(0x191919),fsPupil=tmat(0x18271a);
// The head and everything on it live in one group that is 25% bigger than before.
// Inside it the old head coordinates are used (head centre 0,1.88,0), so hats, headphones, glasses and hairstyles still fit.
const fsHead=new THREE.Group();fsHead.scale.setScalar(1.25);fsHead.position.set(0,1.95-1.25*1.88,0);upperBody.add(fsHead);
// Body (always there, also under other tops) and the baggy sweater (the default "hoodie" top; it shares the shirt colour).
characterParts.torso=add(upperBody,new THREE.CapsuleGeometry(.27,.48,6,12),tmat(characterStyle.shirt),0,1.17,0);
const shirtMat=characterParts.torso.material;
const sweaterGroup=new THREE.Group();upperBody.add(sweaterGroup);
const sweaterBody=add(sweaterGroup,new THREE.CapsuleGeometry(.35,.34,8,24),shirtMat,0,1.1,0);sweaterBody.scale.z=.88;
for(const side of [-1,1]){const shoulder=add(sweaterGroup,new THREE.SphereGeometry(.18,18,12),shirtMat,side*.28,1.34,0);shoulder.scale.set(1,.85,.88)}
const sweaterHem=add(sweaterGroup,new THREE.CylinderGeometry(.34,.33,.12,28),fsDarkTrim,0,.74,0);sweaterHem.scale.z=.88;
const sweaterCollar=add(sweaterGroup,new THREE.TorusGeometry(.135,.045,10,24),fsDarkTrim,0,1.555,.01);sweaterCollar.rotation.x=Math.PI/2;
// FlippingSoundz logo, drawn in the cut-out letter style of the real logo (gold patches with black letters), wrapped around the chest.
const fsLogoCanvas=document.createElement('canvas');fsLogoCanvas.width=1024;fsLogoCanvas.height=256;
{const g=fsLogoCanvas.getContext('2d'),text='FLIPPING SOUNDZ',fonts=['900 128px Impact, Arial Black, sans-serif','900 112px Georgia, serif','900 120px Arial Black, sans-serif','700 116px Courier New, monospace'];
 const widths=[...text].map((ch,i)=>{if(ch===' ')return 38;g.font=fonts[(i*3)%fonts.length];return g.measureText(ch).width+24});const total=widths.reduce((a,b)=>a+b,0),fit=Math.min(1,980/total);g.translate((1024-total*fit)/2,128*(1-fit));g.scale(fit,fit);let x=0;
 for(let i=0;i<text.length;i++){const ch=text[i];if(ch===' '){x+=widths[i];continue}g.save();g.font=fonts[(i*3)%fonts.length];const w=widths[i]-6,tilt=((i*7)%5-2)*.035;g.translate(x+w/2,128);g.rotate(tilt);
  if(i%3!==1){g.fillStyle='#ffb800';g.fillRect(-w/2,-74,w,148);g.fillStyle='#111111'}else g.fillStyle='#ffb800';
  g.textAlign='center';g.textBaseline='middle';g.fillText(ch,0,6);g.restore();x+=widths[i]}}
const fsLogoTexture=new THREE.CanvasTexture(fsLogoCanvas);fsLogoTexture.colorSpace=THREE.SRGBColorSpace;fsLogoTexture.anisotropy=4;
const sweaterLogo=add(sweaterGroup,new THREE.CylinderGeometry(.353,.353,.19,28,1,true,-1,2),new THREE.MeshToonMaterial({map:fsLogoTexture,gradientMap:fsToonRamp,transparent:true,side:THREE.DoubleSide,toneMapped:false}),0,1.2,0);sweaterLogo.scale.z=.88;sweaterLogo.castShadow=false;sweaterLogo.userData.noOutline=true;
// The wardrobe code shows these two only with the default top.
const hoodiePocket=sweaterGroup,hoodieSeam=new THREE.Group();upperBody.add(hoodieSeam);
// Head and face (old coordinates, inside the bigger head group).
characterParts.head=add(fsHead,new THREE.SphereGeometry(.29,32,24),tmat(characterStyle.skin),0,1.88,0);characterParts.head.scale.set(1,1.03,.97);
// The character skips the game's film-style colour filter so its colours match the design. To keep it from turning
// too bright at noon, its shading follows the sun and sky light: same look in the afternoon, a bit darker at night.
const fsRampBase=[...fsToonRamp.image.data];let fsRampKey=-1;
characterParts.head.onBeforeRender=()=>{const f=THREE.MathUtils.clamp(4.74/Math.max(.1,sun.intensity+hemiLight.intensity),.55,1.9),key=Math.round(f*40);if(key===fsRampKey)return;fsRampKey=key;for(let i=0;i<3;i++)fsToonRamp.image.data[i]=Math.min(255,Math.round(fsRampBase[i]*f));fsToonRamp.needsUpdate=true};
const skinDetail=tmat(characterStyle.skin);
characterParts.hair=add(fsHead,new THREE.SphereGeometry(.302,28,14,0,Math.PI*2,0,Math.PI*.3),tmat(characterStyle.hair),0,1.885,-.02);characterParts.hair.rotation.x=-.2;
const hairMat=characterParts.hair.material;
// Shorter, darker sides and eyebrows follow the chosen hair colour automatically.
const hairSideMat=tmat(characterStyle.hair),browMat=tmat(characterStyle.hair);
const fsSyncHairShades=()=>{hairSideMat.color.copy(hairMat.color).multiplyScalar(.82);browMat.color.copy(hairMat.color).multiplyScalar(.62)};fsSyncHairShades();
const hairLock=new THREE.Group();fsHead.add(hairLock);
const hairSides=add(hairLock,new THREE.SphereGeometry(.297,28,16,0,Math.PI*2,0,Math.PI*.56),hairSideMat,0,1.885,-.012);hairSides.rotation.x=-.42;hairSides.onBeforeRender=fsSyncHairShades;
{const up=new THREE.Vector3(0,1,0),centre=new THREE.Vector3(0,1.885,0),rnd=i=>{const v=Math.sin(i*12.9898+4.1)*43758.5453;return v-Math.floor(v)};let n=0;
 for(const [polar,count] of [[0,2],[.28,8],[.55,12],[.8,14],[1.02,10]])for(let k=0;k<count;k++){
  const az=k*Math.PI*2/count+polar*2.1+rnd(n)*.4,normal=new THREE.Vector3(Math.sin(polar)*Math.sin(az),Math.cos(polar),Math.sin(polar)*Math.cos(az));n++;
  if(polar>.95&&normal.z<.35)continue; // the lowest ring is only the fringe over the forehead
  if(polar>.75&&normal.z<-.2&&rnd(n+50)>.5)continue;
  const fringe=normal.z>.45&&polar>.7,len=.16+rnd(n+7)*.09;
  const dir=fringe?new THREE.Vector3(normal.x*.6+.15,.35,.95).normalize():normal.clone().multiplyScalar(.6).add(new THREE.Vector3(.22+(rnd(n+3)-.5)*.3,.8,.18)).normalize();
  const tuft=new THREE.Mesh(new THREE.SphereGeometry(.075,10,8),hairMat);tuft.scale.set(1,len/.075*.55,.68);
  tuft.position.copy(centre).addScaledVector(normal,.27).addScaledVector(dir,len*.38);tuft.quaternion.setFromUnitVectors(up,dir);tuft.rotateY(az+rnd(n+9));tuft.castShadow=true;hairLock.add(tuft)}}
const eyePupilParts=[],eyeIrisParts=[];
for(const side of [-1,1]){
 const iris=add(fsHead,new THREE.SphereGeometry(.05,18,14),tmat(characterStyle.eyeColor),side*.098,1.9,.262);iris.scale.set(.72,1.18,.45);eyeIrisParts.push(iris);eyePupilParts.push(iris);
 const pupil=add(fsHead,new THREE.SphereGeometry(.03,14,10),fsPupil,side*.098,1.896,.281);pupil.scale.set(.7,1.1,.4);pupil.userData.noOutline=true;
 const shine=add(fsHead,new THREE.SphereGeometry(.011,8,6),new THREE.MeshBasicMaterial({color:0xffffff}),side*.098+.014,1.928,.29);shine.userData.noOutline=true;
 const brow=add(fsHead,new THREE.CapsuleGeometry(.016,.075,4,8),browMat,side*.1,1.99,.262);brow.rotation.z=Math.PI/2+side*.14;brow.userData.noOutline=true;
 const ear=add(fsHead,new THREE.SphereGeometry(.072,14,12),skinDetail,side*.285,1.865,-.01);ear.scale.set(.45,.95,.72);
}
const nose=add(fsHead,new THREE.SphereGeometry(.048,14,10),skinDetail,0,1.85,.285);nose.userData.noOutline=true;
const smile=add(fsHead,new THREE.TorusGeometry(.07,.011,6,20,Math.PI*.7),tmat(0x6b3b34),0,1.79,.262);smile.rotation.z=Math.PI*1.15;smile.rotation.x=-.2;smile.userData.noOutline=true;
const faceDetails=new THREE.Group();fsHead.add(faceDetails);const freckleParts=[];for(const side of [-1,1])for(let i=0;i<4;i++){const f=add(faceDetails,new THREE.SphereGeometry(.009,7,6),tmat(0xc98a68),side*(.105+i*.018),1.835-(i%2)*.018,.283);f.userData.noOutline=true;freckleParts.push(f)}const beardShape=add(faceDetails,new THREE.SphereGeometry(.17,16,10),hairMat,0,1.765,.245);beardShape.scale.set(1,.58,.42);const moustacheLeft=add(faceDetails,new THREE.SphereGeometry(.075,12,8),hairMat,-.055,1.79,.29);moustacheLeft.scale.set(1,.42,.55);const moustacheRight=add(faceDetails,new THREE.SphereGeometry(.075,12,8),hairMat,.055,1.79,.29);moustacheRight.scale.set(1,.42,.55);
cyl(upperBody,0,1.56,0,.1,.105,.12,skinDetail);
const playerChain=add(upperBody,new THREE.TorusGeometry(.2,.014,6,28),mat(0xc69b55,.3,.72),0,1.5,.04);playerChain.rotation.x=Math.PI/2;playerChain.userData.noOutline=true;playerChain.visible=false;
// Legs (baggy pants with a gold side stripe) and chunky high-top sneakers. Joint positions are unchanged.
const hipPivot=new THREE.Group();hipPivot.position.y=.78;avatar.add(hipPivot);
const legPivots=[],kneePivots=[],footPivots=[],armPivots=[],legParts=[],armParts=[];
characterParts.shoes=[];
for(const side of [-1,1]){
 const legPivot=new THREE.Group();legPivot.position.set(side*.17,0,0);hipPivot.add(legPivot);
 const pantsMat=tmat(characterStyle.pants);
 legParts.push(add(legPivot,new THREE.CapsuleGeometry(.165,.22,6,16),pantsMat,0,-.2,0));
 const thighStripe=box(legPivot,side*.16,-.2,0,.03,.42,.06,fsGold);thighStripe.userData.noOutline=true;
 const kneePivot=new THREE.Group();kneePivot.position.y=-.4;legPivot.add(kneePivot);
 legParts.push(add(kneePivot,new THREE.CylinderGeometry(.16,.178,.3,18),pantsMat,0,-.15,0));
 for(const [y,r] of [[-.275,.176],[-.33,.168]]){const bunch=add(kneePivot,new THREE.TorusGeometry(r,.04,8,20),pantsMat,0,y,0);bunch.rotation.x=Math.PI/2;legParts.push(bunch)}
 const shinStripe=box(kneePivot,side*.172,-.15,0,.03,.3,.06,fsGold);shinStripe.userData.noOutline=true;
 const footPivot=new THREE.Group();footPivot.position.set(0,-.38,.08);kneePivot.add(footPivot);
 const shoe=new THREE.Group();shoe.scale.setScalar(1.15);shoe.position.y=.015;footPivot.add(shoe);
 const shoeMat=tmat(characterStyle.shoes);
 // Black heel/ankle part (follows the shoe colour) with a big gold toe, gold heel tab, gold side panels and a thick gold sole.
 characterParts.shoes.push(box(shoe,0,.02,-.03,.3,.19,.27,shoeMat));
 characterParts.shoes.push(cyl(shoe,0,.13,-.04,.14,.15,.2,shoeMat));
 const toe=add(shoe,new THREE.SphereGeometry(.155,18,12),fsGold,0,-.005,.19);toe.scale.set(.98,.66,1.15);
 const tongue=box(shoe,0,.09,.12,.17,.08,.14,shoeMat);tongue.rotation.x=-.35;characterParts.shoes.push(tongue);
 box(shoe,0,.08,-.165,.24,.16,.05,fsGold);
 for(const sx of [-1,1]){const panel=box(shoe,sx*.152,.0,-.03,.012,.1,.22,fsGold);panel.userData.noOutline=true}
 box(shoe,0,-.085,.08,.335,.085,.53,fsGold);
 for(let lace=0;lace<3;lace++){const l=box(shoe,0,.135-lace*.025,.07+lace*.045,.18,.018,.026,fsGold);l.rotation.x=-.35;l.userData.noOutline=true}
 legPivots.push(legPivot);kneePivots.push(kneePivot);footPivots.push(footPivot);
 const armPivot=new THREE.Group();armPivot.position.set(side*.36,1.38,0);upperBody.add(armPivot);
 const arm=add(armPivot,new THREE.CapsuleGeometry(.118,.3,6,14),shirtMat,0,-.23,0);arm.rotation.z=side*.1;
 const cuff=add(armPivot,new THREE.TorusGeometry(.09,.042,8,18),fsDarkTrim,side*-.045,-.44,0);cuff.rotation.x=Math.PI/2;
 const hand=add(armPivot,new THREE.SphereGeometry(.11,16,12),skinDetail,side*-.05,-.55,.015);hand.scale.set(.82,1,.7);
 const thumb=add(armPivot,new THREE.CapsuleGeometry(.032,.05,4,8),skinDetail,side*-.11,-.52,.06);thumb.rotation.z=side*.6;thumb.userData.noOutline=true;
 armParts.push(arm);armPivots.push(armPivot);
}
// Thin dark outline around the bigger character parts (the "inverted hull" trick: a slightly bigger copy, drawn inside-out).
{const outlineMat=new THREE.MeshBasicMaterial({color:0x0b0b0c,side:THREE.BackSide});const meshes=[];avatar.traverse(o=>{if(o.isMesh&&!o.userData.noOutline&&!o.material.transparent)meshes.push(o)});
 for(const o of meshes){if(!o.geometry.boundingSphere)o.geometry.computeBoundingSphere();const r=o.geometry.boundingSphere.radius;if(r<.045)continue;const line=new THREE.Mesh(o.geometry,outlineMat);line.scale.setScalar(Math.min(1.12,1+.014/r));line.castShadow=false;line.receiveShadow=false;line.userData.noOutline=true;o.add(line)}}
// A soft light that follows the player, so the character's colours read on the dark street.
const fsPlayerLight=new THREE.PointLight(0xfff0dc,.55,4,1.6);fsPlayerLight.position.set(0,2.5,1.8);avatar.add(fsPlayerLight);
```

**Fix B.** Find this code (it appears exactly once):
```
(['shoes','bottom'].includes(c)?hipPivot:upperBody).add(g)
```
Replace it with:
```
(['shoes','bottom'].includes(c)?hipPivot:['hair','hat','headphones','glasses'].includes(c)?fsHead:upperBody).add(g)
```

**Fix C.** Find this code (it appears exactly once):
```
chain:'gold',glasses:'none',boombox:'none'}
```
Replace it with:
```
chain:'none',glasses:'none',boombox:'none'}
```

**Fix D.** Find this code (it appears exactly once):
```
const skin=[0x5b382b,0x754b39,0x9b6c50,0xc18a65,0xe0b18a]
```
Replace it with:
```
const skin=[0x5b382b,0x754b39,0x9b6c50,0xc18a65,0xe0b18a,0xf5d0b5]
```

**How to test:** open the game in a private/incognito window, so you start as a new player without an old save. You see the new blond character in the black sweater with the gold logo. Walk, run, crouch and jump. Then put on a cap, headphones or glasses: they sit on the bigger head. Change the hair colour in the character menu: the sides and eyebrows follow.

---

### #33: Milo (boombox NPCs): "STOP SAVED BEAT LOOP" does not stop the beat
**Status:** 🟢 Done in `f368ae8` · **Severity:** Medium (you can't stop the music) · **Found by:** request from the owner · **Based on:** `integration/combined-game` @ `a6a7a49`
**Tested:** ✅ in a browser on `a6a7a49`, with all open fixes (#33–#45) applied together (startup test passes on desktop and phone, no errors). Test: start beat 3 from Milo's boombox list, then press STOP SAVED BEAT LOOP. Before: still **7 drum sounds per second** (it switched to beat 1). After: **0 sounds**. Started and stopped with the same button still works too.

**Problem (simple):** The STOP button calls `toggleNpcBeat(index)` without a beat number. The function only stops when the beat number matches the one that is playing, so if the beat was started from the boombox list, the numbers don't match: it stops the beat and starts beat 1 instead. The button text also didn't change after pressing it.

**What it does (use this if the code below no longer matches):** when no beat number is given, `toggleNpcBeat` always stops the loop of that NPC. The button switches its text between STOP and PLAY when you press it.

**Fix A.** Find this code (it appears exactly once):
```
if(npcLoopState?.index===index&&npcLoopState?.beatIndex===beatIndex){window.stopNpcBeat();return}
```
Replace it with:
```
if(npcLoopState?.index===index&&(beatIndex===undefined||npcLoopState?.beatIndex===beatIndex)){window.stopNpcBeat();return}
```

**Fix B.** Find this code (it appears exactly once):
```
'<button onclick="window.toggleNpcBeat('+ni+')">'
```
Replace it with:
```
'<button onclick="window.toggleNpcBeat('+ni+');this.textContent=this.textContent.startsWith(\'STOP\')?\'▶ PLAY MY SAVED BEAT WITH THEM\':\'STOP SAVED BEAT LOOP\'">'
```

**How to test:** Talk to Milo, open the boombox, play a beat. Talk to Milo again and press STOP SAVED BEAT LOOP: the music stops.

---

### #34: Jam session: STOP BEAT becomes START BEAT (and starts the beat again)
**Status:** 🟢 Done in `143b0f0` · **Severity:** Medium · **Found by:** request from the owner · **Based on:** `integration/combined-game` @ `a6a7a49`
**Tested:** ✅ in a browser on `a6a7a49`, with all open fixes (#33–#45) applied together (startup test passes on desktop and phone, no errors). Test: jam with Milo, press the button twice. Before: the label stays "⏹ STOP BEAT" and the second press does nothing (0 sounds). After: "⏹ STOP BEAT" → "▶ START BEAT" (0 sounds) → "⏹ STOP BEAT" (the beat plays again from count 1).

**Problem (simple):** STOP BEAT only stops. There was no way to get the jam beat back without leaving the jam and starting again.

**What it does (use this if the code below no longer matches):** one button, `toggleJamBeat()`: if a beat plays, it remembers which one (the NPC's jam beat or your own Beatmaker pattern), stops it and shows ▶ START BEAT. Pressed again, it starts that beat again from count 1. The NPC jam now remembers its NPC number (`index`) so it can be restarted. Also adds `restartJamGroove()`, used by #35 and #36.

**Fix A.** Find this code (it appears exactly once):
```
state={step:0,timer:null,bpm:p.bpm}
```
Replace it with:
```
state={step:0,timer:null,bpm:p.bpm,index}
```

**Fix B.** Find this code (it appears exactly once):
```
<button onclick="window.stopJamBeat()">⏹ STOP BEAT</button>
```
Replace it with:
```
<button id="jamBeatBtn" onclick="window.toggleJamBeat()">'+(window.jamBeatPlaying?.()?'⏹ STOP BEAT':'▶ START BEAT')+'</button>
```

**Fix C.** Find this code (it appears exactly once):
```
STOP BEAT stops the drum and music loops.
```
Replace it with:
```
STOP BEAT stops the drum and music loops, START BEAT brings the beat back from count 1.
```

**Fix D.** Find this code (it appears exactly once):
```
window.stopJamBeat=()=>{
```
Replace it with:
```
let lastJamBeat=null;window.jamBeatPlaying=()=>!!npcJamState||!!seqTimer;
function restartJamGroove(){if(npcJamState&&Number.isInteger(npcJamState.index)){const partner=npcJamState.partner;startNpcJam(npcJamState.index);if(npcJamState)npcJamState.partner=partner;return true}if(seqTimer){window.playPattern();return true}return false}
function updateJamBeatButton(){const b=document.querySelector('#jamBeatBtn');if(b)b.textContent=window.jamBeatPlaying()?'⏹ STOP BEAT':'▶ START BEAT'}
window.toggleJamBeat=()=>{if(window.jamBeatPlaying()){lastJamBeat=npcJamState&&Number.isInteger(npcJamState.index)?{type:'npc',index:npcJamState.index,partner:npcJamState.partner}:{type:'pattern'};window.stopJamBeat();updateJamBeatButton();return}const last=lastJamBeat;if(last?.type==='npc'&&npcs[last.index]){startNpcJam(last.index);if(npcJamState)npcJamState.partner=last.partner}else window.playPattern();updateJamBeatButton();const status=document.querySelector('#jamRecordStatus');if(status)status.textContent='Beat playing again from count 1.';say('JAM BEAT STARTED · from count 1.')};
window.stopJamBeat=()=>{
```

**How to test:** Jam with an NPC. Press STOP BEAT: the beat stops and the button says START BEAT. Press it: the beat comes back.

---

### #35: Recording a jam / MIDI: count-in and metronome
**Status:** 🟢 Done in `382650a` · **Severity:** New feature (requested by the owner) · **Found by:** request from the owner · **Based on:** `integration/combined-game` @ `a6a7a49`
**Tested:** ✅ in a browser on `a6a7a49`, with all open fixes (#33–#45) applied together (startup test passes on desktop and phone, no errors). Test: jam with Milo (91 BPM), START RECORDING. The status shows "COUNT-IN · 1 / 4" … "4 / 4", then "● RECORDING · metronome on". Clicks are heard during the count-in and while recording. Notes played after the count-in are saved with their time from count 1, and STOP RECORDING also stops the clicks.

**Problem (simple):** START RECORDING started recording immediately, without a count-in or metronome, so it was hard to play in time.

**What it does (use this if the code below no longer matches):** START RECORDING now gives 4 clicks (a count-in) at the tempo of the beat (or 90 BPM without a beat), then starts recording on count 1. A metronome clicks on every beat while recording (count 1 is a higher click). If a beat is playing, it is restarted so count 1 of the beat lines up with count 1 of the recording. Pressing STOP RECORDING during the count-in cancels it. Closing the jam window stops the metronome. Saved sessions get `startsOnCount1:true` (used by #36). Works together with #34 (if #34 is not applied, it still works, without restarting the beat).

**Fix A.** Find this code (it appears exactly once):
```
window.startJamRecording=()=>{jamRecording={name:(document.querySelector('#jamName')?.value||'Jam Session '+(savedJamSessions.length+1)).trim(),startedAt:performance.now(),notes:[],recording:true};const status=document.querySelector('#jamRecordStatus');if(status)status.textContent='RECORDING · Play notes on the piano or MIDI keyboard';say('JAM RECORDING STARTED · Play your melody.')}
```
Replace it with:
```
let jamMetronomeTimer=null;
function jamClick(accent){if(!audio)audio=new(window.AudioContext||window.webkitAudioContext)();ensureMasterAudio();if(audio.state==='suspended')audio.resume().catch(()=>{});const t=audio.currentTime+.01,o=audio.createOscillator(),g=audio.createGain();o.type='square';o.frequency.setValueAtTime(accent?1760:1175,t);g.gain.setValueAtTime(.0001,t);g.gain.exponentialRampToValueAtTime(accent?.32:.2,t+.003);g.gain.exponentialRampToValueAtTime(.0001,t+.07);o.connect(g);g.connect(audio.masterGain||audio.destination);o.start(t);o.stop(t+.09)}
function stopJamMetronome(){if(jamMetronomeTimer)clearTimeout(jamMetronomeTimer);jamMetronomeTimer=null}
// Count-in: 4 clicks, then recording starts on count 1 with a metronome click on every beat (louder on count 1).
window.startJamRecording=()=>{if(jamRecording?.countIn||jamRecording?.recording){say('Already recording. Press STOP RECORDING first.');return}stopJamMetronome();const bpm=npcJamState?.bpm||(seqTimer?seqBpm:90),beatMs=60000/bpm;const rec={name:(document.querySelector('#jamName')?.value||'Jam Session '+(savedJamSessions.length+1)).trim(),startedAt:0,notes:[],recording:false,countIn:true,bpm};jamRecording=rec;if(typeof restartJamGroove==='function')restartJamGroove();const t0=performance.now();let beat=0;const setStatus=t=>{const s=document.querySelector('#jamRecordStatus');if(s)s.textContent=t};const tick=()=>{if(jamRecording!==rec||(!rec.countIn&&!rec.recording)){stopJamMetronome();return}if(!(panel&&document.querySelector('#content .jamSessionPanel'))){if(rec.countIn)jamRecording=null;else{rec.recording=false;rec.duration=Math.max(500,performance.now()-rec.startedAt)}stopJamMetronome();return}if(rec.countIn&&beat===4){rec.countIn=false;rec.recording=true;rec.startedAt=performance.now();setStatus('● RECORDING · metronome on · play on the piano or MIDI keyboard');say('JAM RECORDING STARTED · Play your melody.')}if(rec.countIn)setStatus('COUNT-IN · '+(beat+1)+' / 4 · recording starts after the 4th click');jamClick(beat%4===0);beat++;jamMetronomeTimer=setTimeout(tick,Math.max(0,t0+beat*beatMs-performance.now()))};say('COUNT-IN · recording starts after 4 clicks · '+bpm+' BPM');tick()}
```

**Fix B.** Find this code (it appears exactly once):
```
window.stopJamRecording=()=>{
```
Replace it with:
```
window.stopJamRecording=()=>{stopJamMetronome();if(jamRecording?.countIn){jamRecording=null;const s=document.querySelector('#jamRecordStatus');if(s)s.textContent='Count-in cancelled.';say('COUNT-IN CANCELLED.');return}
```

**Fix C.** Find this code (it appears exactly once):
```
savedAt:new Date().toISOString()};savedJamSessions.push(session)
```
Replace it with:
```
savedAt:new Date().toISOString(),startsOnCount1:!!jamRecording.bpm};savedJamSessions.push(session)
```

**How to test:** Open a jam, press START RECORDING: you hear 1-2-3-4 clicks, then the recording starts with a click on every beat. Play some notes, STOP RECORDING, SAVE JAM.

---

### #36: "PLAY SESSION" of a saved jam starts on count 1
**Status:** 🟢 Done in `8dc4f2b` · **Severity:** Medium · **Found by:** request from the owner · **Based on:** `integration/combined-game` @ `a6a7a49`
**Tested:** ✅ in a browser on `a6a7a49`, with all open fixes (#33–#45) applied together (startup test passes on desktop and phone, no errors). Tested together with #34 and #35: PLAY SESSION restarts the jam beat at count 1 at the same moment the recorded notes start, with no errors.

**Problem (simple):** PLAY SESSION started the notes at a random moment of the beat that was already playing, so the melody was out of time with the beat. Old recordings also started with the silence from before the first note.

**What it does (use this if the code below no longer matches):** PLAY SESSION restarts the beat that is playing (if any) from count 1 together with the notes. Sessions recorded with the count-in (#35) keep their timing from count 1. Older sessions skip the silence before their first note.

Find this code (it appears exactly once):
```
jamRecording=null;session.notes.forEach(n=>jamPlaybackTimers.push(setTimeout(()=>playPianoNote(n.note,n.velocity||100),Math.max(0,n.at||0))));
```
Replace it with:
```
jamRecording=null;if(typeof restartJamGroove==='function')restartJamGroove();const lead=session.startsOnCount1?0:Math.min(...session.notes.map(n=>Math.max(0,n.at||0)));session.notes.forEach(n=>jamPlaybackTimers.push(setTimeout(()=>playPianoNote(n.note,n.velocity||100),Math.max(0,(n.at||0)-lead))));
```

**How to test:** Record and save a jam (with #35). Press PLAY SESSION while the beat plays: the melody starts together with count 1 of the beat.

---

### #37: New "■ STOP MUSIC" button next to INVENTORY
**Status:** 🟢 Done in `9c489e6` · **Severity:** New feature (requested by the owner) · **Found by:** request from the owner · **Based on:** `integration/combined-game` @ `a6a7a49`
**Tested:** ✅ in a browser on `a6a7a49`, with all open fixes (#33–#45) applied together (startup test passes on desktop and phone, no errors). Test: play the Beatmaker pattern and a boombox beat at the same time (19 sounds per second), then click STOP MUSIC: **0 sounds**, message "■ ALL MUSIC STOPPED". The button sits right next to INVENTORY, exactly level with it (measured: same top and height on PC and phone; all buttons get a 3 px margin from the game, so STOP MUSIC sets margin:0) and hides together with it while riding.

**Problem (simple):** There was no single way to stop all music; every kind of music had its own stop button somewhere else.

**What it does (use this if the code below no longer matches):** adds the button plus `window.stopAllMusic()`, which calls every existing stop function (Beatmaker, NPC boombox and jam beats, street music, jukebox, samples, sampler, beatbox, imported songs, saved jam playback, metronome).

**Fix A.** Find this code (it appears exactly once):
```
<button id="inventoryBtn"
```
Replace it with:
```
<button id="stopMusicBtn" aria-label="Stop all music" title="Stop all music right away">■ STOP MUSIC</button>
<button id="inventoryBtn"
```

**Fix B.** Find this code (it appears exactly once):
```
#inventoryBtn span{color:#e8bd70}
```
Replace it with:
```
#inventoryBtn span{color:#e8bd70}#stopMusicBtn{position:fixed;z-index:6;left:160px;top:14px;margin:0;background:linear-gradient(135deg,#4a2020f5,#171311f5);color:#fff1df;border:1px solid #e4ad6d;border-radius:10px;padding:0 13px;min-height:38px;font-size:11px;font-weight:950;letter-spacing:.1em;box-shadow:0 5px 20px #000b,0 0 16px #d58c4a33;white-space:nowrap}
```

**Fix C.** Find this code (it appears exactly once):
```
document.querySelector('#inventoryBtn').onclick=()=>window.inventoryScreen?.();
```
Replace it with:
```
document.querySelector('#inventoryBtn').onclick=()=>window.inventoryScreen?.();
// STOP MUSIC button: stops every beat, loop, jukebox, boombox, sample and jam playback at once.
window.stopAllMusic=()=>{const steps=[()=>window.stopPattern?.(),()=>window.stopNpcBeat?.(),()=>window.stopNpcJam?.(),()=>window.stopNpcStreetMusic?.(),()=>window.stopApartmentJukebox?.(),()=>window.stopCollectedSample?.(),()=>window.stopStoreSamplePreview?.(true),()=>window.stopSamplerPlayback?.(),()=>window.stopBeatboxPreview?.(),()=>window.stopCollectibleAudioPlayback?.(),()=>window.stopStreetTrack?.(),()=>{jamPlaybackTimers.forEach(clearTimeout);jamPlaybackTimers=[]},()=>{if(typeof stopJamMetronome==='function')stopJamMetronome()},()=>{if(importedTrack&&!importedTrack.paused){importedTrack.pause();importedTrack.currentTime=0}},()=>{npcBeatState.noteUntil=0;syncNpcBeat()},()=>{const b=document.querySelector('#jamBeatBtn');if(b)b.textContent='▶ START BEAT'}];for(const step of steps){try{step()}catch(e){}}say('■ ALL MUSIC STOPPED')};
{const stopBtn=document.querySelector('#stopMusicBtn'),invBtn=document.querySelector('#inventoryBtn');if(stopBtn&&invBtn){stopBtn.onclick=()=>window.stopAllMusic();const place=()=>{const r=invBtn.getBoundingClientRect();stopBtn.style.display=invBtn.style.display==='none'?'none':'';stopBtn.style.left=Math.round(r.right+8)+'px';stopBtn.style.top=Math.round(r.top)+'px';stopBtn.style.height=Math.round(r.height)+'px'};place();addEventListener('resize',place);setInterval(place,1000)}}
```

**How to test:** Start a beat and a boombox beat, press ■ STOP MUSIC: everything is quiet.

---

### #38: Legal Practice Wall: spray layers on top of each other + your own drawing spray
**Status:** 🟢 Done in `aa5d2b9` · **Severity:** New feature (requested by the owner) · **Found by:** request from the owner · **Based on:** `integration/combined-game` @ `a6a7a49`
**Tested:** ✅ in a browser on `a6a7a49`, with all open fixes (#33–#45) applied together (startup test passes on desktop and phone, no errors). Test at the Legal Practice Wall: spray "FLIP", then spray "SOUNDZ" (top, 60%, red) plus a pink drawing made with the mouse. The wall shows all three layers: FLIP stays, SOUNDZ and the drawing are on top. No errors.

**Problem (simple):** Every spray wiped the wall first, so you could only ever have one tag, and you could only choose ready-made tags.

**What it does (use this if the code below no longer matches):** a new spray goes **on top** of what is already on the wall. New options: TAG PLACE (middle/left/right/top/bottom), TAG SIZE, SPRAY MY TAG (on/off) and START WITH A CLEAN WALL. New "OWN DRAWING SPRAY": draw on the wall preview with mouse or finger, with your own colour and nozzle size (it looks like spray-can dots), and CLEAR MY DRAWING. Each spray still uses one Spray Can Set, like before. Note: wall art is not saved yet when you reload the game (that was already so).

**Fix A.** Find this code (it appears exactly once):
```
function graffitiBoard(zone){
```
Replace it with:
```
let graffitiDrawLayer=null,graffitiDrawn=false;
function graffitiBoard(zone){graffitiDrawLayer=document.createElement('canvas');graffitiDrawLayer.width=1024;graffitiDrawLayer.height=480;graffitiDrawn=false;window.graffitiActiveZone=zone.id;
```

**Fix B.** Find this code (it appears exactly once):
```
<div class="graffitiPreview"><canvas id="graffitiPreviewCanvas" width="1024" height="480"></canvas><small>LIVE WALL PREVIEW · THIS IS WHAT WILL BE SPRAYED</small></div>
```
Replace it with:
```
<div class="streetNote"><b>NEW LAYER</b> · your new art goes on top of what is already on this wall. <label>TAG PLACE <select id="graffitiPlace" class="graffitiSelect" onchange="window.updateGraffitiPreview()"><option value="center">Middle</option><option value="left">Left</option><option value="right">Right</option><option value="top">Top</option><option value="bottom">Bottom</option></select></label> <label>TAG SIZE <input id="graffitiSize" type="range" min="40" max="120" value="100" oninput="window.updateGraffitiPreview()"></label> <label><input id="graffitiTagOn" type="checkbox" checked onchange="window.updateGraffitiPreview()"> SPRAY MY TAG</label> <label><input id="graffitiFresh" type="checkbox" onchange="window.updateGraffitiPreview()"> START WITH A CLEAN WALL</label></div><div class="streetNote"><b>OWN DRAWING SPRAY</b> · draw on the wall preview with your mouse or finger. <label>SPRAY COLOUR <input id="graffitiDrawColor" type="color" value="#ff4f8b"></label> <label>NOZZLE SIZE <input id="graffitiDrawSize" type="range" min="6" max="60" value="22"></label> <button onclick="window.clearGraffitiDrawing()">CLEAR MY DRAWING</button></div><div class="graffitiPreview"><canvas id="graffitiPreviewCanvas" width="1024" height="480" style="touch-action:none;cursor:crosshair"></canvas><small>LIVE WALL PREVIEW · DRAW ON IT · THIS IS WHAT WILL BE SPRAYED</small></div>
```

**Fix C.** Find this code (it appears exactly once):
```
window.updateGraffitiPreview=()=>{const canvas=document.querySelector('#graffitiPreviewCanvas');if(!canvas)return;const c=canvas.getContext('2d');const wall=c.createLinearGradient(0,0,0,480);wall.addColorStop(0,'#666968');wall.addColorStop(.52,'#4c5151');wall.addColorStop(1,'#383f40');c.fillStyle=wall;c.fillRect(0,0,1024,480);for(let p=0;p<3600;p++){const x=(p*137)%1024,y=(p*71)%480,a=.025+(p%5)*.009;c.fillStyle=p%3?'rgba(15,18,18,'+a+')':'rgba(220,218,204,'+a+')';c.fillRect(x,y,1+(p%3),1+(p%2))}c.strokeStyle='rgba(20,25,26,.14)';c.lineWidth=2;for(let y=48;y<480;y+=48){c.beginPath();c.moveTo(0,y);c.lineTo(1024,y);c.stroke()}drawGraffitiArtwork(c,(document.querySelector('#graffitiName')?.value||'FLIP').trim().slice(0,18)||'FLIP',selectedGraffitiStyle,graffitiPrimaryColor,graffitiSecondaryColor,selectedGraffitiFont,selectedGraffitiArt);}
```
Replace it with:
```
// Spray wall layers: a new spray is painted on top of what is already on the wall (unless START WITH A CLEAN WALL is ticked),
// at the chosen place and size, plus the player's own free drawing (spray-can dots) from the preview canvas.
function graffitiWallBase(c){const wall=c.createLinearGradient(0,0,0,480);wall.addColorStop(0,'#666968');wall.addColorStop(.52,'#4c5151');wall.addColorStop(1,'#383f40');c.fillStyle=wall;c.fillRect(0,0,1024,480);for(let p=0;p<3600;p++){const x=(p*137)%1024,y=(p*71)%480,a=.025+(p%5)*.009;c.fillStyle=p%3?'rgba(15,18,18,'+a+')':'rgba(220,218,204,'+a+')';c.fillRect(x,y,1+(p%3),1+(p%2))}c.strokeStyle='rgba(20,25,26,.14)';c.lineWidth=2;for(let y=48;y<480;y+=48){c.beginPath();c.moveTo(0,y);c.lineTo(1024,y);c.stroke()}}
function paintGraffitiLayer(c,entry,name){const fresh=!entry?.painted||!!document.querySelector('#graffitiFresh')?.checked;if(fresh)graffitiWallBase(c);else c.drawImage(entry.canvas,0,0,1024,480);if(document.querySelector('#graffitiTagOn')?.checked!==false){const place=document.querySelector('#graffitiPlace')?.value||'center',size=Number(document.querySelector('#graffitiSize')?.value||100)/100,off={center:[0,0],left:[-250,0],right:[250,0],top:[0,-120],bottom:[0,110]}[place]||[0,0];c.save();c.translate(512+off[0],250+off[1]);c.scale(size,size);c.translate(-512,-250);drawGraffitiArtwork(c,name,selectedGraffitiStyle,graffitiPrimaryColor,graffitiSecondaryColor,selectedGraffitiFont,selectedGraffitiArt);c.restore()}if(graffitiDrawLayer)c.drawImage(graffitiDrawLayer,0,0)}
function graffitiSprayAt(x,y){if(!graffitiDrawLayer)return;const c=graffitiDrawLayer.getContext('2d'),r=Number(document.querySelector('#graffitiDrawSize')?.value||22);c.fillStyle=document.querySelector('#graffitiDrawColor')?.value||'#ff4f8b';c.globalAlpha=.55;for(let i=0;i<Math.round(r*2.2);i++){const a=Math.random()*Math.PI*2,d=r*Math.sqrt(Math.random());c.fillRect(x+Math.cos(a)*d,y+Math.sin(a)*d,2.4,2.4)}c.globalAlpha=.9;c.beginPath();c.arc(x,y,r*.38,0,Math.PI*2);c.fill();c.globalAlpha=1;graffitiDrawn=true}
window.clearGraffitiDrawing=()=>{if(graffitiDrawLayer)graffitiDrawLayer.getContext('2d').clearRect(0,0,1024,480);graffitiDrawn=false;window.updateGraffitiPreview()};
window.updateGraffitiPreview=()=>{const canvas=document.querySelector('#graffitiPreviewCanvas');if(!canvas)return;const c=canvas.getContext('2d');const entry=graffitiCanvases[window.graffitiActiveZone];paintGraffitiLayer(c,entry,(document.querySelector('#graffitiName')?.value||'FLIP').trim().slice(0,18)||'FLIP');if(!canvas.dataset.sprayReady){canvas.dataset.sprayReady='1';let last=null;const pt=e=>{const b=canvas.getBoundingClientRect();return {x:(e.clientX-b.left)*1024/b.width,y:(e.clientY-b.top)*480/b.height}};const sprayLine=p=>{if(last){const dist=Math.hypot(p.x-last.x,p.y-last.y),step=Math.max(3,Number(document.querySelector('#graffitiDrawSize')?.value||22)/3);for(let s=step;s<dist;s+=step)graffitiSprayAt(last.x+(p.x-last.x)*s/dist,last.y+(p.y-last.y)*s/dist)}graffitiSprayAt(p.x,p.y);last=p;window.updateGraffitiPreview()};canvas.onpointerdown=e=>{e.preventDefault();canvas.setPointerCapture?.(e.pointerId);last=null;sprayLine(pt(e))};canvas.onpointermove=e=>{if(last)sprayLine(pt(e))};canvas.onpointerup=canvas.onpointercancel=()=>{last=null}}}
```

**Fix D.** Find this code (it appears exactly once):
```
  ctx.clearRect(0,0,entry.canvas.width,entry.canvas.height);
  const wall=ctx.createLinearGradient(0,0,0,entry.canvas.height);wall.addColorStop(0,'#666968');wall.addColorStop(.52,'#4c5151');wall.addColorStop(1,'#383f40');ctx.fillStyle=wall;ctx.fillRect(0,0,entry.canvas.width,entry.canvas.height);
  for(let p=0;p<3600;p++){const x=(p*137)%entry.canvas.width,y=(p*71)%entry.canvas.height,a=.025+(p%5)*.009;ctx.fillStyle=p%3?'rgba(15,18,18,'+a+')':'rgba(220,218,204,'+a+')';ctx.fillRect(x,y,1+(p%3),1+(p%2))}
  ctx.strokeStyle='rgba(20,25,26,.14)';ctx.lineWidth=2;for(let y=48;y<entry.canvas.height;y+=48){ctx.beginPath();ctx.moveTo(0,y);ctx.lineTo(entry.canvas.width,y);ctx.stroke()}
  drawGraffitiArtwork(ctx,name,selectedGraffitiStyle,graffitiPrimaryColor,graffitiSecondaryColor,selectedGraffitiFont,selectedGraffitiArt);

```
Replace it with:
```
  if(document.querySelector('#graffitiTagOn')?.checked===false&&!graffitiDrawn){say('Nothing to spray yet · tick SPRAY MY TAG or draw on the wall preview.');return}
  const layer=document.createElement('canvas');layer.width=entry.canvas.width;layer.height=entry.canvas.height;paintGraffitiLayer(layer.getContext('2d'),entry,name);
  ctx.clearRect(0,0,entry.canvas.width,entry.canvas.height);ctx.drawImage(layer,0,0);entry.painted=true;

```

**How to test:** Go to the Legal Practice Wall with 2 spray cans. Spray a tag. Spray again with another place/colour and draw something: the old tag stays and the new layer is on top.

---

### #39: Apartment couch: you get stuck after sitting down
**Status:** 🟢 Done in `a83b9c6` · **Severity:** High (you are stuck) · **Found by:** found by the owner · **Based on:** `integration/combined-game` @ `a6a7a49`
**Tested:** ✅ in a browser on `a6a7a49`, with all open fixes (#33–#45) applied together (startup test passes on desktop and phone, no errors). Test: in the apartment, sit on the couch (E), stand up (E), then try W/A/S/D. Before: the player stays at the same spot in all directions. After: standing up puts you just in front of the couch and you can walk away.

**Problem (simple):** You sit at a spot inside the couch's collision box (the "invisible wall" around the sofa and coffee table). Standing up leaves you there, and every step counts as walking into the couch, so you can't move.

**What it does (use this if the code below no longer matches):** when you stand up inside furniture, you step out to the nearest free spot, straight ahead first. This works for every seat.

Find this code (it appears exactly once):
```
avatar.position.y=0;say('You stand up. Keep moving to walk away.');};
```
Replace it with:
```
avatar.position.y=0;if(inRoom&&interiorBlocked(avatar.position.x,avatar.position.z)){/* standing up inside furniture (like the apartment couch) left the player stuck: step out to the nearest free spot, straight ahead first */const ahead=avatar.rotation.y;let free=null;for(let r=.25;r<=4&&!free;r+=.25)for(let k=0;k<16&&!free;k++){const ang=ahead+(k%2?1:-1)*Math.ceil(k/2)*Math.PI/8,x=avatar.position.x+Math.sin(ang)*r,z=avatar.position.z+Math.cos(ang)*r;if(!interiorBlocked(x,z))free=[x,z]}if(free){avatar.position.x=free[0];avatar.position.z=free[1]}}say('You stand up. Keep moving to walk away.');};
```

**How to test:** Sit on the apartment couch, stand up, walk away.

---

### #40: Basketball flies through the fence (and walls)
**Status:** 🟢 Done in `252dc1a` · **Severity:** Medium · **Found by:** found by the owner · **Based on:** `integration/combined-game` @ `a6a7a49`
**Tested:** ✅ in a browser on `a6a7a49`, with all open fixes (#33–#45) applied together (startup test passes on desktop and phone, no errors). Test: throw the ball towards the fence between the court and the skatepark. Before: the ball ends up on the other side (x 82). After: it bounces back (x 85.7). Same for the court back wall (with #41): before it went 6 m through, after it bounces back.

**Problem (simple):** The ball's flight code only bounces on the ground. It never checks the collision boxes (`worldBlockers`) that stop the player.

**What it does (use this if the code below no longer matches):** while the ball flies lower than 4.2 m, it bounces off the same collision boxes the player uses (fences, walls, buildings), losing some speed.

Find this code (it appears exactly once):
```
if(!basketballHeld&&basketballVelocity.lengthSq()>.001){basketballVelocity.y-=12*dt;basketball.position.addScaledVector(basketballVelocity,dt);
```
Replace it with:
```
if(!basketballHeld&&basketballVelocity.lengthSq()>.001){basketballVelocity.y-=12*dt;const ballPrevX=basketball.position.x,ballPrevZ=basketball.position.z;basketball.position.addScaledVector(basketballVelocity,dt);if(!inRoom&&basketball.position.y<4.2){/* the ball bounces off fences and walls (the same collision boxes the player uses) instead of flying through them */for(const b of worldBlockers){if(worldBlockerPenetration(basketball.position.x,basketball.position.z,b,.22)<=0||worldBlockerPenetration(ballPrevX,ballPrevZ,b,.22)>0)continue;const hitX=worldBlockerPenetration(basketball.position.x,ballPrevZ,b,.22)>0,hitZ=worldBlockerPenetration(ballPrevX,basketball.position.z,b,.22)>0;if(hitX||!hitZ){basketballVelocity.x*=-.55;basketball.position.x=ballPrevX}if(hitZ||!hitX){basketballVelocity.z*=-.55;basketball.position.z=ballPrevZ}break}}
```

**How to test:** Pick up the basketball, throw it at the fence: it bounces back.

---

### #41: Wall next to the basketball court: "FLIPPING S" and you can walk through it
**Status:** 🟢 Done in `36e8a8a` · **Severity:** Low (looks) + Medium (walk through) · **Found by:** found by the owner · **Based on:** `integration/combined-game` @ `a6a7a49`
**Tested:** ✅ in a browser on `a6a7a49`, with all open fixes (#33–#45) applied together (startup test passes on desktop and phone, no errors). Screenshot before: "FLIPPING" (rest cut off). After: "FLIPPING SOUNDZ". The ball bounces off the wall after this fix (with #40). The wall uses the same collision as the fence the player already can't walk through.

**Problem (simple):** Street signs are drawn on a canvas 512 pixels wide with a fixed 88px font. "FLIPPING SOUNDZ" (and also "SOUTHSIDE SESSIONS") is wider than that, so the end is cut off. The court wall also had no collision box.

**What it does (use this if the code below no longer matches):** the sign text shrinks just enough to fit (short signs stay the same). The wall behind the court gets a collision box.

**Fix A.** Find this code (it appears exactly once):
```
q.font='italic 900 88px Arial';
```
Replace it with:
```
q.font='italic 900 88px Arial';{const fit=Math.min(1,488/q.measureText(t).width);if(fit<1)q.font='italic 900 '+Math.floor(88*fit)+'px Arial'}
```

**Fix B.** Find this code (it appears exactly once):
```
box(city,courtX,2.55,courtZ-courtD/2-.65,courtW+.8,5.1,.35,mat(0x596166,.95));
```
Replace it with:
```
box(city,courtX,2.55,courtZ-courtD/2-.65,courtW+.8,5.1,.35,mat(0x596166,.95));worldBlockers.push({x:courtX,z:courtZ-courtD/2-.65,halfW:(courtW+.8)/2,halfD:.2,rotation:0,kind:'basketball court back wall'});
```

**How to test:** Look at the wall behind the court: it says FLIPPING SOUNDZ. Walk into it: you stop.

---

### #42: Basketball: walk with the ball, then set up the shot: aim circle with a dot + power bar (the owner's design)
**Status:** 🟢 Done in `6cf60d1` · **Severity:** New feature (requested by the owner) · **Found by:** request from the owner · **Based on:** `integration/combined-game` @ `a6a7a49`
**Tested:** ✅ in a browser on `a6a7a49`, with all open fixes (#33–#45) applied together (startup test passes on desktop and phone, no errors). PC: you can walk with the ball; after F the player stays in place and W moves the dot instead; E cancels and you can walk again; F, F shoots. With the dot a little to the right the ball flew at −8° (expected −8.6°). Phone: touch the pad, slide right, let go → the power bar starts, tap → shot. Straight throw −1°, dot far right −55° (expected about −59°). Screenshots of the aim circle and power bar on PC and phone. While aiming, the message box in the middle of the screen is hidden, so you can see the dotted line (the label under the aim circle shows the next step). All basketball hints (picked up, shot cancelled, SHOT!) show at the bottom of the screen (just above the aim circle while you hold the ball), so you can watch the ball go to the net; other messages still show at the top as before. Shooting test with the game's own shot code (player 3, 5 and 7 m from the hoop, every power level in small steps): baskets go in from all three distances and with low, middle and high arc (about 5-10% of the power bar scores; with the ball at the side, before this version, 0%).

**Problem (simple):** power was set with W/S (one step per press, and W/S also make you walk), and aiming with A/D also made you walk sideways. On the phone, the AIM/POWER buttons were rebuilt about 5 times a second, so you couldn't hold them.

**What it does (use this if the code below no longer matches):**
- **Pick up the ball:** walk around with it normally.
- **PC:** **F** = set up the shot: you stop walking and a round **aim circle with a dot** appears. **WASD/arrows move the dot** (left/right = direction, up to 66° from where the camera looks; up/down = higher or flatter arc). A **dotted line** shows where the ball will fly. **F** = lock the aim, and the **POWER bar** starts sliding up and down. **F** = lock the power and shoot. **E** = cancel (walk again with the ball).
- **Phone:** a round pad appears while you hold the ball (the arrow buttons still walk). **Touch and slide** on the pad to move the dot, **let go** = lock the aim, and the power bar starts. **Tap the pad** = lock the power and shoot. ACTION = cancel.
- **The shot:** when you press F, the player turns to face the shot and the ball goes up in front of the head, in the middle (so a straight shot goes straight at the ring; before, it left from the hip, 38 cm to the side, and always missed). The ball flies in a **high arc** (about 55°; dot up/down = about 45-65°), and the **power bar sets the distance** (2 to 13 m to rim height), so the same spot on the bar always throws the same distance. The power bar moves a little slower (1.5 s each way). E puts the ball back at your side.
- No message box in the middle while you aim; the basketball hints (picked up, cancelled, SHOT!) show at the **bottom** of the screen, so you can see the net. (The message box gets an optional "low" mode: say(text,true).)
- W/S no longer change the power and A/D no longer aim. The old AIM/POWER/THROW buttons on the phone are replaced by the pad.

**Fix A.** Find this code (it appears exactly once):
```
window.throwBasketball=()=>{if(!basketballHeld){say('Pick up the ball with E first.');return}
```
Replace it with:
```
// Basketball shot in 3 steps (owner's design):
// PC: F = start aiming (a round aim circle with a dot appears; WASD/arrows move the dot and the player stops walking), F = lock the aim
// (the power bar starts sliding up and down), F = lock the power and shoot.
// Phone: slide the thumb on the round pad to move the dot, let go = lock the aim, tap the pad = lock the power and shoot.
// Dot left/right = throw direction (up to 66 degrees from where the camera looked), dot up/down = higher or flatter arc. A dotted line shows the flight path.
let ballAimPhase=null,ballAimDot={x:0,y:0},ballAimBaseYaw=0,basketballMeter=null,ballLoopRunning=false,ballLoopLast=0;
const ballMeterEl=document.createElement('div');ballMeterEl.id='ballPowerMeter';ballMeterEl.style.cssText='position:fixed;left:50%;bottom:168px;transform:translateX(-50%);z-index:7;display:none;width:min(320px,70vw);padding:9px 12px;border-radius:10px;background:#0d1214e6;border:1px solid #e4ad6d;color:#fff1df;font:900 11px system-ui,sans-serif;letter-spacing:.1em;text-align:center;pointer-events:none';ballMeterEl.innerHTML='POWER<div style="margin:7px 0 5px;height:16px;border-radius:8px;background:linear-gradient(90deg,#3c8f5a,#e7c14b 60%,#d9573f);position:relative"><i id="ballPowerNeedle" style="position:absolute;top:-3px;bottom:-3px;width:6px;border-radius:3px;background:#fff;box-shadow:0 0 6px #000;left:0"></i></div><small id="ballPowerHint">PRESS F TO SHOOT</small>';document.body.appendChild(ballMeterEl);
const ballPad=document.createElement('div');ballPad.id='ballAimPad';ballPad.style.cssText='position:fixed;left:50%;bottom:26px;transform:translateX(-50%);z-index:7;display:none;width:126px;height:126px;border-radius:50%;background:radial-gradient(circle,#e4ad6d44,#171311e6 70%);border:2px solid #e4ad6d;touch-action:none;user-select:none;-webkit-user-select:none;box-shadow:0 5px 20px #000b';ballPad.innerHTML='<i style="position:absolute;left:50%;top:8px;bottom:8px;width:1px;background:#e4ad6d55"></i><i style="position:absolute;top:50%;left:8px;right:8px;height:1px;background:#e4ad6d55"></i><b id="ballAimDot" style="position:absolute;width:22px;height:22px;margin:-11px 0 0 -11px;border-radius:50%;background:#ffc35a;box-shadow:0 0 10px #ffc35a;left:50%;top:50%"></b><small id="ballAimLabel" style="position:absolute;left:50%;top:100%;transform:translateX(-50%);margin-top:4px;white-space:nowrap;color:#fff1df;font:900 10px system-ui,sans-serif;letter-spacing:.08em;text-shadow:0 1px 3px #000"></small>';document.body.appendChild(ballPad);
const ballPathGeo=new THREE.BufferGeometry();ballPathGeo.setAttribute('position',new THREE.BufferAttribute(new Float32Array(40*3),3));const ballPath=new THREE.Points(ballPathGeo,new THREE.PointsMaterial({color:0xffc35a,size:.16,transparent:true,opacity:.9,depthWrite:false}));ballPath.visible=false;ballPath.frustumCulled=false;city.add(ballPath);
function ballTouchUI(){return (typeof mobileDevice!=='undefined'&&!!mobileDevice)||matchMedia('(pointer:coarse)').matches}
function ballMeterPower(){const p=((performance.now()-basketballMeter.start)/1500)%2,t=p<1?p:2-p;return 5+11*t}
function ballShotVelocity(power){/* arc shot: the power bar sets how far the ball flies (2 to 13 m to rim height); the dot sets direction (left/right) and how high the arc is (up/down, about 45-65 degrees) */const ang=(ballAimPhase?ballAimBaseYaw:yaw)-ballAimDot.x*1.15,dist=power-3,tilt=(55+10*ballAimDot.y)*Math.PI/180,wp=new THREE.Vector3();basketball.getWorldPosition(wp);const rise=2.58-wp.y,c=Math.cos(tilt),reach=Math.max(.3,dist*Math.tan(tilt)-rise),speed=Math.sqrt(12*dist*dist/(2*c*c*reach)),flat=speed*c;return new THREE.Vector3(Math.sin(ang)*flat,speed*Math.sin(tilt),Math.cos(ang)*flat)}
function resetBallAim(){ballAimPhase=null;ballAimDot={x:0,y:0};if(basketballHeld&&basketball.parent===avatar)basketball.position.set(.38,1.05,.55);basketballMeter=null;ballMeterEl.style.display='none'}
function runBallAim(){if(!basketballHeld||inRoom){resetBallAim();ballPath.visible=false;ballPad.style.display='none';ballLoopRunning=false;return}const now=performance.now(),dt=Math.min(.05,(now-ballLoopLast)/1000);ballLoopLast=now;const touch=ballTouchUI();ballPad.style.display=!panel&&(touch||ballAimPhase)?'block':'none';
 if(ballAimPhase==='aim'&&!panel&&!touch){const dx=((keys.d||keys.arrowright)?1:0)-((keys.a||keys.arrowleft)?1:0),dy=((keys.w||keys.arrowup)?1:0)-((keys.s||keys.arrowdown)?1:0);ballAimDot.x+=dx*1.3*dt;ballAimDot.y+=dy*1.3*dt;const r=Math.hypot(ballAimDot.x,ballAimDot.y);if(r>1){ballAimDot.x/=r;ballAimDot.y/=r}}
 const dot=document.querySelector('#ballAimDot');if(dot){dot.style.left=(50+ballAimDot.x*40)+'%';dot.style.top=(50-ballAimDot.y*40)+'%'}const label=document.querySelector('#ballAimLabel');if(label)label.textContent=ballAimPhase==='aim'?(touch?'LET GO = LOCK AIM':'WASD MOVES THE DOT · F = LOCK AIM'):ballAimPhase==='power'?(touch?'TAP = SHOOT':'F = SHOOT'):(touch?'TOUCH = SET UP SHOT':'F = SET UP SHOT');
 const power=basketballMeter?ballMeterPower():10;if(basketballMeter){const needle=document.querySelector('#ballPowerNeedle');if(needle)needle.style.left='calc('+((power-5)/11*100).toFixed(1)+'% - 3px)'}
 const p=new THREE.Vector3();basketball.getWorldPosition(p);const v=ballShotVelocity(power);let x=p.x,y=p.y,z=p.z,vy=v.y;const arr=ballPathGeo.attributes.position.array;for(let i=0;i<40;i++){if(y>.22){x+=v.x*.045;z+=v.z*.045;vy-=12*.045;y+=vy*.045}arr[i*3]=x;arr[i*3+1]=Math.max(.22,y);arr[i*3+2]=z}ballPathGeo.attributes.position.needsUpdate=true;ballPath.visible=!panel&&!!ballAimPhase;requestAnimationFrame(runBallAim)}
function startBallAimLoop(){if(ballLoopRunning)return;ballLoopRunning=true;ballLoopLast=performance.now();requestAnimationFrame(runBallAim)}
window.ballAimStep=()=>{if(!basketballHeld){say('Pick up the ball with E first.');return}startBallAimLoop();if(!ballAimPhase){ballAimPhase='aim';ballAimBaseYaw=yaw;ballAimDot={x:0,y:0};/* shooting pose: the player faces the shot and the ball goes up in front of the head, in the middle (it is shot from there) */avatar.rotation.y=yaw;basketball.position.set(0,1.55,.42);/* no message box in the middle of the screen while aiming: the label under the aim circle shows the next step */clearTimeout(say.t);const toastEl=document.querySelector('#toast');if(toastEl)toastEl.style.display='none';return}if(ballAimPhase==='aim'){ballAimPhase='power';basketballMeter={start:performance.now()};const hint=document.querySelector('#ballPowerHint');if(hint)hint.textContent=ballTouchUI()?'TAP THE PAD TO SHOOT':'PRESS F TO SHOOT';ballMeterEl.style.display='block';clearTimeout(say.t);const toastEl=document.querySelector('#toast');if(toastEl)toastEl.style.display='none';return}window.throwBasketball()};
{let padTouch=null;const padDot=e=>{const b=ballPad.getBoundingClientRect();let x=(e.clientX-(b.left+b.width/2))/(b.width*.4),y=-(e.clientY-(b.top+b.height/2))/(b.height*.4);const r=Math.hypot(x,y);if(r>1){x/=r;y/=r}ballAimDot={x,y}};
 ballPad.addEventListener('pointerdown',e=>{if(!basketballHeld)return;e.preventDefault();e.stopPropagation();ballPad.setPointerCapture?.(e.pointerId);padTouch={id:e.pointerId,phase:ballAimPhase};if(!ballAimPhase){window.ballAimStep()}if(ballAimPhase==='aim')padDot(e)});
 ballPad.addEventListener('pointermove',e=>{if(!padTouch||padTouch.id!==e.pointerId||ballAimPhase!=='aim')return;e.preventDefault();padDot(e)});
 const padEnd=e=>{if(!padTouch||padTouch.id!==e.pointerId)return;const started=padTouch.phase;padTouch=null;if(ballAimPhase==='aim'||(ballAimPhase==='power'&&started==='power'))window.ballAimStep()};ballPad.addEventListener('pointerup',padEnd);ballPad.addEventListener('pointercancel',e=>{padTouch=null})}
window.throwBasketball=()=>{if(!basketballHeld){say('Pick up the ball with E first.');return}if(ballAimPhase!=='power'){window.ballAimStep();return}basketballPower=ballMeterPower();
```

**Fix B.** Find this code (it appears exactly once):
```
const angle=yaw+basketballAim;basketballVelocity.set(Math.sin(angle)*basketballPower,5.2+basketballPower*.23,Math.cos(angle)*basketballPower);basketballHeld=false;basketballAim=0;
```
Replace it with:
```
basketballVelocity.copy(ballShotVelocity(basketballPower));resetBallAim();basketballHeld=false;basketballAim=0;
```

**Fix C.** Find this code (it appears exactly once):
```
say('BASKETBALL PICKED UP · Press F to throw or shoot.')
```
Replace it with:
```
startBallAimLoop();say(ballTouchUI()?'BASKETBALL PICKED UP · walk to your spot, then touch the round pad to set up the shot':'BASKETBALL PICKED UP · walk to your spot, then F = set up shot (WASD moves the dot) · F = lock aim · F = lock power and shoot · E = cancel',true)
```

**Fix D.** Find this code (it appears exactly once):
```
if(basketballHeld&&!panel&&e.key.toLowerCase()==='w')basketballPower=Math.min(16,basketballPower+1);if(basketballHeld&&!panel&&e.key.toLowerCase()==='s')basketballPower=Math.max(5,basketballPower-1);
```
Delete it (replace it with nothing).

**Fix E.** Find this code (it appears exactly once):
```
if(basketballHeld&&!panel&&['arrowleft','a'].includes(e.key.toLowerCase()))window.aimBasketball(-1);if(basketballHeld&&!panel&&['arrowright','d'].includes(e.key.toLowerCase()))window.aimBasketball(1);
```
Delete it (replace it with nothing).

**Fix F.** Find this code (it appears exactly once):
```
if(e.key.toLowerCase()==='f'&&!panel)window.throwBasketball();
```
Replace it with:
```
if(e.key.toLowerCase()==='f'&&!panel&&!e.repeat)window.ballAimStep();
```

**Fix G.** Find this code (it appears exactly once):
```
let f=avatar.userData.isSitting?0:
```
Replace it with:
```
let f=(avatar.userData.isSitting||ballAimPhase)?0:
```

**Fix H.** Find this code (it appears exactly once):
```
,s=avatar.userData.isSitting?0:
```
Replace it with:
```
,s=(avatar.userData.isSitting||ballAimPhase)?0:
```

**Fix I.** Find this code (it appears exactly once):
```
function interact(){if(panel)return;
```
Replace it with:
```
function interact(){if(panel)return;if(ballAimPhase){resetBallAim();say('SHOT CANCELLED · walk with the ball, set up again when ready',true);return}
```

**Fix J.** Find this code (it appears exactly once):
```
if(basketballHeld){buttons.push(['AIM ◀',()=>window.aimBasketball(-1)],['AIM ▶',()=>window.aimBasketball(1)],['POWER −',()=>basketballPower=Math.max(5,basketballPower-1)],['POWER +',()=>basketballPower=Math.min(16,basketballPower+1)],['THROW / SHOOT',()=>window.throwBasketball(),'primary']);actionDock.style.display='flex';actionDock.innerHTML='';for(const [label,fn,cls] of buttons){const b=document.createElement('button');b.textContent=label;if(cls)b.className=cls;b.addEventListener('pointerdown',e=>{e.preventDefault();fn()});actionDock.appendChild(b)}return}
```
Replace it with:
```
if(basketballHeld){actionDock.style.display='none';actionDock.innerHTML='';return}
```

**Fix K.** Find this code (it appears exactly once):
```
#toast{top:18%}
```
Replace it with:
```
#toast{top:18%}#toast.toastLow{top:auto;bottom:calc(68px + env(safe-area-inset-bottom))}
```

**Fix L.** Find this code (it appears exactly once):
```
function say(s){toast.textContent=s;
```
Replace it with:
```
function say(s,low){toast.textContent=s;toast.classList.toggle('toastLow',!!low);/* basketball messages sit at the bottom; while you hold the ball, just above the aim circle / power bar */let lift='';try{if(low&&basketballHeld)lift='calc(236px + env(safe-area-inset-bottom))'}catch(e){}toast.style.bottom=lift;
```

**Fix M.** Find this code (it appears exactly once):
```
say('SHOT! Follow through · Chase the rebound · E to pick it up again')
```
Replace it with:
```
say('SHOT! Follow through · Chase the rebound · E to pick it up again',true)
```

**How to test:** pick up the basketball and walk to a spot. PC: press F, move the dot with WASD (you don't walk), press F, watch the power bar, press F. Phone: touch the round pad, slide, let go, then tap the pad. The dotted line shows where the ball goes.

---

### #43: Jump over benches, rails and skate obstacles + ride onto the skate rails to grind
**Status:** 🟢 Done in `8f78828` · **Severity:** Medium (you can't jump or ride over low things) · **Found by:** the owner · **Based on:** `integration/combined-game` @ `a6a7a49`
**Tested:** ✅ in a browser on `a6a7a49`, with all open fixes (#33–#45) applied together (startup test passes on desktop and phone, no errors). Walking + jump at a court bench: before, stuck in front of it; after, you land on the other side. Walking + jump at a skate rail: before, stuck; after, over it. Walking into a bench without jumping still stops you. On the Street Deck skateboard, riding at a rail from the side: before, stuck in front of it; after, "LOCKED IN · RAIL GRIND" and "GRIND COMPLETE · +48 PARK POINTS". Jumping (ollie) over a rail on the skateboard works. Starting a grind by *landing* on the rail from a jump is added but not confirmed in the test (the test jump passed over the rail while still going up).

**Problem (simple):** the collision boxes ("invisible walls") only look at where you stand, never at how high you are. So a jump never clears a bench, rail or skate box. While riding, the skate rails only let you through sideways, not forwards, so you hit them head-on and couldn't get onto them to grind. A grind could only start while you were on the ground.

**What it does (use this if the code below no longer matches):**
- Low objects get a height (`top`): bench 0.7 m (the seat), skate rail 0.82 m, skate box 0.95 m, trash can 1.2 m, BMX dirt berm 0.72 m and roller 0.66 m. When your feet are above that height (jumping), you pass over it. Walls, buildings, fences, cars and trees are unchanged.
- While riding, the skate rails no longer block you from any direction, so you can ride onto them. The game's existing grind (ride along/onto a rail fast enough → LOCKED IN · RAIL GRIND, A/D for balance, points) then starts.
- A grind also starts when you come down onto a rail from a jump.
- Jump heights (for reference): on foot about 1 m, skateboard about 1.5 m, BMX about 1.8 m. So on foot you can jump a bench or rail; the trash can and skate box need a board or BMX.

**Fix A.** Find this code (it appears exactly once):
```
if(activeParkRide&&(b.kind==='skatepark half-pipe'||b.kind==='skate rail'))continue;if(worldBlockerPenetration(nx,z,b,radius)
```
Replace it with:
```
if(activeParkRide&&(b.kind==='skatepark half-pipe'||b.kind==='skate rail'))continue;if(b.top!==undefined&&avatar.position.y>b.top-.08)continue;if(worldBlockerPenetration(nx,z,b,radius)
```

**Fix B.** Find this code (it appears exactly once):
```
if(activeParkRide&&b.kind==='skatepark half-pipe')continue;if(worldBlockerPenetration(x,nz,b,radius)
```
Replace it with:
```
if(activeParkRide&&(b.kind==='skatepark half-pipe'||b.kind==='skate rail'))continue;if(b.top!==undefined&&avatar.position.y>b.top-.08)continue;if(worldBlockerPenetration(x,nz,b,radius)
```

**Fix C.** Find this code (it appears exactly once):
```
kind:'bench'});sitSpots.push
```
Replace it with:
```
kind:'bench',top:.7});sitSpots.push
```

**Fix D.** Find this code (it appears exactly once):
```
kind:'skate rail'});
```
Replace it with:
```
kind:'skate rail',top:.82});
```

**Fix E.** Find this code (it appears exactly once):
```
kind:'skate obstacle'});
```
Replace it with:
```
kind:'skate obstacle',top:.95});
```

**Fix F.** Find this code (it appears exactly once):
```
kind:'trash can'})}
```
Replace it with:
```
kind:'trash can',top:1.2})}
```

**Fix G.** Find this code (it appears exactly once):
```
kind:'BMX dirt berm'});
```
Replace it with:
```
kind:'BMX dirt berm',top:.72});
```

**Fix H.** Find this code (it appears exactly once):
```
kind:'BMX dirt roller'});
```
Replace it with:
```
kind:'BMX dirt roller',top:.66});
```

**Fix I.** Find this code (it appears exactly once):
```
if(activeParkRide&&avatar.position.y<.2&&railZ!==undefined&&Math.hypot(playerVelX,playerVelZ)>3){
```
Replace it with:
```
if(activeParkRide&&(avatar.position.y<.2||(jumpV<=0&&avatar.position.y<1.05))&&railZ!==undefined&&Math.hypot(playerVelX,playerVelZ)>3){
```

**How to test:** walk at a bench and press SPACE just before it: you jump over. Get a skateboard (Block Hut), ride fast at a skate rail: you lock into a grind. Ollie (SPACE) over the rails and the skate box.

---

### #44: Benches: show "SIT ON THE BENCH" so players know they can sit down
**Status:** 🟢 Done in `e255c65` · **Severity:** Low (the feature exists but nobody can find it) · **Found by:** request from the owner · **Based on:** `integration/combined-game` @ `a6a7a49`
**Tested:** ✅ in a browser on `a6a7a49`, with all open fixes (#33–#45) applied together (startup test passes, no errors). At a basketball court bench: before, no prompt and the button says ACTION (E did sit you down, but nothing told you). After: "PRESS E · SIT ON THE BENCH" and the button says SIT → E → you sit (sitting pose) and it says "PRESS E · STAND UP" / STAND UP → E → you stand up and it says SIT again. Walking away hides the prompt.

**Problem (simple):** every bench (the 4 at the basketball court and the ones in front of buildings) already has a sit spot, and E already makes you sit, like the couch in the apartment. But no prompt or button tells the player, so it looks like you can't sit on benches.

**What it does (use this if the code below no longer matches):** near any bench (outside, not riding, not holding the basketball, not right next to the ball), the bottom prompt says **PRESS E · SIT ON THE BENCH** and the phone ACTION button says **SIT**. While sitting it says **PRESS E · STAND UP** / **STAND UP**. The sit-down message now also says you can stand up by walking. New benches made with `bench(x,z,rot)` get this automatically.

**Fix A.** Find this code (it appears exactly once):
```
actionBtn.style.opacity=(!inRoom&&(!near||dist>=4.5))?'.72':'1'}
```
Replace it with:
```
actionBtn.style.opacity=(!inRoom&&(!near||dist>=4.5))?'.72':'1'}if(!inRoom&&!panel&&!activeParkRide&&!basketballHeld){/* benches: show that you can sit down (E / ACTION), and how to stand up */const sitting=!!avatar.userData.isSitting,seatNear=sitting||sitSpots.some(p=>Math.hypot(avatar.position.x-p.x,avatar.position.z-p.z)<2.05),ballNear=Math.hypot(avatar.position.x-basketball.position.x,avatar.position.z-basketball.position.z)<2.1;if(seatNear&&!ballNear){prompt.style.display='block';prompt.textContent=sitting?'PRESS E · STAND UP':'PRESS E · SIT ON THE BENCH';if(actionBtn){actionBtn.textContent=sitting?'STAND UP':'SIT';actionBtn.style.opacity='1'}}}
```

**Fix B.** Find this code (it appears exactly once):
```
say('You sit down and take a break. Press interact again to stand.')
```
Replace it with:
```
say('You sit down on the bench and take a break. Press E (phone: STAND UP) or just walk to stand up.')
```

**How to test:** walk up to a bench at the basketball court: the prompt says SIT ON THE BENCH. Press E (phone: SIT): you sit. Press E again or walk: you stand up.

---

### #45: Basketball hoops: the ball bounces off the backboard and rim, baskets count ("SCORE!"), a net under the ring
**Status:** 🟢 Done in `c986be9` · **Severity:** Medium (you can't score) · **Found by:** the owner · **Based on:** `integration/combined-game` @ `a6a7a49`
**Tested:** ✅ in a browser on `a6a7a49`, with all open fixes (#33–#45) applied together (startup test passes, no errors). Ball thrown at the backboard: before, it flew through to the other side (x 94.5); after, it bounces back. Ball dropped on the edge of the ring: before, it fell straight through the metal; after, it bounces off. Ball dropped through the middle of the ring (both hoops, also a bit off-centre): a big "🏀 SCORE!" with "1 / 2 / 3 BASKETS MADE" pops up at the top of the screen, 4 jingle tones play and the net flashes gold for a second. After a straight-up bounce the ball used to freeze in the air (1.6 m high); after, it always falls back to the ground. Real shots with #42 (the game's own shot code, 3, 5 and 7 m from the hoop, every power level): baskets go in from all distances, some by bouncing in off the rim.

**Problem (simple):** the hoop (backboard, ring) is only a picture: the ball has no collision with it, so it flies through the board, and the game never checks if the ball goes through the ring, so you can't score. There was no net. Also, when the ball bounced straight up, its speed hit 0 at the top and the game stopped moving it, so it hung in the air.

**What it does (use this if the code below no longer matches):**
- Both hoops: the ball bounces off the **front of the backboard** and off the **rim** (the ring), so shots can bounce in or out.
- When the ball **drops down through the ring**, it counts as a basket, and you can't miss it: a big **🏀 SCORE!** with "N BASKETS MADE" pops up at the top of the screen for 2 seconds, a short rising jingle plays (4 tones) and the net flashes gold.
- A white **net** hangs under each ring (open at the top and bottom, so the ball falls through).
- The ball keeps falling while it is above the ground, even when its speed is 0 for a moment.
- Apply after #40 (Fix B's find text sits right after #40's code).

**Fix A.** Find this code (it appears exactly once):
```
if(!basketballHeld&&basketballVelocity.lengthSq()>.001){
```
Replace it with:
```
if(!basketballHeld&&(basketballVelocity.lengthSq()>.001||basketball.position.y>.23)){
```

**Fix B.** Find this code (it appears exactly once):
```
if(basketball.position.y<.22){basketball.position.y=.22;basketballVelocity.y=Math.abs
```
Replace it with:
```
if(!inRoom){/* basketball hoops: the ball bounces off the backboard and the rim, and a basket counts when it drops through the ring */const p=basketball.position,v=basketballVelocity;for(const side of [-1,1]){const hx=courtX+side*(courtW/2-1.25),face=hx+side*(.38-.06-.22),prevX=p.x-v.x*dt;if(Math.abs(p.z-courtZ)<1&&p.y>2.36&&p.y<3.8&&v.x*side>0&&(prevX-face)*side<=0&&(p.x-face)*side>0){p.x=face;v.x*=-.6;v.z*=.85}const rx=hx-side*.34,ry=2.58,dx=p.x-rx,dz=p.z-courtZ,dh=Math.max(Math.hypot(dx,dz),1e-6),cx=rx+dx/dh*.42,cz=courtZ+dz/dh*.42,ex=p.x-cx,ey=p.y-ry,ez=p.z-cz,ed=Math.hypot(ex,ey,ez);if(dh>.001&&ed<.255&&ed>1e-6){const nx=ex/ed,ny=ey/ed,nz=ez/ed,vn=v.x*nx+v.y*ny+v.z*nz;if(vn<0){v.x-=1.6*vn*nx;v.y-=1.6*vn*ny;v.z-=1.6*vn*nz}p.set(cx+nx*.255,ry+ny*.255,cz+nz*.255)}const prevY=p.y-v.y*dt,u=basketball.userData;if(v.y<0&&prevY>=ry&&p.y<ry&&Math.hypot(p.x-rx,p.z-courtZ)<.3&&performance.now()-(u.lastBasket||0)>1200){u.lastBasket=performance.now();u.baskets=(u.baskets||0)+1;v.x*=.25;v.z*=.25;window.basketballScored?.(side,u.baskets)}}}if(basketball.position.y<.22){basketball.position.y=.22;basketballVelocity.y=Math.abs
```

**Fix C.** Find this code (it appears exactly once):
```
rim.rotation.x=Math.PI/2;}
```
Replace it with:
```
rim.rotation.x=Math.PI/2;/* a net under the ring (open at the top and bottom) */(city.userData.hoopNets=city.userData.hoopNets||{})[side]=add(city,new THREE.CylinderGeometry(.42,.27,.48,12,2,true),new THREE.MeshBasicMaterial({color:0xf4f1e8,wireframe:true,transparent:true,opacity:.8}),hx-side*.34,.03+2.55-.25,courtZ);}/* a clear announcement when you score: big SCORE! on screen, a short jingle and the net flashes gold */window.basketballScored=(side,n)=>{let el=document.getElementById('ballScoreBanner');if(!el){el=document.createElement('div');el.id='ballScoreBanner';el.style.cssText='position:fixed;left:50%;top:22%;transform:translate(-50%,-50%);z-index:8;pointer-events:none;text-align:center;font:900 clamp(38px,8vw,78px)/1 system-ui,sans-serif;color:#ffcf5a;letter-spacing:.06em;text-shadow:0 0 18px #ff8a2a,0 4px 0 #7a3410,0 8px 24px #000c;display:none;white-space:nowrap';document.body.appendChild(el)}el.innerHTML='🏀 SCORE!<div style="font-size:.32em;color:#fff1df;letter-spacing:.14em;margin-top:10px;text-shadow:0 2px 8px #000">'+n+(n===1?' BASKET':' BASKETS')+' MADE</div>';el.style.display='block';el.animate?.([{transform:'translate(-50%,-50%) scale(.4)',opacity:0},{transform:'translate(-50%,-50%) scale(1.15)',opacity:1,offset:.2},{transform:'translate(-50%,-50%) scale(1)',opacity:1,offset:.75},{transform:'translate(-50%,-50%) scale(1)',opacity:0}],{duration:2000,easing:'ease-out'});clearTimeout(el.hideTimer);el.hideTimer=setTimeout(()=>el.style.display='none',2000);[523,659,784,1047].forEach((f,i)=>setTimeout(()=>{try{tone(f,.18,'triangle',.16)}catch(e){}},i*90));const net=city.userData.hoopNets?.[side];if(net){net.material.color.set(0xffc94a);net.material.opacity=1;clearTimeout(net.userData.flash);net.userData.flash=setTimeout(()=>{net.material.color.set(0xf4f1e8);net.material.opacity=.8},1000)}};
```

**How to test:** pick up the ball, walk near a hoop, shoot (with #42: F, aim, F, F). When the ball drops through the ring, a big SCORE! pops up at the top with a jingle, and the net flashes gold. Throw at the board: it bounces back.

---

### #46: Basketball still goes through the backboard sometimes (the board becomes a solid block)
**Status:** 🟢 Done in `f06c5b5` · **Severity:** Medium · **Found by:** gitDlaZy while playing · **Based on:** `integration/combined-game` @ `a49f804`
**Tested:** ✅ in a browser on `a49f804` (the game's own shot code, 225 shots at the board from 4 and 7 m, flat and high arc, every power level, also at a slow frame rate). Before: **7 of 225** shots went through the board. After: **0 of 225**. A ball dropped onto the top of the board: before, it would stay lying there; after, it rolls off towards the court (both hoops). Still working: ball through the ring = basket, ball on the rim bounces off, ball against the front of the board bounces back. Scoring from 5 m: 18 of 111 power levels score (before 7, because shots can now also bounce in off the board). Startup test passes, no errors.

**Problem (simple):** #45 only checked if the ball **crosses the front** of the board. Two cases slipped through: (1) the ball flies just over the top edge and then drops onto the board from above, and (2) the ring pushes the ball out behind the front of the board. In both cases the ball never "crosses" the front, so it falls or flies straight through.

**What it does (use this if the code below no longer matches):** right after the rim check, the backboard is treated as a solid block (front, top, sides and back): if the ball touches it from any side, it is pushed out and bounces off. A ball lying on top of the board rolls off towards the court. The old front check from #45 stays (it catches very fast balls).

Find this code (it appears exactly once):
```
p.set(cx+nx*.255,ry+ny*.255,cz+nz*.255)}
```
Replace it with:
```
p.set(cx+nx*.255,ry+ny*.255,cz+nz*.255)}{/* the backboard is a solid block: the ball bounces off its front, top, sides and back, also when it drops onto it from above or the rim pushes it there */const bx=hx+side*.38,qx=Math.max(bx-.06,Math.min(p.x,bx+.06)),qy=Math.max(2.505,Math.min(p.y,3.655)),qz=Math.max(courtZ-.9,Math.min(p.z,courtZ+.9)),gx=p.x-qx,gy=p.y-qy,gz=p.z-qz,gd=Math.hypot(gx,gy,gz);if(gd<.22){const bnx=gd>1e-6?gx/gd:-side,bny=gd>1e-6?gy/gd:0,bnz=gd>1e-6?gz/gd:0,bvn=v.x*bnx+v.y*bny+v.z*bnz;if(bvn<0){v.x-=1.6*bvn*bnx;v.y-=1.6*bvn*bny;v.z-=1.6*bvn*bnz}p.set(qx+bnx*.22,qy+bny*.22,qz+bnz*.22);if(bny>.5&&Math.abs(v.x)<1.2)v.x=-side*1.2}}
```

**How to test:** throw at the board from different spots, also high shots that just clear the top: the ball always bounces off and never ends up behind the board.

---

### #47: Clothing and accessories fit the new character (also the penguin suit)
**Status:** 🟢 Done in `9292499` · **Severity:** Medium (changing clothes makes the player look like the old character) · **Found by:** gitDlaZy while playing · **Based on:** `integration/combined-game` @ `ca70b3b`
**Tested:** ✅ in a browser on `ca70b3b`: startup test passes on desktop and phone, no errors. Every wardrobe item was put on and photographed (front, some side/back): 10 tops incl. the penguin suit, 4 hats, 5 hairstyles, headphones, glasses, 3 chains, 3 pants, 4 shoes. Before: tops were narrow old tubes over the logo sweater with black sleeves, hats sat high with the blond hair sticking out, the penguin hood was hidden inside the bigger head (bald face, beak under the mouth, orange feet at the hips), joggers/cargo/shoes were invisible inside the new legs. After: see "What it does". Switching between all items gives no errors.

**Problem (simple):** all clothing and accessories were made for the **old** character (smaller head, slimmer body, normal shiny material). #32 made the head 25% bigger, the body wider and the look cartoon-style, but the wardrobe items kept their old sizes, places and material. The penguin suit was also built to the old sizes, and its head parts hang on the body instead of the head.

**What it does (use this if the code below no longer matches):** one block runs once after all wardrobe items are made (`fsWardrobeFit`), and `applyWardrobe()` calls it at the end:
- **All items** get the cartoon (toon) material and the thin dark outline, like the character.
- **Tops:** the old tube is replaced by the same shape as the logo sweater (body, shoulders, dark hem and collar) in the top's colour; stripes/buttons/prints move onto the front. The **sleeves** take the top's colour (the logo sweater keeps the shirt colour).
- **Penguin suit:** body in the new shape with the white belly, black flippers = sleeves (the old wings are hidden), the hood + white face + eyes + beak are moved onto the head (they fit around it, the player's nose is hidden), orange penguin feet are on the real feet (the sneakers are hidden while wearing it).
- **Hats:** sit on the bigger head just above the eyebrows; while wearing one, the top of the blond hair is hidden, so only the sides and fringe show.
- **Hairstyles:** follow the chosen hair colour and sit a bit lower; the fade's old front block is hidden; locs hang at the sides and back.
- **Chains:** lie on the chest (they were inside the sweater). **Headphones:** a bit wider.
- **Pants and shoes:** the old ones were separate shapes that didn't move with the legs; now joggers/cargo recolour the new pants (cargo: pockets, no gold stripe) and high-tops/chunky/skate shoes recolour the new sneakers. Jeans/classic use the colours from the colour customizer.

**Fix A.** Find this code (it appears exactly once):
```
function applyWardrobe(){
```
Replace it with:
```
// Wardrobe fit for the new cartoon character: the clothing and accessories were made for the old, smaller character.
// This block refits them once: cartoon (toon) look + outlines, tops in the new body shape (with sleeves), hats sit on the bigger head
// and tuck the hair in, pants and shoes recolour the new legs and sneakers, chains lie on the chest, the penguin hood fits the head.
const fsWardrobeFit=(()=>{
 const outlineMat=new THREE.MeshBasicMaterial({color:0x0b0b0c,side:THREE.BackSide});
 const toonify=root=>root.traverse(o=>{if(o.isMesh&&o.material&&!o.material.isMeshToonMaterial&&!o.material.isMeshBasicMaterial&&o.material.color)o.material=tmat(o.material.color.getHex())});
 const outline=root=>{const list=[];root.traverse(o=>{if(o.isMesh&&!o.userData.noOutline&&!o.material.transparent)list.push(o)});for(const o of list){if(!o.geometry.boundingSphere)o.geometry.computeBoundingSphere();const r=o.geometry.boundingSphere.radius*Math.max(o.scale.x,o.scale.y,o.scale.z);if(r<.045)continue;const line=new THREE.Mesh(o.geometry,outlineMat);line.scale.setScalar(Math.min(1.12,1+.014/r));line.castShadow=false;line.receiveShadow=false;line.userData.noOutline=true;o.add(line)}};
 const W=wardrobeMeshes,bodyShape=(g,color,r)=>{const m=tmat(color);const body=add(g,new THREE.CapsuleGeometry(r,.34,8,24),m,0,1.1,0);body.scale.z=.88;for(const side of [-1,1]){const sh=add(g,new THREE.SphereGeometry(.185,18,12),m,side*.28,1.34,0);sh.scale.set(1,.85,.88)}const hem=add(g,new THREE.CylinderGeometry(r-.005,r-.015,.12,28),fsDarkTrim,0,.74,0);hem.scale.z=.88;const collar=add(g,new THREE.TorusGeometry(.135,.045,10,24),fsDarkTrim,0,1.555,.01);collar.rotation.x=Math.PI/2;return m};
 // Tops: the old narrow tube becomes the same shape as the logo sweater; stripes, buttons and prints move onto its front.
 for(const [id,g] of Object.entries(W.top)){if(id==='penguin')continue;const old=g.children[0];const color=old.material.color.getHex();g.remove(old);const m=bodyShape(g,color,id==='puffer'?.39:.36);g.userData.sleeve=m;
  for(const d of g.children)if(d.position.z>.2&&d.geometry.type==='BoxGeometry'){d.position.z=id==='puffer'?.345:.322;d.position.y=Math.min(d.position.y,1.47)}}
 // Penguin suit: body in the new shape, black flippers = sleeves, the hood/face/beak on the (bigger) head, orange feet on the real feet.
 const penguinTop=W.top.penguin,penguinHead=new THREE.Group(),penguinFeet=[];fsHead.add(penguinHead);penguinHead.visible=false;
 if(penguinTop){const kids=[...penguinTop.children];const body=kids[0];penguinTop.remove(body);penguinTop.userData.sleeve=bodyShape(penguinTop,0x171d24,.37);
  penguinBelly.position.set(0,1.1,.27);penguinBelly.scale.set(.25,.36,.09);
  for(const k of kids){if(k===body||k===penguinBelly)continue;const geo=k.geometry.type;
   if(geo==='CapsuleGeometry'){k.visible=false;continue} // old wings (the sleeves are the flippers now)
   if(k.position.y<.9){penguinTop.remove(k);continue} // old feet at hip height
   penguinHead.add(k)} // hood, face patch, eyes, beak: same coordinates, now inside the head group
  penguinHood.scale.setScalar(1.08);facePatch.position.z=.25;for(const k of penguinHead.children){if(k.geometry.type==='SphereGeometry'&&k!==penguinHood&&k!==facePatch)k.position.z=.355}beak.position.set(0,1.82,.37);
  for(const fp of footPivots){const foot=add(fp,new THREE.SphereGeometry(.17,16,10),tmat(0xf39a24),0,-.03,.12);foot.scale.set(1.05,.5,1.55);foot.visible=false;penguinFeet.push(foot)}}
 // Hats sit on top of the bigger head, just above the eyebrows; the top of the hair is tucked in under them.
 const hatFit={cap:[1.06,-.24],snapback:[1.06,-.24],beanie:[1.12,-.35],bucket:[1.27,-.565]};
 for(const [id,[s,ty]] of Object.entries(hatFit)){const g=W.hat[id];if(!g)continue;g.scale.setScalar(s);g.position.y=ty}
 if(W.hat.beanie&&W.hat.beanie.children[1])W.hat.beanie.children[1].position.y=2.1;
 const hairTop=hairLock.children.filter(t=>t!==hairSides&&t.position.y>1.97);
 // Other hairstyles follow the chosen hair colour and sit a bit lower on the head.
 for(const [id,g] of Object.entries(W.hair)){g.position.y=id==='curls'?-.03:-.06;g.traverse(o=>{if(o.isMesh)o.material=o.geometry.type==='BoxGeometry'?hairSideMat:hairMat});
  if(id==='fade')for(const c of g.children)if(c.geometry.type==='BoxGeometry')c.visible=false; // the old front block covered the eyebrows
  if(id==='locs')for(const c of g.children)if(c.geometry.type==='CylinderGeometry'){c.position.x*=1.42;c.position.z*=1.42;c.scale.set(.9,1.1,.9);if(c.position.z>.1)c.visible=false}} // thin strands at the sides and back, outside the bigger head
 // Headphones: a slightly wider band over the hair.
 if(W.headphones.studio){const b=W.headphones.studio.children[0];if(b)b.scale.setScalar(1.13);for(const c of W.headphones.studio.children)if(c.geometry.type==='BoxGeometry')c.position.x=Math.sign(c.position.x)*.31}
 // Chains lie on the chest instead of inside the sweater.
 for(const c of [playerChain,W.chain.pendant?.children[0],W.chain.ice?.children[0]]){if(!c)continue;c.position.set(0,1.5,.1);c.rotation.x=Math.PI/2-.5;c.scale.set(1.3,1.3,1)}
 if(W.chain.pendant?.children[1])W.chain.pendant.children[1].position.set(0,1.37,.355);
 // Pants and shoes: the old ones were separate shapes that did not move with the legs; now they recolour the new legs and sneakers.
 for(const g of [...Object.values(W.bottom),...Object.values(W.shoes)])g.traverse(o=>{if(o.isMesh)o.visible=false});
 const pantsMats=[...new Set(legParts.map(p=>p.material))],shoeMats=[...new Set(characterParts.shoes.map(p=>p.material))];
 const stripes=[];for(const p of [...legPivots,...kneePivots])for(const c of p.children)if(c.material===fsGold)stripes.push(c);
 const pockets=legPivots.map((lp,i)=>{const p=box(lp,(i?1:-1)*.17,-.24,.03,.04,.14,.13,tmat(0x777e61));p.visible=false;return p});
 const shoeGroups=footPivots.map(fp=>fp.children[0]);
 const pantsColor={joggers:0x343b42,cargo:0x59604a},shoeColor={'high-tops':0xe4e0d4,chunky:0x75b9ad,skate:0x9b593c};
 for(const g of [...Object.values(W.top),...Object.values(W.hat),...Object.values(W.hair),...Object.values(W.headphones),...Object.values(W.glasses),...Object.values(W.chain),...Object.values(W.boombox),penguinHead,...pockets,...penguinFeet,playerChain]){toonify(g);outline(g)}
 return (s,isPenguin)=>{
  const top=W.top[s.top];const sleeve=s.top!=='hoodie'&&top?.userData.sleeve||shirtMat;armParts.forEach(a=>a.material=sleeve);
  penguinHead.visible=isPenguin;penguinFeet.forEach(f=>f.visible=isPenguin);shoeGroups.forEach(g=>{if(g)g.visible=!isPenguin});nose.visible=!isPenguin;
  const hatOn=!isPenguin&&s.hat!=='none'&&!!W.hat[s.hat];hairTop.forEach(t=>t.visible=!hatOn);if(hatOn)characterParts.hair.visible=false;
  pantsMats.forEach(m=>m.color.setHex(pantsColor[s.bottom]??characterStyle.pants));stripes.forEach(t=>t.visible=s.bottom!=='cargo');pockets.forEach(p=>p.visible=s.bottom==='cargo');
  shoeMats.forEach(m=>m.color.setHex(shoeColor[s.shoes]??characterStyle.shoes));
 }})();
function applyWardrobe(){
```

**Fix B.** Find this code (it appears exactly once):
```
Object.entries(wardrobeMeshes.chain).forEach(([k,v])=>v.visible=s.chain===k)}
```
Replace it with:
```
Object.entries(wardrobeMeshes.chain).forEach(([k,v])=>v.visible=s.chain===k);fsWardrobeFit(s,isPenguin)}
```

**How to test:** open the wardrobe (clothing shop → OPEN MY WARDROBE, or the apartment) and try different tops, hats, hairstyles, the penguin suit, pants and shoes: the player keeps the new cartoon look, hats sit over the hair, and the penguin hood fits around the head.

---

### #48: RESET ACCOUNT in the menu (Escape), with a warning + new players see their $400 starting cash
**Status:** 🟢 Done (`e57b45d`) · **Severity:** Low (a testing/player option; the $120 is a small display bug) · **Found by:** gitDlaZy (wants to test things again as a new player) · **Based on:** `integration/combined-game` @ `6fc7a82`
**Tested:** ✅ in a browser on `6fc7a82`: startup test passes on desktop and phone, no errors. Escape opens the menu with a RESET ACCOUNT card; clicking it turns the card red with a warning and YES / NO buttons. A test player with 5000 XP and $9999 pressed YES: the game restarted as a new player with 0 XP and $400 on screen. Language, graphics and volume stayed. A non-game key in the same browser was not touched. Before: a brand-new player saw "$120" at the top even though the real money was $400; after: $400.

**Problem (simple):** there is no way to start over, so testing the game as a new player means clearing the browser data by hand. Also, the cash number at the top starts as "120" written in the page, and the $400 starter fund only updated the number if the money was below $400 (which it never is for a new player), so new players saw $120 until they earned or spent something.

**What it does (use this if the code below no longer matches):**
- The menu (Escape or MISSIONS / MENU) gets a **RESET ACCOUNT** card. Clicking it does not delete anything yet: the card turns red, says "⚠️ ARE YOU SURE? … It cannot be undone." and shows **YES, DELETE EVERYTHING** and **NO, KEEP MY ACCOUNT**.
- YES deletes every FlippingSoundz save in this browser (all localStorage keys starting with `FS_` or `flippingsoundz`), except `FS_GAME_SETTINGS_V1` (language, graphics, volume), and reloads the page.
- Because the game saves when the page closes, saving is blocked just before the reload, so the old save is not written back.
- The cash number starts at 400 in the page, and the starter fund always updates it on screen.
- Note: imported music in the browser's audio library (IndexedDB) is not deleted.

**Fix A.** Find this code (it appears exactly once):
```
<button onclick="window.openChatTab()">OPEN CHAT</button></div></div>'+(inRoom?
```
Replace it with:
```
<button onclick="window.openChatTab()">OPEN CHAT</button></div><div class="card" id="resetAccountCard"><h3>RESET ACCOUNT</h3><p>Start over as a new player. Language, graphics and volume stay.</p><button onclick="window.askResetAccount()">RESET ACCOUNT</button></div></div>'+(inRoom?
```

**Fix B.** Find this code (it appears exactly once):
```
window.openGameSettings=()=>{
```
Replace it with:
```
// Reset account (in the menu, Escape): asks once more with a warning, then deletes every FlippingSoundz save in this browser
// (keys starting with FS_ or flippingsoundz, except the settings) and restarts the game as a new player.
window.askResetAccount=()=>{const c=document.querySelector('#resetAccountCard');if(!c)return;c.style.border='2px solid #ff4d5e';c.innerHTML='<h3>⚠️ ARE YOU SURE?</h3><p>This deletes <b>all your progress</b> in this browser: XP, cash, missions, clothes, rides, beats, friends and chat. It cannot be undone.</p><div class="seqActions"><button onclick="window.resetAccount()" style="background:#8b1e2a;color:#fff">YES, DELETE EVERYTHING</button><button onclick="window.openMainMenu()">NO, KEEP MY ACCOUNT</button></div>'};
window.resetAccount=()=>{for(const k of Object.keys(localStorage))if((k.startsWith('FS_')||k.startsWith('flippingsoundz'))&&k!==GAME_SETTINGS_KEY)localStorage.removeItem(k);
 // the game saves when the page closes: block that, so the old save is not written back during the restart
 try{Storage.prototype.setItem=function(){}}catch(e){}location.reload()};
window.openGameSettings=()=>{
```

**Fix C.** Find this code (it appears exactly once):
```
Cash $<b id="cash">120</b>
```
Replace it with:
```
Cash $<b id="cash">400</b>
```

**Fix D.** Find this code (it appears exactly once):
```
if(!localStorage.getItem(STARTER_STUDIO_GRANT_KEY)){if(cash<400){cash=400;document.querySelector('#cash').textContent=cash}
```
Replace it with:
```
if(!localStorage.getItem(STARTER_STUDIO_GRANT_KEY)){if(cash<400)cash=400;document.querySelector('#cash').textContent=cash;
```

**How to test:** play a bit (earn XP or money), press Escape → RESET ACCOUNT → YES, DELETE EVERYTHING. The game restarts with 0 XP and $400. Press NO instead: nothing changes.

---

### #49: 🚨 `fix/skateboard-grind-animation` doesn't start at all (quote mistake in the MOUNT RIDE button)
**Status:** ⚪ Not needed (only for the old `fix/skateboard-grind-animation` branch; `integration/combined-game` already had the right code) · **Severity:** Critical on that branch (black screen) · only on `fix/skateboard-grind-animation`, not on `integration/combined-game` · **Found by:** bug hunt of the newest version · **Based on:** `fix/skateboard-grind-animation` @ `b8a89df`
**Tested:** ✅ in a browser on `b8a89df`. Before: the page stays empty, the whole game script fails to load (syntax error). After #49: the game starts, no errors. But mounting a ride from the inventory then fails with "Assignment to constant variable", so that branch also needs #50 and #51 (with #49 + #50 + #51 the bike and the skateboard mount and ride with W, no errors).

**Problem (simple):** In the inventory, the MOUNT RIDE button is built inside a piece of code that already uses single quotes `'`. The last commit (`b8a89df`) put more single quotes inside it (`getAttribute('data-ride')`), so the text ends too early and the browser can't read the game code at all. Nothing starts.

**What it does (use this if the code below no longer matches):** The button reads the ride name with `this.dataset.ride` instead, which needs no quotes. This is exactly what `integration/combined-game` already has.

Find this code (it appears exactly once):
```
onclick="window.mountOwnedRide(this.getAttribute('data-ride'))"
```
Replace it with:
```
onclick="window.mountOwnedRide(this.dataset.ride)"
```

**How to test:** Open the game on that branch: it starts. Buy a ride, open INVENTORY and press MOUNT RIDE.

---

### #50: Mounting a bike or skateboard gives an error every time ("Assignment to constant variable")
**Status:** 🟢 Done (`748f674`) · **Severity:** High (the ride code stops halfway; on the skateboard branch the ride doesn't mount at all) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d` (since `471e03d`; also on `fix/skateboard-grind-animation` @ `b8a89df`)
**Tested:** ✅ in a browser. Before, on `bd23e2d`: every MOUNT RIDE logs "Ride mount fallback TypeError: Assignment to constant variable" (a backup code path still puts you on the ride). On the skateboard branch (with #49) the ride doesn't mount at all. After: no error, bike and skateboard mount on both branches. Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** The ride colour and style are stored in a box called `rideCustom` that was made "constant" (`const`), so it can never change. But the mount code changes it every time you get on a ride, which the browser doesn't allow, so it throws an error and the rest of the mount code is skipped.

**What it does (use this if the code below no longer matches):** Change `const` to `let` so the ride colour/style can be updated. Nothing else changes.

Find this code (it appears exactly once):
```
const rideCustom={color:0x42a6df,style:'CLASSIC'}
```
Replace it with:
```
let rideCustom={color:0x42a6df,style:'CLASSIC'}
```

**How to test:** Buy a bike or skateboard, open INVENTORY → MOUNT RIDE: you sit on it, and the browser console (F12) shows no red error.

---

### #51: 🚨 Riding a bike or skateboard freezes the game ("GAME UPDATE ERROR · SEE BROWSER CONSOLE")
**Status:** 🟢 Done (`964dc86`) · **Severity:** Critical (as soon as you ride, the game stops updating) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d` (since `646c520`; also on `fix/skateboard-grind-animation` @ `b8a89df`)
**Tested:** ✅ in a browser. Before: mount the bike or skateboard and hold W: you don't move, the red "GAME UPDATE ERROR" box appears and the console says "Cannot access 'rampHeight' before initialization" (every frame). After: the bike and skateboard both drive forward with W, no error box, no errors. Same result on the skateboard branch (with #49 + #50). Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** While riding, the game uses a number called `rampHeight` (how high you are on a ramp) a few lines **before** the line that creates it. In JavaScript that is an error, so the whole game update stops every frame while you are on a ride: you can't move and the game looks frozen.

**What it does (use this if the code below no longer matches):** `rampHeight` is created once, just before the game's `update` function, and the line inside only resets it to 0 (instead of creating it again). Two small edits; do both.

**Fix A.** Find this code (it appears exactly once):
```
function update(dt){updateGameClock(dt);
```
Replace it with:
```
let rampHeight=0;function update(dt){updateGameClock(dt);
```

**Fix B.** Find this code (it appears exactly once):
```
jumpV-=18*dt;let rampHeight=0;
```
Replace it with:
```
jumpV-=18*dt;rampHeight=0;
```

**How to test:** Mount a bike, then a skateboard, and ride around with W (also over the ramps): you move, and no red GAME UPDATE ERROR box appears.

---

### #52: Starter clothes are locked: you can't put your hoodie back on or take a hat off (+ "No Chain", "No Glasses", "No Boombox")
**Status:** 🟢 Done (`76d2fc1`) · **Severity:** High (once you change clothes you can't go back without paying) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser. Before: the shop asks money for the clothes you start with (Signature Hoodie 45, Classic Jeans 60, Classic Sneakers 30, Classic Cut 60) and even for "No Hat" / "No Headphones" (60); after buying a cap, "No Hat" is LOCKED, so the cap can never come off. After: the 4 starter items show OWNED, No Hat / No Chain / No Glasses can be equipped (the cap comes off and stays off after a reload), all bought clothes are still kept, and the "No …" items are not sold in the shop. Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** Commit `e1ee87f` ("Unlock all clothing") made every item need to be bought, which is fine, but it also locked the clothes you start the game with, and the "No Hat" / "No Headphones" choices. So if you put on something else, you have to pay to get your own hoodie back, and you can't take off a hat at all. There is also no way to take off a chain, glasses or a boombox.

**What it does (use this if the code below no longer matches):** (A) The 4 starter items (Classic Cut, Signature Hoodie, Classic Jeans, Classic Sneakers) and every "No …" item always count as owned. Everything else still has to be bought, as the owner wanted. (B) Adds "No Chain", "No Glasses" and "No Boombox" to the wardrobe. (C + D) The "No …" items are hidden in the shop (nothing to buy there).

*Note:* Two bug hunters found this. We kept this version (not the one that unlocks clothes by XP level), because the owner removed the XP unlocks on purpose in `e1ee87f`.

**Fix A.** Find this code (it appears exactly once):
```
function wardrobeUnlocked(i){return inventory.includes('Clothing: '+i.c+':'+i.id)}
```
Replace it with:
```
function wardrobeUnlocked(i){return i.id==='none'||['hair:classic','top:hoodie','bottom:jeans','shoes:classic'].includes(i.c+':'+i.id)||inventory.includes('Clothing: '+i.c+':'+i.id)}
```

**Fix B.** Find this code (it appears exactly once):
```
{c:'glasses',id:'frames',n:'Street Frames',
```
Replace it with:
```
{c:'chain',id:'none',n:'No Chain',d:'Keep it clean',x:0,m:0},{c:'glasses',id:'none',n:'No Glasses',d:'Keep it clean',x:0,m:0},{c:'boombox',id:'none',n:'No Boombox',d:'Hands free',x:0,m:0},{c:'glasses',id:'frames',n:'Street Frames',
```

**Fix C.** Find this code (it appears exactly once):
```
const inTab=i=>freshFitsTab==='all'||
```
Replace it with:
```
const inTab=i=>i.id!=='none'&&(freshFitsTab==='all'||
```

**Fix D.** Find this code (it appears exactly once):
```
(freshFitsTab==='accessories'&&['hat','glasses','chain','headphones','boombox'].includes(i.c));
```
Replace it with:
```
(freshFitsTab==='accessories'&&['hat','glasses','chain','headphones','boombox'].includes(i.c)));
```

**How to test:** Open the wardrobe: put on a cap, then pick "No Hat" → the cap comes off. Put on another top, then the Signature Hoodie → it goes back on for free. Try No Chain / No Glasses.

---

### #53: Crate digging: buy a find cheap at Mara's and sell it back for more (endless money)
**Status:** 🟢 Done (`081c51f`) · **Severity:** High (money and XP can be farmed without limit) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser. Before: some crate finds cost less than they sell for (e.g. MPC Pad Controller: buy 32, sell 61; 61-Key MIDI Keyboard: 32 → 56); digging all crates, buying and selling back over 3 store visits made **+1232 coins**. After: no find is cheaper than its sell price; the same loop makes +99 (normal rewards from digging). Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** When you dig a record or gear out of a crate, Mara's price only depends on its rarity (Common 12, Rare 32 …). But the sell price depends on the item itself and is often higher. So you can buy a find and sell it straight back for profit, again and again.

**What it does (use this if the code below no longer matches):** The crate price is now always at least a bit more (×1.25) than what the item sells for, so buying and selling back never makes money. Prices of finds that are already on your list get the same check, also when you buy them.

**Fix A.** Find this code (it appears exactly once):
```
function crateOfferPrice(item){const base={COMMON:12,UNCOMMON:20,RARE:32,EPIC:48,LEGENDARY:75};return base[item.rarity]||18}
```
Replace it with:
```
function crateOfferPrice(item){const base={COMMON:12,UNCOMMON:20,RARE:32,EPIC:48,LEGENDARY:75};const resale=Number(window.recordSellValue?.(item?.name))||0;return Math.max(base[item?.rarity]||18,Math.ceil(resale*1.25))}
```

**Fix B.** Find this code (it appears exactly once):
```
const discovered=discoveredRecordOffers.map((it,i)=>
```
Replace it with:
```
discoveredRecordOffers.forEach(it=>{it.price=Math.max(Number(it.price)||0,crateOfferPrice(it))});
 const discovered=discoveredRecordOffers.map((it,i)=>
```

**Fix C.** Find this code (it appears exactly once):
```
const price=Math.max(0,Number(it.price)||0),alreadyOwned=inventory.includes(it.name);
```
Replace it with:
```
const price=Math.max(0,Number(it.price)||0,crateOfferPrice(it)),alreadyOwned=inventory.includes(it.name);
```

**How to test:** Dig a crate in the record store, look at the price of a find, buy it and sell it in the inventory: you get back less than you paid.

---

### #54: SAVE BEAT can be pressed again and again for free XP, coins and missions (+ two beats get the same name)
**Status:** 🟢 Done (`3441a8d`) · **Severity:** High (rewards can be farmed) + Low (double names) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser. Before: pressing SAVE BEAT 4× on the same beat saved 4 copies, gave +140 producer rep, raised XP from 245 to 635 and counted 3 mission steps; after deleting a beat, the next one got a name that already existed ("Beat 4, Beat 4"). After: the second press says "This beat is already saved", only 1 copy, +35 rep, XP stays 245, and new names never repeat. Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** Each press on SAVE BEAT stores the same beat again and pays out the reward each time (rep, XP, coins and mission progress). Also, new beats are named "Beat" + (number of saved beats + 1), so after deleting one, a new beat can get the same name as an old one.

**What it does (use this if the code below no longer matches):** Before saving, the game checks if exactly the same beat (same BPM, same steps, same sounds) is already saved. If yes, it says so and gives no reward. New names count up until a free name is found.

**Fix A.** Find this code (it appears exactly once):
```
const snapshot={name:'Beat '+(savedBeats.length+1),bpm:seqBpm,
```
Replace it with:
```
const fsBeatSig=b=>JSON.stringify([b.bpm,(b.tracks||[]).map(t=>[t.name,[...(t.steps||[])].sort((x,y)=>x-y),t.sampleId||null,t.sampleStart||0,t.sampleEnd||null])]);let fsBeatNo=savedBeats.length+1;while(savedBeats.some(b=>b.name==='Beat '+fsBeatNo))fsBeatNo++;
 const snapshot={name:'Beat '+fsBeatNo,bpm:seqBpm,
```

**Fix B.** Find this code (it appears exactly once):
```
savedBeats.push(snapshot);persistSavedBeats();producerRep+=35;
```
Replace it with:
```
if(savedBeats.some(b=>fsBeatSig(b)===fsBeatSig(snapshot))){say('This beat is already saved. Change some steps or the BPM to save a new beat.');return}
 savedBeats.push(snapshot);persistSavedBeats();producerRep+=35;
```

**How to test:** In the studio, make a beat and press SAVE BEAT twice: the second time it says "already saved". Change a step, save again: it saves as a new beat. Delete one and save: no two beats have the same name.

---

### #55: The EXIT BUILDING button sits on top of open menus
**Status:** 🟢 Done (`b1e4554`) · **Severity:** High (on phones you tap it by accident and get thrown out of the studio) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser (desktop + phone size). Before: inside the Attic Studio with Flip the Kit open, the EXIT BUILDING button is drawn over the menu; tapping that spot closes the menu and puts you outside. After: the open menu covers the button, the tap hits the menu, you stay inside. The button is still visible and works when no menu is open. Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** The EXIT BUILDING button has a higher layer number (`z-index:12`) than the menus, so it floats on top of them, right over menu buttons at the bottom of the screen.

**What it does (use this if the code below no longer matches):** The button gets layer 7: still above the 3D world and the normal buttons, but below open menus.

Find this code (it appears exactly once):
```
b.style.cssText='position:fixed;z-index:12;left:50%;bottom:18px;
```
Replace it with:
```
b.style.cssText='position:fixed;z-index:7;left:50%;bottom:18px;
```

**How to test:** Enter a studio, open Flip the Kit (or any menu): the EXIT BUILDING button is hidden behind the menu. Close the menu: the button is back and works.

---

### #56: You can walk through the walls of Second Spin Market and The Listening Lounge
**Status:** 🟢 Done (`3546ec0`) · **Severity:** High (walk into and through buildings) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser. Before: standing in the open yard between the two buildings and walking east, you walk into The Listening Lounge (x 21.5 and further); walking west, into Second Spin Market (x 5.3). After: you are stopped at both walls (x 20.4 and 7.6). Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** For the open yard between Second Spin Market and The Listening Lounge (the area x 4 to 29, z 59 to 85), the game turns off **all** building walls while you stand there. But both buildings reach into that area, so their walls do not stop you and you walk right into them.

**What it does (use this if the code below no longer matches):** Building walls are checked everywhere again. The yard itself is not a building, so you can still walk around in it freely; doors still work.

Find this code (it appears exactly once):
```
if(!inRoom&&!inCypherYard)for(const b of buildings){
```
Replace it with:
```
if(!inRoom)for(const b of buildings){
```

**How to test:** Walk into the open yard between Second Spin Market and The Listening Lounge, then walk into the walls of both buildings: you are stopped. Their doors still work.

---

### #57: Skate park ramps are solid walls: you can't walk or ride up them
**Status:** 🟢 Done (`0991dbc`) · **Severity:** High (the ramps are the point of the skate park) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser. Before: walking at the skate ramp you stop at its edge (x 92.27 and 86.6, you never get on it). After: you walk up and over it (height goes up to 1, then down again). Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** The game automatically turns big objects into walls. It skips the half-pipe and the rails (so you can ride them), but it forgot the skate park **ramps**. So the ramps act like walls.

**What it does (use this if the code below no longer matches):** Adds "skatepark ramp" to the list of things that are not turned into walls (the ramp's own slope already works).

Find this code (it appears exactly once):
```
(b.kind==='skatepark half-pipe'||b.kind==='skate rail')
```
Replace it with:
```
(b.kind==='skatepark half-pipe'||b.kind==='skatepark ramp'||b.kind==='skate rail')
```

**How to test:** Walk or ride onto a skate park ramp: you go up the slope instead of bumping into it.

---

### #58: The dealers Tee and Byte stand outside the map, so you can't reach them
**Status:** 🟢 Done (`9417772`) · **Severity:** High (two shops can't be used) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser: before, Tee (z 112) and Byte (z 105) are beyond the edge of the map (you can only walk to z 93). After: both stand at z 90, inside the map, on free ground, you can walk up and talk to them. Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** The player can only walk up to 93 steps from the middle of the map. Tee · Sound Dealer and Byte · USB Music Dealer were placed further out (112 and 105), so they are impossible to reach.

**What it does (use this if the code below no longer matches):** Moves both dealers (and their cars) a bit inside the map, at z 90, on free ground.

**Fix A.** Find this code (it appears exactly once):
```
name:'Tee · Sound Dealer',x:14,z:112
```
Replace it with:
```
name:'Tee · Sound Dealer',x:14,z:90
```

**Fix B.** Find this code (it appears exactly once):
```
name:'Byte · USB Music Dealer',x:25,z:105
```
Replace it with:
```
name:'Byte · USB Music Dealer',x:40,z:90
```

**How to test:** Walk to the north edge of the map, behind Second Spin Market and The Listening Lounge: Tee and Byte are there and you can talk to them.

---

### #59: The Neon Exchange, Midnight Warehouse and Sublevel 09: their doors are outside the map
**Status:** 🟢 Done (`bff94ab`) · **Severity:** High (three venues can't be entered) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser: before, the three buildings stand at x ±119, so their doors are past the edge of the map (x 93) and can't be reached. After: at x ±103/−105 the doors are inside the walkable area with free space in front of them. Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** You can walk only up to 93 steps from the middle. These three buildings were placed at 119, so you can't get to their doors.

**What it does (use this if the code below no longer matches):** Moves the three buildings closer to the middle (103 / −103 / −105), same direction and size.

**Fix A.** Find this code (it appears exactly once):
```
building('The Neon Exchange',119,-76,
```
Replace it with:
```
building('The Neon Exchange',103,-76,
```

**Fix B.** Find this code (it appears exactly once):
```
building('Midnight Warehouse',-119,-76,
```
Replace it with:
```
building('Midnight Warehouse',-103,-76,
```

**Fix C.** Find this code (it appears exactly once):
```
building('Sublevel 09 · Hidden Access',-119,23,
```
Replace it with:
```
building('Sublevel 09 · Hidden Access',-105,23,
```

**How to test:** Walk to the far east and west of the map: you can reach the doors of The Neon Exchange, Midnight Warehouse and Sublevel 09 and go in.

---

### #60: Riding: on ramps you can jump again in the air and fly up endlessly
**Status:** 🟢 Done (`b4a4de1`) · **Severity:** Medium · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser. Before: on the half-pipe pressing jump again while falling reached a height of **10.3** (normal jump: 1.0). After: 1.0 everywhere; normal jumps and jumps off the kicker ramp are unchanged. Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** The game allows a jump when you are on a ramp and "not going up". But that is also true while you are **falling** onto the ramp, so you can press jump again in mid-air and keep climbing.

**What it does (use this if the code below no longer matches):** A jump is only allowed when you are not moving up or down at all (standing or rolling on the ground/ramp).

Find this code (it appears exactly once):
```
if(!panel&&rideBailTimer<=0&&!rideGrindState&&jumpV<=0&&(avatar.position.y<=.08||onRideRamp))
```
Replace it with:
```
if(!panel&&rideBailTimer<=0&&!rideGrindState&&jumpV===0&&(avatar.position.y<=.08||onRideRamp))
```

**How to test:** Ride the half-pipe and press jump many times quickly: you only jump once each time you land.

---

### #61: The stats box (XP, cash …) covers the top of the mini map
**Status:** 🟢 Done (`961b934`) · **Severity:** Medium · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser. Before (desktop 1280×800): the stats box covers 49 pixels of the mini map. After: the stats box sits left of the mini map, nothing overlaps, on desktop and on a sideways phone (844×390: stats box on the left under INVENTORY, smaller mini map top right, MENU under it, nothing overlapping). Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** The stats box and the mini map are both in the top-right corner, and the stats box is drawn over the top of the map.

**What it does (use this if the code below no longer matches):** (A) On normal screens the stats box moves to the left of the mini map. (B) On short screens (sideways phones) the stats box goes to the top left under the INVENTORY button, and the mini map and MENU button get a bit smaller and move to the top right.

*Note:* Two bug hunters found this. We kept this version because it also works on sideways phones (the other one still overlapped the action button there).

**Fix A.** Find this code (it appears exactly once):
```
#stats,.panel#stats{position:fixed;right:12px;top:12px;
```
Replace it with:
```
#stats,.panel#stats{position:fixed;right:206px;top:12px;
```

**Fix B.** Find this code (it appears exactly once):
```
backdrop-filter:blur(8px)}#miniMapHead{
```
Replace it with:
```
backdrop-filter:blur(8px)}@media (max-height:500px){#stats,.panel#stats{left:15px!important;right:auto!important;top:66px!important}#miniMapWrap{top:12px!important;right:12px!important;width:136px!important;padding:5px!important;gap:2px!important}#miniMap{width:112px!important;height:112px!important}#menuBtn{top:166px!important;right:12px!important}}#miniMapHead{
```

**How to test:** Look at the top right on PC and on a sideways phone: the stats box and the mini map are next to each other, not on top of each other.

---

### #62: Mara's record shop: the RECORD FORMATS GUIDE button does nothing
**Status:** 🟢 Done (`7ab30b1`) · **Severity:** Medium · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser. Before: clicking the button gives "window.showRecordGuide is not a function". After: a short guide opens (vinyl, CD, cassette, MiniDisc, sample packs) with a BACK button, no errors. Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** The button calls a function `showRecordGuide` that doesn't exist in the game, so nothing happens.

**What it does (use this if the code below no longer matches):** Adds that small function: a page explaining the record formats, with a button back to Mara's shop.

Find this code (it appears exactly once):
```
window.sellRecordCollectible=i=>window.sellInventoryItem(i);
```
Replace it with:
```
window.sellRecordCollectible=i=>window.sellInventoryItem(i);
window.showRecordGuide=()=>show('<h2>RECORD FORMATS GUIDE</h2><div class="cards"><div class="card"><h3>VINYL · LP · 12-INCH · 7-INCH · 45</h3><p>Big sleeves and warm sound. First presses, picture discs and white labels are the rare ones.</p></div><div class="card"><h3>CD · SINGLE · ALBUM</h3><p>Two Single CDs can be crafted into a Full Album at your apartment workbench.</p></div><div class="card"><h3>CASSETTE · MIXTAPE · BEAT TAPE</h3><p>Street tapes and mixtapes, often hidden in the crates.</p></div><div class="card"><h3>MINIDISC</h3><p>A rare digital-era format for collectors.</p></div><div class="card"><h3>SAMPLE PACKS</h3><p>Unlock new sounds for your studio and sampler.</p></div></div><button onclick="window.openRecordStore()">BACK TO MARA’S SHOP</button>');
```

**How to test:** Go into the record store, open Mara's shop and press RECORD FORMATS GUIDE: the guide opens. Press BACK: you are in the shop again.

---

### #63: Loop Exchange trade can take your only piece of studio gear
**Status:** 🟢 Done (`cbb3ab1`) · **Severity:** Medium (you lose your keyboard or drum machine without warning) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser. Before: with only a 61-Key MIDI Keyboard in the inventory, a trade swapped it away for a sample pack. After: the trade skips it (gear is only traded if you have 2 or more of the same). Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** The trade picks any item of yours that is worth enough, including your only production computer, keyboard, drum machine and so on. Those are needed for the studio.

**What it does (use this if the code below no longer matches):** Studio gear (computer, drum machine, keyboard, sampler, MPC, controller, turntable, speakers, audio interface) is only used in a trade if you own more than one of it.

Find this code (it appears exactly once):
```
const candidate=inventory.map((name,i)=>({name,index:i,value:window.recordSellValue(name)})).filter(x=>x.value>=offer.value)
```
Replace it with:
```
const candidate=inventory.map((name,i)=>({name,index:i,value:window.recordSellValue(name)})).filter(x=>x.value>=offer.value&&!(/production computer|analog drum machine|production desk|drum machine|drum computer|keyboard|sampler|mpc|controller|turntable|monitor speakers|audio interface/i.test(x.name)&&inventory.filter(y=>y===x.name).length<=1))
```

**How to test:** Have just one MIDI keyboard and try a Loop Exchange trade: it doesn't take the keyboard.

---

### #64: MIDI keyboard: the ALLOW MIDI ACCESS button in the Jam Section makes every note play twice
**Status:** 🟢 Done (`d7b45be`) · **Severity:** Medium · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ⚠️ Tested by the bug hunter in a browser with a simulated MIDI keyboard (before: 2 sounds per key; after: 1). In the combined check the button works without errors, but our test browser has no MIDI keyboard, so the double note itself was not checked again.

**Problem (simple):** The Jam Section's MIDI button calls an older MIDI start-up function. The newer one (`window.initMidi`) is also connected, so each key on a real MIDI keyboard is heard twice.

**What it does (use this if the code below no longer matches):** The button calls the newer `window.initMidi()` only.

Find this code (it appears exactly once):
```
midiConnect.onclick=()=>initMidi();
```
Replace it with:
```
midiConnect.onclick=()=>window.initMidi();
```

**How to test:** Connect a MIDI keyboard, open the Jam Section, press ALLOW MIDI ACCESS and play: each key plays one note.

---

### #65: BMX half-pipe: you can walk through its side walls and guardrails
**Status:** 🟢 Done (`628ec4e`) · **Severity:** Medium · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser. Before: walking at the half-pipe guardrail you climb over and through it and come out at the other side (x 52). After: you are stopped at the guardrail (x 70). Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** One line lets you pass the half-pipe walls and guardrails whenever you are anywhere near the half-pipe, so they never block you.

**What it does (use this if the code below no longer matches):** Delete that one line. The walls and guardrails then block like normal walls. (Riding inside the half-pipe was not tested again after this change, so please try it.)

Find this code (it appears exactly once) and **delete it** (replace it with nothing):
```
if(b.kind==='BMX half-pipe wall'||b.kind==='BMX half-pipe guardrail')return Math.abs(px-halfPipeX)<9.65&&Math.abs(pz-halfPipeZ)<9.2;
```

**How to test:** Walk into the side of the BMX half-pipe: you are stopped. Then ride the half-pipe and check you can still get in and ride it.

---

### #66: Officer Knox doesn't really walk his patrol route
**Status:** 🟢 Done (`37722b9`) · **Severity:** Medium · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser (400 simulated seconds): before, after a short walk Knox keeps circling in one small area (x −3 to 13, z −15 to −5); after, he walks his whole route around the city (x −44 to 57, z −73 to 10). He never walks into buildings (0 frames inside, before and after). Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** Knox only walks for 1 second towards the next point of his route, then already picks the next point, so he never gets anywhere. And when something is in his way, he just stops.

**What it does (use this if the code below no longer matches):** (A) He walks until he reaches the point (time based on the distance, plus 3 seconds extra). (B) If something is in his way, he tries a few side steps around it before giving up.

**Fix A.** Find this code (it appears exactly once):
```
u.targetX=wp[0];u.targetZ=wp[1];u.walkTimer=1;}
```
Replace it with:
```
u.targetX=wp[0];u.targetZ=wp[1];u.walkTimer=Math.hypot(wp[0]-n.position.x,wp[1]-n.position.z)/(u.patrolSpeed||1.25)+3;}
```

**Fix B.** Find this code (it appears exactly once):
```
if(!npcSpotBlocked(nx,nz,n)||npcSpotBlocked(n.position.x,n.position.z,n)){n.position.x=nx;n.position.z=nz;n.rotation.y=Math.atan2(pdx,pdz);u.walkPhase=(u.walkPhase||0)+dt*8;}else{u.walkTimer=0;}
```
Replace it with:
```
let mx=nx-n.position.x,mz=nz-n.position.z,free=!npcSpotBlocked(nx,nz,n)||npcSpotBlocked(n.position.x,n.position.z,n);if(!free){for(const a of [.7,-.7,1.4,-1.4]){const c=Math.cos(a),s=Math.sin(a),sx=mx*c-mz*s,sz=mx*s+mz*c;if(!npcSpotBlocked(n.position.x+sx,n.position.z+sz,n)){mx=sx;mz=sz;free=true;break}}}if(free){n.position.x+=mx;n.position.z+=mz;n.rotation.y=Math.atan2(mx,mz);u.walkPhase=(u.walkPhase||0)+dt*8;}else{u.walkTimer=0;}
```

**How to test:** Follow Officer Knox for a few minutes: he walks a long route through the city and goes around benches and cars.

---

### #67: BMX park: street lamps stand in the middle of the dirt course
**Status:** 🟢 Done (`590df8b`) · **Severity:** Medium (you crash into them or ride on top of them) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser. Before: 7 lamps stand on the BMX sand/berm (for example at 72,−52 you even climb on top of one). After: none on the course; the lights are around the edge. Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** Some street lamps and park lights were placed on the BMX course itself, so you hit them while riding.

**What it does (use this if the code below no longer matches):** (A) Moves one lamp off the course. (B) Moves the 4 park lights to the corners. (C) Removes 2 lamps from the row that crosses the course (the first one stays).

**Fix A.** Find this code (it appears exactly once):
```
lamp(72,-52,true);
```
Replace it with:
```
lamp(72,-36.5,true);
```

**Fix B.** Find this code (it appears exactly once):
```
[72,-39],[91,-48],[54,-56],[91,-60]
```
Replace it with:
```
[99,-46],[45,-46],[45,-62],[99,-62]
```

**Fix C.** Find this code (it appears exactly once):
```
[28,-55],[58,-55],[88,-55]
```
Replace it with:
```
[28,-55]
```

**How to test:** Ride around the BMX course: no lamps in the way, the course is still lit.

---

### #68: Missions tab shows wrong texts
**Status:** 🟢 Done (`68783fa`) · **Severity:** Low (texts only) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser: the counter now uses the real number of objectives, the not-started mission says how to start it, no errors. Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** (1) The objectives counter always says "/3", even when a mission has more or fewer objectives. (2) A mission you haven't started says "Complete the previous chapter to unlock this mission", which isn't true. (3) A hint talks about "three live objective bars" that no longer exist.

**What it does (use this if the code below no longer matches):** Three text fixes: the real number of objectives, a hint how to start the mission, and a correct hint about where progress is shown.

**Fix A.** Find this code (it appears exactly once):
```
' · '+done+'/3 OBJECTIVES COMPLETE</div>
```
Replace it with:
```
' · '+done+'/'+items.length+' OBJECTIVES COMPLETE</div>
```

**Fix B.** Find this code (it appears exactly once):
```
'Complete the previous chapter to unlock this mission.'
```
Replace it with:
```
'Not started yet · open MAIN CAREER MISSIONS and press OPEN MISSION, or walk into its ring.'
```

**Fix C.** Find this code (it appears exactly once):
```
Three live objective bars are available in MENU → MISSIONS.
```
Replace it with:
```
Live objective progress is shown in MENU → MISSIONS.
```

**How to test:** Open MENU → MISSIONS: the texts match what you see.

---

### #69: Home studio: several pieces of gear stand on top of each other
**Status:** 🟢 Done (`62632cf`) · **Severity:** Low (looks) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser: with 20 pieces of gear, before 14 different spots (gear stacked inside each other), after 17. Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** Each type of gear has one place on the desk. If you own two things of the same type (for example two samplers), both are put on exactly the same place.

**What it does (use this if the code below no longer matches):** Each desk place is used once; the second item of the same type goes to one of the free extra places.

Find this code (it appears exactly once):
```
const role=tableRoles.find(x=>x.test.test(lower));
```
Replace it with:
```
const role=tableRoles.find(x=>!x.used&&x.test.test(lower));if(role)role.used=true;
```

**How to test:** Buy two pieces of the same type of gear and look at your home studio desk: they stand next to each other.

---

### #70: Keyboard stands: you can buy 4, but only one is ever used
**Status:** 🟢 Done (`3361e15`) · **Severity:** Low (wasted coins) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser: after buying one stand, the shop now says you already own one (before you could buy up to 4, and all extra stands ended up on the same spot). Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** One stand holds 3 keyboards, and you can own at most 2 MIDI keyboards, so you never need more than one stand. Extra stands also all stand on the same spot. So the 2nd to 4th stand are wasted money.

**What it does (use this if the code below no longer matches):** You can buy only one keyboard stand, and the message says it holds three keyboards.

**Fix A.** Find this code (it appears exactly once):
```
limit=it.name==='49-Key MIDI Keyboard'?2:it.name==='Adjustable Keyboard Stand'?4:1,owned
```
Replace it with:
```
limit=it.name==='49-Key MIDI Keyboard'?2:1,owned
```

**Fix B.** Find this code (it appears exactly once):
```
limit=it.name==='49-Key MIDI Keyboard'?2:it.name==='Adjustable Keyboard Stand'?4:1;if(ownedCount>=limit)
```
Replace it with:
```
limit=it.name==='49-Key MIDI Keyboard'?2:1;if(ownedCount>=limit)
```

**Fix C.** Find this code (it appears exactly once):
```
'You already own the maximum of four keyboard stands.'
```
Replace it with:
```
'You already own a keyboard stand · it holds three keyboards.'
```

**How to test:** Buy a keyboard stand, try to buy another: the shop says you already own one.

---

### #71: Typing a name for your jam plays piano notes
**Status:** 🟢 Done (`07997f4`) · **Severity:** Low · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser. Before: typing "sad jams" into the name box played 6 piano notes. After: 0 notes; the piano keys still play when you are not typing. Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** The computer keys A, S, D … play the piano in the Jam Section, also while you are typing in a text box.

**What it does (use this if the code below no longer matches):** Keys don't play notes while you are typing in a text box.

Find this code (it appears exactly once):
```
if(n>=0&&!e.repeat&&panel&&document.querySelector('#content .key'))window.note(n)
```
Replace it with:
```
if(n>=0&&!e.repeat&&panel&&!(e.target&&/^(INPUT|TEXTAREA|SELECT)$/.test(e.target.tagName))&&document.querySelector('#content .key'))window.note(n)
```

**How to test:** In the Jam Section, type a name for a recording: no notes play. Click outside the box and press A/S/D: the piano plays.

---

### #72: Player name with a quote mark breaks the name box (and SAVE NAME doesn't save right away)
**Status:** 🟢 Done (`8456a75`) · **Severity:** Low · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser. Before: the name DJ "Q" Test showed as "DJ " in the name box. After: it is saved as DJ Q Test, shows correctly and is still there after a reload. Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** The name is put into the page as text inside quotes, so a `"` in the name cuts it off (and `<` or `>` could break the page). Also SAVE NAME only changes the name; it is written to the save only by the auto-save a few seconds later.

**What it does (use this if the code below no longer matches):** The characters < > " & are removed from the name, and the game saves right away.

Find this code (it appears exactly once):
```
window.playerNick=String(name||'').trim().slice(0,18);
```
Replace it with:
```
window.playerNick=String(name||'').replace(/[<>"&]/g,'').trim().slice(0,18);window.savePlayer?.();
```

**How to test:** Type DJ "Q" Test as your name and press SAVE NAME, reload: the name is DJ Q Test.

---

### #73: Three small placement fixes: a parked car inside the Sleeve Archive, Big Mike's car in the way, June inside a building
**Status:** 🟢 Done (`2821ae4`) · **Severity:** Low (looks / small blockers) · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser: before, parked car 4 overlaps the Sleeve Archive building, a bench and its door; Big Mike's trunk car overlaps a trash can next to the studio door; June’s start spot (46, 4) is inside the Backstreet Storage building (x 37 to 49). After: the car and Big Mike’s car no longer overlap anything, and June starts outside the building (52, 4). Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** (A) One parked car stands half inside the Sleeve Archive, in front of its door. (B) Big Mike's car blocks the way next to a studio door. (C) June (skate fan) stands inside the Backstreet Storage building.

**What it does (use this if the code below no longer matches):** Moves the car, Big Mike and June a few steps to free ground. Three tiny edits; each can be done alone.

**Fix A.** Find this code (it appears exactly once):
```
car(27,-70,0x53616b)
```
Replace it with:
```
car(14,-63,0x53616b)
```

**Fix B.** Find this code (it appears exactly once):
```
name:'Big Mike · Vinyl Dealer',x:-12,z:-12
```
Replace it with:
```
name:'Big Mike · Vinyl Dealer',x:-21,z:-12
```

**Fix C.** Find this code (it appears exactly once):
```
[46,4,0x5c887e,'June · Skate Fan']
```
Replace it with:
```
[52,4,0x5c887e,'June · Skate Fan']
```

**How to test:** Look at the Sleeve Archive door, Big Mike, and June: all stand on free ground.

---

### #74: OPTIONAL (owner's choice): mission rank requirements are ignored
**Status:** 🟢 Done (`1e6e8a4`) · **Severity:** Low · a design decision for the owner, not a crash · **Found by:** bug hunt of the newest version · **Based on:** `integration/combined-game` @ `bd23e2d`
**Tested:** ✅ in a browser: before, a side quest that needs a higher rank shows AVAILABLE for a brand-new player; after, it shows LOCKED until you reach that rank. Combined check: #48 + #50 to #74 applied together on one copy of `bd23e2d`: startup test passes (desktop + phone), no errors.

**Problem (simple):** Some missions say they need a rank (like "Producer"). But the rank check always says yes, because it also accepts the first rank (Newcomer) for every mission. So every mission is open from the start.

**What it does (use this if the code below no longer matches):** The check really compares your rank with the needed rank. Missions without a needed rank stay open. **Note:** this locks missions that new players can play now. Only apply it if you want rank locks.

Find this code (it appears exactly once):
```
function careerRankMeets(required){return careerRanks.findIndex(r=>r.name===careerRankForXP().name)>=careerRanks.findIndex(r=>r.name===required||r.name==='Newcomer')}
```
Replace it with:
```
function careerRankMeets(required){return careerRanks.findIndex(r=>r.name===careerRankForXP().name)>=careerRanks.findIndex(r=>r.name===(required||'Newcomer'))}
```

**How to test:** As a new player open MENU → MISSIONS: missions that need a higher rank show LOCKED.

---

### #75: NEW FEATURE: Ride tricks (skateboard flips, grabs, grinds, manuals, combos + BMX air tricks and wheelies)
**Status:** 🟢 Done (`3b251a7`) · **Severity:** New feature, requested by gitDlaZy · **Needs #50 and #51 first** (without them you can't mount or ride, so there is nothing to do tricks with) · **Based on:** `fix/skateboard-grind-animation` @ `b8a89df` and `integration/combined-game` @ `bd23e2d` (both with #48 and #49 to #74 applied)
**Tested:** ✅ in a headless browser, built on `b8a89df` and tested again on `bd23e2d` (both with #48 + #49 to #74 applied; both find texts appear exactly once in each):
- Skateboard: all flips, all grabs, all grind styles (switching with G), manual with balance and falling off, a 4-trick combo (+1816), bails (landing mid-flip, landing while grabbing, losing balance).
- BMX: air tricks, an 11.1-second wheelie, looping out backwards, the front wheel dropping.
- The 4 new side missions are saved and still there after a reload. The XP limit (40 per minute) works.
- Phone size: the trick pad sits left of JUMP and overlaps nothing; it only shows while riding.
- Nothing else broke: walking, jumping, mounting, riding, the old grind and getting off all still work. No errors.
- ⚠️ **Not tested:** timing on a real phone (the test browser runs at about 1 frame per second, so the tests stepped the game forward by hand). The big-combo mission and the XP limit were tested with made-up combos. The poses (how the board/bike/character look during tricks) were only roughly checked in screenshots.

**What it does:** When you ride a skateboard or BMX, you can now do tricks and collect points in combos.
- **Skateboard (PC):** SPACE = ollie, Q = flip trick, hold R = grab, G = switch grind style on a rail, M = manual on/off, A / D = keep your balance. The direction you hold picks the trick:
  - Flips: Kickflip (forward / nothing), Heelflip (left), Pop shove-it (right), 360 flip (back). The number keys 1, 2, 3 still work, and 4 is new (1 Kickflip, 2 Heelflip, 3 360 shove-it, 4 360 flip).
  - Grabs: Indy, Melon (left), Method (right), Tail grab (back). Hold longer for more points, and **let go before you land**.
  - Grinds: 50-50, Nosegrind (left), Boardslide (right), 5-0 (back). Points grow while you grind.
  - Manuals: Manual, or Nose manual (hold back). A bar shows your balance; keep it in the green part with A / D.
- **BMX (PC):** SPACE = hop, Q = air trick (Tailwhip, Barspin with left, Tabletop with right or back), hold M = wheelie. Lean too far back and you loop out and fall.
- **Phone:** a small 2×2 trick pad appears left of the JUMP button, only while you ride (FLIP / GRAB / GRIND / MANUAL on the skateboard, TRICK / WHEELIE on the BMX).
- The first time you ride, a short help card explains the controls (tap it to close).
- **Points:** combo score = all trick points added up × the number of tricks. The same trick again in one combo is worth less (70%, then 45%, then 25%). A clean landing **banks** the combo; a bail (bad landing, falling off a rail or out of a manual) loses it. Best combo and best wheelie are saved.
- **Rewards:** banked combos of 300+ points give a little XP (up to 30, at most 40 XP per minute from tricks). A combo of 2,000+ can turn a nearby person into a fan (at most one every 90 seconds).
- **4 new side missions:** Big Combo (a 5,000-point combo), Ten-Second Wheelie, Flip Collection (5 different flips), Rail Link (a 3+ trick combo with a grind in it).

**Notes for the owner:**
- Fans from tricks raise the fanbase number, so they may also count toward the Street Crowd mission.
- This replaces the old 1 / 2 / 3 trick handling while riding, and it hides the old ride messages while you ride (the trick popup shows instead).

**Why it's built this way (for ChatGPT):** one self-contained block of plain JavaScript (no new files, no libraries, it adds its own small CSS and buttons). It reads the game's ride state (`activeParkRide`, `jumpV`, `rideGrindState`, `rideBailTimer` …) and runs once per frame through `window.fsTrk.tick(dt)`. It is wrapped in its own try/catch, so if something goes wrong it switches itself off instead of stopping the game.

**Where to apply:** on `integration/combined-game`, **after #50 and #51** (and best after all the other fixes). On `fix/skateboard-grind-animation`, #49 is needed first too.

In `index.html`, 2 changes. **Apply both together.**

**Change 1** (one small hook in the game's update). Find this code (it appears exactly once):
```
if(activeParkRide&&rideGrindState&&parkRideMesh){parkRideMesh.rotation.z+=(keys.a?-.35:keys.d?.35:0)*dt;}
```
Replace it with:
```
if(activeParkRide&&rideGrindState&&parkRideMesh){parkRideMesh.rotation.z+=(keys.a?-.35:keys.d?.35:0)*dt;}window.fsTrk?.tick(dt);
```

**Change 2** (the trick system, added near the end of the game code, just before the MIDI part). Find this line (it appears exactly once; it is a comment line, copy it whole):
```
/* Universal MIDI layer: one browser permission grant, automatic reconnect, all standard MIDI gear. */
```
Replace it with (long; copy all of it; it ends with the same comment line, so the MIDI code below stays unchanged):
```
try{
/* FS_TRICKS_V1 · skateboard tricks, grinds, manuals, combos + BMX wheelie.
   Self-contained: it reads the ride state of the main game (activeParkRide, jumpV, rideGrindState, rideBailTimer ...)
   and runs once per frame from update() through window.fsTrk.tick(dt). */
(()=>{
if(window.fsTrk||typeof activeParkRide==='undefined')return;
const TAU=Math.PI*2;
// [name, points, seconds, flip turns (board long axis), spin turns (board up axis)]
const FLIPS={N:['KICKFLIP',100,.42,1,0],L:['HEELFLIP',100,.42,-1,0],R:['POP SHOVE-IT',80,.38,0,.5],B:['360 FLIP',250,.6,1,1],S3:['360 SHOVE-IT',150,.5,0,1]};
const BMX={N:['TAILWHIP',150,.55,'whip'],L:['BARSPIN',120,.45,'bar'],R:['TABLETOP',130,.6,'table'],B:['TABLETOP',130,.6,'table']};
const GRABS={N:['INDY',120],L:['MELON',120],R:['METHOD',150],B:['TAIL GRAB',100]};
const GRINDS=['50-50','5-0','NOSEGRIND','BOARDSLIDE'],GRIND_PTS={'50-50':60,'5-0':80,'NOSEGRIND':90,'BOARDSLIDE':100,'PEG GRIND':60};
const REPEAT=[1,.7,.45,.25];
const st={ride:null,air:false,flip:null,grab:null,grind:null,man:null,queued:false,combo:[],prevBail:0,bailWhy:'',hud:0,lastSwitch:0,recent:[],xpLog:[],lastFan:-1e9,btn:{grab:false,man:false},manualPose:0,yawPose:0};
const now=()=>performance.now()/1000;
const save=()=>{if(!careerCounts.fsTricks||typeof careerCounts.fsTricks!=='object')careerCounts.fsTricks={bestCombo:0,bestComboTricks:'',bestWheelie:0,bestWheelieDist:0,flips:[],seen:{}};const s=careerCounts.fsTricks;if(!Array.isArray(s.flips))s.flips=[];if(!s.seen||typeof s.seen!=='object')s.seen={};return s};
const held=(...k)=>k.some(x=>keys[x]);
const dir=()=>held('a','arrowleft','left')?'L':held('d','arrowright','right')?'R':held('s','arrowdown','back')?'B':'N';
const speed=()=>Math.hypot(playerVelX,playerVelZ);
const grounded=()=>!rideGrindState&&avatar.position.y<=rampHeight+.03&&jumpV<=0;
const airborne=()=>!rideGrindState&&avatar.position.y>rampHeight+.06;
const fmt=n=>Math.round(n).toLocaleString('en-US');

/* ---------- UI ---------- */
const css=document.createElement('style');css.textContent=`
#fsTrkHud{position:fixed;left:50%;top:10px;transform:translateX(-50%);z-index:6;pointer-events:none;display:none;text-align:center;font:800 13px/1.25 system-ui,Arial,sans-serif;color:#fff3dc;background:#0b1114d9;border:1px solid #e8bd7066;border-radius:12px;padding:6px 14px;min-width:170px;max-width:min(520px,56vw);text-shadow:0 1px 2px #000;transition:opacity .25s}
#fsTrkHud .fsL1{white-space:nowrap;overflow:hidden;text-overflow:ellipsis;letter-spacing:.04em}
#fsTrkHud .fsL2{font-size:20px;color:#ffd27a;letter-spacing:.03em}
#fsTrkHud.fsBank .fsL2{color:#7dffb0}#fsTrkHud.fsBail .fsL2{color:#ff8a78}
#fsTrkHud .fsL3{font-size:10px;font-weight:700;color:#bfe9df}
#fsTrkHud .fsMtr{position:relative;height:9px;margin:5px auto 1px;width:170px;border-radius:9px;background:linear-gradient(90deg,#b8473b,#d9b45a 28%,#47c486 42%,#47c486 58%,#d9b45a 72%,#b8473b);display:none}
#fsTrkHud .fsMtr i{position:absolute;top:-3px;width:4px;height:15px;margin-left:-2px;background:#fff;border-radius:2px;box-shadow:0 0 6px #000}
#fsTrkPad{position:absolute;right:205px;bottom:16px;display:none;grid-template-columns:repeat(2,54px);gap:6px;pointer-events:auto;z-index:2}
#fsTrkPad button{width:54px;min-width:0;height:40px;margin:0;padding:0;border-radius:10px;font:800 10px/1 system-ui,Arial,sans-serif;letter-spacing:.04em;color:#eafff9;background:#16252acc;border:1.5px solid #79d3c3;box-shadow:0 2px 8px #0008;touch-action:none}
#fsTrkPad button.on{background:#9b6c36;border-color:#f1c17c}
#fsTrkHelp{position:fixed;left:50%;top:50%;transform:translate(-50%,-50%);z-index:30;display:none;max-width:min(440px,86vw);max-height:80vh;overflow:auto;padding:12px 16px;border-radius:14px;background:#0b1114f2;border:1px solid #e8bd70;color:#fff3dc;font:600 12px/1.45 system-ui,Arial,sans-serif;box-shadow:0 10px 30px #000c;pointer-events:auto}
#fsTrkHelp b{color:#ffd27a}#fsTrkHelp h4{margin:0 0 6px;font-size:13px;letter-spacing:.06em;color:#7dffb0}#fsTrkHelp small{display:block;margin-top:6px;color:#9fc9c0}
@media (max-height:500px){#fsTrkHud{top:4px;font-size:11px;padding:4px 10px;min-width:140px}#fsTrkHud .fsL2{font-size:16px}#fsTrkHud .fsMtr{width:140px}#fsTrkHelp{font-size:11px;padding:9px 12px}}
@media (max-width:500px){#fsTrkPad{right:12px;bottom:212px}}`;
document.head.appendChild(css);
const hud=document.createElement('div');hud.id='fsTrkHud';hud.innerHTML='<div class="fsL1"></div><div class="fsL2"></div><div class="fsMtr"><i></i></div><div class="fsL3"></div>';document.body.appendChild(hud);
const [l1,l2,mtr,l3]=hud.children,needle=mtr.firstChild;
const help=document.createElement('div');help.id='fsTrkHelp';document.body.appendChild(help);help.addEventListener('click',()=>{help.style.display='none'});
const pad=document.createElement('div');pad.id='fsTrkPad';(document.querySelector('#mobile')||document.body).appendChild(pad);
const mkBtn=(id,label)=>{const b=document.createElement('button');b.id=id;b.textContent=label;pad.appendChild(b);return b};
const bFlip=mkBtn('fsBtnFlip','FLIP'),bGrab=mkBtn('fsBtnGrab','GRAB'),bGrind=mkBtn('fsBtnGrind','GRIND'),bMan=mkBtn('fsBtnMan','MANUAL');
const tapBtn=(b,fn)=>b.addEventListener('pointerdown',e=>{e.preventDefault();e.stopPropagation();fn()});
const holdBtn=(b,key,onDown)=>{b.addEventListener('pointerdown',e=>{e.preventDefault();e.stopPropagation();st.btn[key]=true;b.classList.add('on');b.setPointerCapture?.(e.pointerId);onDown()});['pointerup','pointercancel','lostpointercapture'].forEach(ev=>b.addEventListener(ev,()=>{st.btn[key]=false;b.classList.remove('on')}))};
tapBtn(bFlip,()=>flip());holdBtn(bGrab,'grab',()=>grab());tapBtn(bGrind,()=>grindKey());holdBtn(bMan,'man',()=>manualKey());
let hudTimer=0,hudMode='';
const show=(a,b,c='',mode='',hold=0)=>{l1.textContent=a;l2.textContent=b;l3.textContent=c;hud.className=mode;hud.style.display='block';hud.style.opacity='1';hudMode=mode;hudTimer=hold};
const helpHtml=kind=>{const phone=mobileDevice;if(kind==='bmx')return '<h4>BMX TRICKS</h4>'+(phone?'<b>JUMP</b> hop · <b>FLIP</b> in the air: Tailwhip (◀ Barspin, ▶/▼ Tabletop)<br><b>Hold WHEELIE</b> to lift the front wheel. Let go a little to lean forward, hold to pull back. ▼ brakes the front down.':'<b>SPACE</b> hop · <b>Q</b> in the air: Tailwhip (A+Q Barspin, D+Q / S+Q Tabletop) · 1 / 2 / 3 also work<br><b>Hold M</b> = wheelie. Hold to pull back, let go to lean forward. W pedals (lifts a bit), S brakes the front down.')+'<br>Too far back = you fall. Too far forward = the wheel drops and your wheelie is scored.<small>Tap to close · best wheelie and missions are saved</small>';
 return '<h4>SKATE TRICKS</h4>'+(phone?'<b>FLIP</b>: Kickflip · with ◀ Heelflip · ▶ Pop shove-it · ▼ 360 flip<br><b>GRAB</b> (hold): Indy · ◀ Melon · ▶ Method · ▼ Tail grab · let go before you land!<br><b>GRIND</b>: ride onto a rail, tap to switch 50-50 → 5-0 → Nosegrind → Boardslide<br><b>MANUAL</b>: tap on the ground (▼ = nose manual), balance with ◀ ▶. Tap in the air to land in a manual.':'<b>SPACE</b> ollie · <b>Q</b> flip: Kickflip · A+Q Heelflip · D+Q Pop shove-it · S+Q 360 flip (1 / 2 / 3 / 4 too)<br><b>R</b> (hold) grab: Indy · A+R Melon · D+R Method · S+R Tail grab · let go before you land!<br><b>G</b> on a rail: switch 50-50 → 5-0 → Nosegrind → Boardslide (hold A / S / D when you lock on to pick one)<br><b>M</b> manual on the ground (S+M = nose manual), balance with A / D. Press M in the air to land in a manual.')+'<br>Chain tricks for a bigger multiplier. A clean landing banks the points; landing mid-trick = bail, combo lost.<small>Tap to close</small>'};

/* ---------- combo ---------- */
const add=(name,pts,kind)=>{const n=st.combo.filter(t=>t.name===name).length,f=REPEAT[Math.min(n,3)],t={name,pts:pts*f,f,kind};st.combo.push(t);hudCombo();return t};
const comboBase=()=>st.combo.reduce((s,t)=>s+t.pts,0);
const comboTotal=()=>Math.round(comboBase()*st.combo.length);
function hudCombo(){if(!st.combo.length)return;const names=st.combo.map(t=>t.name),list=names.length>5?'… '+names.slice(-5).join(' + '):names.join(' + ');show(list,fmt(comboBase())+' × '+st.combo.length,st.queued?'MANUAL READY':'','',0)}
function resetPose(){if(parkRideMesh){parkRideMesh.rotation.set(0,0,0)}const bar=st.bar;if(bar)bar.rotation.y=0;st.bar=null;const h=avatar.userData.hipPivot;if(h)h.rotation.y=0;st.yawPose=0}
function clearTricks(){st.flip=null;st.grab=null;st.grind=null;st.man=null;st.queued=false;st.air=false}
function lose(reason){const had=st.combo.length;st.combo=[];clearTricks();resetPose();if(had)show('BAIL · '+reason,'COMBO LOST','','fsBail',1.6);else show('BAIL · '+reason,'TRY AGAIN','','fsBail',1.2)}
function bail(reason){st.bailWhy=reason;rideBail(reason)}
function rewards(total,names,label){
 const t=now(),s=save();st.recent=st.recent.filter(r=>t-r.t<180);st.xpLog=st.xpLog.filter(r=>t-r.t<60);
 if(total<300){names.forEach(n=>st.recent.push({t,name:n}));return 0}
 const fresh=names.reduce((a,n)=>a+1/(1+.5*st.recent.filter(r=>r.name===n).length),0)/Math.max(1,names.length);
 names.forEach(n=>st.recent.push({t,name:n}));
 const used=st.xpLog.reduce((a,r)=>a+r.xp,0);
 let gain=Math.min(Math.round(Math.min(30,total/150)*fresh),Math.max(0,40-used));
 if(gain>0){st.xpLog.push({t,xp:gain});award(gain,0)}
 // a nearby person who watched a big trick becomes a fan (max one per 90 s, never the same person twice)
 if(total>=2000&&t-st.lastFan>90&&typeof fanNames!=='undefined'){const n=npcs.filter(n=>n.userData?.name&&!fanNames.has(n.userData.name)&&n.position.distanceTo(avatar.position)<35).sort((a,b)=>a.position.distanceTo(avatar.position)-b.position.distanceTo(avatar.position))[0];if(n){st.lastFan=t;fanNames.add(n.userData.name);n.userData.everFanned=true;fanbase++;if(crowdHud?.fans)crowdHud.fans.textContent=fanbase;st.fanMsg=n.userData.name}}
 return gain;
}
function bank(){
 if(!st.combo.length)return;const total=comboTotal(),names=st.combo.map(t=>t.name),n=names.length,s=save();
 parkRideScore+=total;parkRideTricks+=n;st.fanMsg='';
 const xpGain=rewards(total,names);let best='';
 if(total>s.bestCombo){s.bestCombo=total;s.bestComboTricks=names.slice(0,12).join(' + ');best=' · NEW BEST!'}
 const newFlips=[...new Set(st.combo.filter(t=>t.kind==='flip').map(t=>t.name))].filter(x=>!s.flips.includes(x));
 newFlips.forEach(x=>{s.flips.push(x);careerProgress('skate_new_flip',1)});
 const skate=activeParkRide==='skate';
 if(skate&&total>=5000)careerProgress('skate_combo_5000',1);
 if(skate&&n>=3&&st.combo.some(t=>t.kind==='grind'))careerProgress('skate_grind_combo3',1);
 st.combo=[];
 show(names.length>5?'… '+names.slice(-5).join(' + '):names.join(' + '),'+'+fmt(total)+(n>1?'  ('+n+'× COMBO)':''),(xpGain?'+'+xpGain+' XP · ':'')+(st.fanMsg?st.fanMsg+' IS NOW A FAN · ':'')+'BEST '+fmt(s.bestCombo)+best,'fsBank',1.8);
 window.savePlayer?.();
}

/* ---------- inputs ---------- */
function canAct(){return !!activeParkRide&&!panel&&rideBailTimer<=0}
function flip(key){
 if(!canAct()||st.flip||st.grab)return;
 if(rideGrindState){show('ON THE RAIL','TAP GRIND TO SWITCH STYLE','','',1);return}
 if(!airborne()){window.jump();if(jumpV<=0)return}
 const bmx=activeParkRide==='bmx',d=key==='1'?'N':key==='2'?'L':key==='3'?(bmx?'R':'S3'):key==='4'?'B':dir();
 const def=bmx?BMX[d==='S3'?'R':d]:FLIPS[d];if(!def)return;
 st.flip={name:def[0],t:0,dur:def[2],rz:bmx?0:def[3],ry:bmx?0:def[4],bmx:bmx?def[3]:'',entry:add(def[0],def[1],'flip')};st.air=true;
 if(bmx&&def[3]==='bar')st.bar=parkRideMesh?.children[parkRideMesh.children.length-1]||null;
}
function grab(){
 if(!canAct()||st.flip||st.grab||activeParkRide==='bmx')return;
 if(rideGrindState)return;
 if(!airborne()){window.jump();if(jumpV<=0)return}
 const def=GRABS[dir()];st.grab={name:def[0],t:0,entry:add(def[0],def[1],'grab')};st.air=true;
}
function grindKey(){
 if(!canAct())return;
 if(!st.grind||!rideGrindState){show('GRIND','RIDE ONTO A RAIL','','',1);return}
 if(activeParkRide==='bmx'||now()-st.lastSwitch<.35)return;
 st.lastSwitch=now();const next=GRINDS[(GRINDS.indexOf(st.grind.name)+1)%GRINDS.length];startGrind(next);
}
function startGrind(name){st.grind={name,t:0,entry:add(name,GRIND_PTS[name]||60,'grind')}}
function manualKey(){
 if(!canAct())return;const bmx=activeParkRide==='bmx';
 if(rideGrindState){if(!bmx){st.queued=!st.queued;hudCombo()}return}
 if(st.man&&!bmx){endMan(true);return}
 if(airborne()||jumpV>0){st.queued=bmx?true:!st.queued;hudCombo();if(!st.combo.length)show(bmx?'WHEELIE':'MANUAL',st.queued?'READY FOR LANDING':'CANCELLED','','',1);return}
 if(!st.man)startMan(bmx);
}
function startMan(bmx){
 if(speed()<1.5){show(bmx?'WHEELIE':'MANUAL','ROLL FASTER FIRST','','',1);return}
 const nose=!bmx&&dir()==='B',name=bmx?'WHEELIE':nose?'NOSE MANUAL':'MANUAL';
 st.man={bmx,nose,name,t:0,d:0,b:(Math.random()-.5)*.2,v:0,n:0,a:bmx?.14:0,av:bmx?1.1:0,entry:add(name,bmx?40:nose?60:50,'manual')};st.queued=false;
}
function wheelieDone(m){const s=save(),best=m.t>s.bestWheelie;if(best){s.bestWheelie=+m.t.toFixed(2);s.bestWheelieDist=Math.round(m.d)}if(m.t>=10)careerProgress('bike_wheelie_10s',1);return best}
function endMan(doBank){const m=st.man;if(!m)return;st.man=null;const best=m.bmx&&wheelieDone(m);if(doBank&&grounded())bank();if(m.bmx){show(l1.textContent||'WHEELIE',l2.textContent,(best?'NEW BEST WHEELIE · ':'')+m.t.toFixed(1)+' s · '+Math.round(m.d)+' m · BEST '+save().bestWheelie.toFixed(1)+' s'+(l3.textContent&&hudMode==='fsBank'?' · '+l3.textContent:''),'fsBank',2)}}
addEventListener('keydown',e=>{if(!activeParkRide||panel||e.repeat||(e.target&&/^(INPUT|TEXTAREA|SELECT)$/.test(e.target.tagName)))return;const k=e.key.toLowerCase();if(k==='q')flip();else if(k==='r')grab();else if(k==='g')grindKey();else if(k==='m')manualKey();else if(k==='4')flip('4')});
window.doRideTrick=k=>{if(!activeParkRide){say('Mount your BMX or skateboard first.');return}flip(String(k))};
const jump0=window.jump;window.jump=()=>{const m=st.man;jump0();if(jumpV>0&&m&&st.man===m){st.man=null;st.air=true;if(m.bmx)wheelieDone(m)}};
// the old ride messages are replaced by the trick HUD while riding
const say0=say;say=function(s,low){if(activeParkRide&&typeof s==='string'&&/^(OLLIE · |BMX HOP · |LOCKED IN · |GRIND COMPLETE · |BAIL! |TRICK LINK · |STOMPED LANDING · |SKETCHY LANDING · |Build speed, jump)/.test(s))return;return say0.apply(this,arguments)};

/* ---------- per frame ---------- */
const P=(o,ax,v,w)=>{if(o)o.rotation[ax]+=(v-o.rotation[ax])*w};
function poses(dt){
 const u=avatar.userData,body=u.upperBody,hips=u.hipPivot,legs=u.legPivots||[],knees=u.kneePivots||[],arms=u.armPivots||[],m=parkRideMesh;if(!m||!hips)return;
 const crouch=(k)=>{for(let i=0;i<2;i++){P(legs[i],'x',-.55-.4*k,1);P(knees[i],'x',.75+.55*k,1)}hips.position.y=.78-.14-.06*k};
 let yaw=0;
 if(st.flip){const f=st.flip,p=Math.min(1,f.t/f.dur),e=p<.5?2*p*p:1-Math.pow(-2*p+2,2)/2;
  if(f.bmx==='whip'){m.rotation.y=e*TAU}else if(f.bmx==='bar'){if(st.bar)st.bar.rotation.y=e*TAU}else if(f.bmx==='table'){m.rotation.z=Math.sin(p*Math.PI)*1.1;P(body,'z',-Math.sin(p*Math.PI)*.35,1)}
  else{m.rotation.z=-f.rz*e*TAU;m.rotation.y=f.ry*e*TAU;m.position.y=.12+Math.sin(p*Math.PI)*.2;crouch(.5)}}
 else if(st.grab){const g=st.grab,k=Math.min(1,g.t/.18);crouch(k);m.position.y=.12+.22*k;
  const tilt={INDY:[0,.35],MELON:[0,-.35],METHOD:[-.3,.6],'TAIL GRAB':[-.45,0]}[g.name]||[0,0];m.rotation.x=tilt[0]*k;m.rotation.z=tilt[1]*k;
  const arm=g.name==='MELON'?arms[0]:arms[1];P(arm,'x',.55*k,1);P(arm,'z',(g.name==='MELON'?-.5:.5)*k,1);P(body,'x',-.35*k,1)}
 else if(st.grind&&activeParkRide==='skate'){const n=st.grind.name;
  if(n==='5-0')m.rotation.x=-.28;else if(n==='NOSEGRIND')m.rotation.x=.28;else if(n==='BOARDSLIDE'){m.rotation.y=Math.PI/2;yaw=1.15;crouch(.3)}}
 else if(st.man){const a=st.man;
  if(a.bmx){const th=-a.a,c=Math.cos(th),s=Math.sin(th);m.rotation.x=th;m.position.y=.12+(.04-(.04*c+.48*s));m.position.z=.02+(-.48-(.04*s-.48*c));P(hips,'x',a.a*.55,1);P(body,'x',a.a*.25,1);P(arms[0],'x',-.95,1);P(arms[1],'x',-.95,1)}
  else{m.rotation.x=a.nose?.2:-.2;m.position.y=.12+.05;P(body,'x',(a.nose?-.22:.16)+a.b*.18,1);P(body,'z',a.b*.25,1);P(arms[0],'z',-.6,1);P(arms[1],'z',.6,1)}}
 else if(m.position.z!==.02&&activeParkRide==='bmx')m.position.z+=(.02-m.position.z)*Math.min(1,dt*10);
 // sideways rider for boardslides; ease back afterwards (the main ride code does not touch these)
 st.yawPose+=(yaw-st.yawPose)*Math.min(1,dt*12);if(Math.abs(st.yawPose)>1e-3||yaw)hips.rotation.y=st.yawPose;else if(hips.rotation.y)hips.rotation.y=0;
 if(!st.grind&&!st.flip&&Math.abs(m.rotation.y)>1e-3){m.rotation.y+=(0-m.rotation.y)*Math.min(1,dt*14)}
}
function meter(v){mtr.style.display='block';needle.style.left=(50+Math.max(-1,Math.min(1,v))*50)+'%'}
function tick(dt){try{tick0(dt)}catch(e){if(!st.err){st.err=1;console.warn('fsTrk tick',e)}}}
function tick0(dt){
 if(!(dt>0))return;
 if(activeParkRide!==st.ride){st.combo=[];clearTricks();st.prevBail=0;st.ride=activeParkRide;hud.style.display='none';pad.style.display='none';
  if(activeParkRide){const s=save(),bmx=activeParkRide==='bmx';bGrab.style.display=bGrind.style.display=bmx?'none':'';bFlip.textContent=bmx?'TRICK':'FLIP';bMan.textContent=bmx?'WHEELIE':'MANUAL';pad.style.gridTemplateColumns=bmx?'repeat(2,54px)':'';if(!s.seen[activeParkRide]){s.seen[activeParkRide]=1;help.innerHTML=helpHtml(activeParkRide);help.style.display='block';clearTimeout(st.helpT);st.helpT=setTimeout(()=>{help.style.display='none'},12000);window.savePlayer?.()}}
  else help.style.display='none'}
 if(!activeParkRide)return;
 pad.style.display='grid';
 if(rideBailTimer>st.prevBail+1e-4){lose(st.bailWhy||'WIPEOUT');st.bailWhy=''}
 st.prevBail=rideBailTimer;
 if(hudTimer>0){hudTimer-=dt;if(hudTimer<=0){if(st.combo.length)hudCombo();else hud.style.opacity='0'}}
 mtr.style.display='none';
 if(rideBailTimer>0){return}
 const bmx=activeParkRide==='bmx',sp=speed();
 // grinds (the main ride code locks onto rails; this only names and scores them)
 if(rideGrindState&&!st.grind){if(st.flip){st.flip=null;resetPose()}if(st.grab)st.grab=null;if(st.man)st.man=null;st.air=false;startGrind(bmx?'PEG GRIND':({N:'50-50',B:'5-0',L:'NOSEGRIND',R:'BOARDSLIDE'})[dir()])}
 if(st.grind){if(rideGrindState){st.grind.t+=dt;st.grind.entry.pts+=dt*70*st.grind.entry.f*(st.grind.name==='BOARDSLIDE'?1.2:1);hudCombo()}else{st.grind=null;st.air=true}}
 if(airborne())st.air=true;
 if(st.flip){st.flip.t+=dt;if(st.flip.t>=st.flip.dur){st.flip=null;resetPose()}}
 if(st.grab){const g=st.grab;g.t+=dt;const on=keys.r||st.btn.grab;if(on&&g.t>.3&&g.t<2.3){g.entry.pts+=dt*60*g.entry.f;hudCombo()}if(!on&&g.t>=.3){st.grab=null;resetPose()}}
 // landing
 if(st.air&&grounded()){st.air=false;
  if(st.flip&&st.flip.t/st.flip.dur<.8){bail('LANDED MID-FLIP');return}
  if(st.flip){st.flip=null;resetPose()}
  if(st.grab){bail('STILL GRABBING');return}
  const wantMan=st.queued||(bmx&&(keys.m||st.btn.man));st.queued=false;
  if(wantMan&&sp>1.5)startMan(bmx);else bank();
 }
 // manual / wheelie balance
 if(st.man){const a=st.man;
  if(airborne()){if(a.bmx)wheelieDone(a);st.man=null;st.air=true}
  else if(sp<1){endMan(true)}
  else{a.t+=dt;a.d+=sp*dt;a.entry.pts+=dt*(a.bmx?35:a.nose?50:40)*a.entry.f;
   if(a.bmx){const hold=keys.m||st.btn.man,acc=(hold?3.4:-2.2)+(held('w','arrowup','forward')?.6:0)+(held('s','arrowdown','back')?-2.4:0)+2*(a.a-.62)-1.2*a.av;a.av+=acc*dt;a.a+=a.av*dt;
    if(a.a>1.2){a.a=1.2;st.man=null;bail('LOOPED OUT');return}
    if(a.a<=0){endMan(true);return}
    meter((a.a-.62)/.6);show(st.combo.length>1?st.combo.map(t=>t.name).join(' + '):'WHEELIE',a.t.toFixed(1)+' s · '+Math.round(a.d)+' m','BEST '+save().bestWheelie.toFixed(1)+' s · HOLD = PULL BACK · LET GO = LEAN FORWARD','',0)}
   else{a.n=Math.max(-.9,Math.min(.9,a.n+(Math.random()-.5)*4*dt));const push=(held('a','arrowleft','left')?-1:0)+(held('d','arrowright','right')?1:0);a.v+=(2.6*a.b+a.n*(1.2+a.t*.08)+push*3)*dt;a.v*=1-Math.min(1,1.5*dt);a.b+=a.v*dt;
    if(Math.abs(a.b)>=1){st.man=null;bail('LOST BALANCE');return}
    meter(a.b);hudCombo()}
  }}
 // safety: a finished combo on flat ground with nothing going on is banked
 if(st.combo.length&&!st.man&&!st.grind&&!st.flip&&!st.grab&&!st.air&&!rideGrindState&&grounded()&&jumpV<=0)bank();
 poses(dt);
}
// side missions (tracked like the other side missions; progress lives in careerCounts, which the player save keeps)
const base={cat:'SKATE & BIKE',item:'',action:'explore',requiredRank:'Newcomer',startingNpc:'Block Hut crew',startLocation:'Skate Park',optionalObjective:'Try it on both the skateboard and the BMX.',followUp:''};
[{id:'fs_big_combo',title:'Big Combo',desc:'Chain flips, grabs, grinds and manuals into one long line and land it clean.',objective:'Land a 5,000-point skateboard combo.',event:'skate_combo_5000',target:1,reward:140,cashReward:45,repReward:15,difficulty:'Intermediate'},
 {id:'fs_ten_wheelie',title:'Ten-Second Wheelie',desc:'Lift the front wheel of your BMX and keep it up. Not too far back, not too far forward.',objective:'Hold a BMX wheelie for 10 seconds.',event:'bike_wheelie_10s',target:1,reward:110,cashReward:35,repReward:12,difficulty:'Intermediate'},
 {id:'fs_flip_variety',title:'Flip Collection',desc:'Show the park your whole flip catalogue.',objective:'Land 5 different flip tricks (kickflip, heelflip, pop shove-it, 360 flip, 360 shove-it).',event:'skate_new_flip',target:5,reward:120,cashReward:40,repReward:12,difficulty:'Beginner'},
 {id:'fs_rail_link',title:'Rail Link',desc:'Link a grind into a real combo instead of a single trick.',objective:'Land a combo of 3 or more tricks that includes a grind.',event:'skate_grind_combo3',target:1,reward:100,cashReward:30,repReward:10,difficulty:'Beginner'}
].forEach(m=>{if(!careerMissionById(m.id))careerMissions.push({...base,...m})});
// progress already saved (5 different flips) is kept in sync, and an active skate/bike mission survives a reload
try{const s=careerCounts.fsTricks;if(s&&Array.isArray(s.flips)&&!careerDone.has('fs_flip_variety'))careerCounts.fs_flip_variety=Math.max(Number(careerCounts.fs_flip_variety)||0,Math.min(5,s.flips.length));
 const d=JSON.parse(localStorage.getItem(PLAYER_SAVE_KEY)||'null'),a=d?.progress?.activeCareerMission;if(!activeCareerMission&&typeof a==='string'&&a.startsWith('fs_')&&careerMissionById(a)&&!careerDone.has(a))activeCareerMission=a}catch(e){}
window.fsTrk={tick,st,bank,flip,grab,grindKey,manualKey,total:comboTotal};
})();
}catch(fsTrkError){console.warn('Trick system disabled:',fsTrkError)}
/* Universal MIDI layer: one browser permission grant, automatic reconnect, all standard MIDI gear. */
```

**How to test:**
1. Mount the skateboard and ride. The help card shows once. Press SPACE (ollie), then Q in the air: "Kickflip" shows. Land: the points are banked.
2. Hold A / D / S while pressing Q or R to get the other flips and grabs. Land while still holding R: bail, the combo is lost.
3. Jump onto a skate rail: it grinds; press G to switch style. Press M to land into a manual and balance with A / D.
4. Mount the BMX: Q in the air = Tailwhip; hold M = wheelie (lean too far back and you fall).
5. On a phone: the trick pad shows next to JUMP only while riding, and nothing overlaps.
6. Open MENU → MISSIONS: the 4 new side quests are there.

---

### #76: Lag that gets worse over time: old building rooms are never freed from memory
**Status:** 🟢 Done (`2827d34`, rebuilt a bit more carefully: only frees things nothing else uses) · **Severity:** High (this is why the game gets slower the longer you play) · **Found by:** speed check of the newest version (the owner said: lag on phone and PC, worse after playing a while) · **Based on:** `integration/combined-game` @ `3b251a7`
**Tested:** ✅ in a browser (headless Edge, software graphics): before, entering the same building 5 times added 1,812 shapes, 48 pictures and 10 MB; 5 different buildings added 3,201 shapes and 102 pictures. In a 4.4-minute play test the shapes went from 7,710 to 10,237 and never went down. After: shapes stay at about 7,900, pictures at 149, and memory grows about 4 MB in the whole test instead of about 25 MB. Rooms look the same. Combined check: #76 to #80 applied together on one copy of `3b251a7`: every find text appears exactly once, the code passes a syntax check, startup test passes (desktop + phone), no errors.

**Problem (simple):** Every time you walk into a building, the game builds that room from scratch, but it never throws the old room away properly. The shapes, materials and sign pictures of every room you ever visited stay in the graphics memory. In our test, 10 building visits added about 5,000 shapes, 150 pictures and 25 MB of memory, and it never went back down (with the fix: no growth at all). This is the main thing that makes the game get worse the longer you play; phones run out of graphics memory first and start to stutter.

**What it does (use this if the code below no longer matches):** Before the room is cleared, go through everything in it and free its shapes (geometry), materials and pictures (textures) with `.dispose()`.

Find this code (it appears exactly once):
```
interiorRoom.clear();sampleShopClerkPos=null;storeDigSpots=[];
```
Replace it with:
```
interiorRoom.traverse(o=>{if(o.geometry)o.geometry.dispose();const ms=o.material?(Array.isArray(o.material)?o.material:[o.material]):[];for(const m of ms){if(m.map)m.map.dispose();if(m.dispose)m.dispose()}});interiorRoom.clear();sampleShopClerkPos=null;storeDigSpots=[];
```

**How to test:** Enter and leave several buildings (record store, studio, clothing store, the same one twice). Every room must still look the same (signs, colours, lights). In the browser console, renderer memory (shapes/textures) should stay about flat instead of rising by hundreds per visit.

---

### #77: Street lamps: 8 shared lights that follow you instead of 37 separate lights (biggest speed-up)
**Status:** 🟢 Done (`a5c90fd`) · **Severity:** High (the biggest per-frame cost, on every device, day and night) · **Found by:** speed check of the newest version (the owner said: lag on phone and PC, worse after playing a while) · **Based on:** `integration/combined-game` @ `3b251a7`
**Tested:** ✅ in a browser (software graphics, so these are ratios, not real FPS): one frame took about 1,100 to 1,260 ms before and about 520 to 560 ms after (about 2x faster). At night (test copy starting at 20:00), exactly the 8 nearest lamps light the ground, and they move with you; night and day screenshots look the same before and after. ⚠️ Not tested: real phones/graphics cards, and how far-away lamps look at night (their bulbs glow, but they no longer light the ground). Combined check: #76 to #80 applied together on one copy of `3b251a7`: every find text appears exactly once, the code passes a syntax check, startup test passes (desktop + phone), no errors.

**Problem (simple):** Each of the 37 glowing street lamps has its own real light. Even in daytime (when they are switched off) the graphics card still has to calculate all 37 lights for every pixel on the screen, every frame. This was the single biggest cost we measured: in our (slow, software) test browser one picture took about 1,150 ms to draw before and about 540 ms with this fix, so about 2x faster. It helps on every device, day and night. The fix keeps 8 lamp lights and moves them to the 8 lamps closest to the camera, so the lamps around you look the same at night.

**What it does (use this if the code below no longer matches):** Remove the separate PointLight from each lit street lamp. Remember the lamp spots instead, make 8 shared PointLights once, and every 0.3 s move them to the 8 lamp spots nearest the camera. Their brightness follows the day/night cycle exactly like the old lamp lights did (40 × night factor).

**Part A.** Find this code (it appears exactly once):
```
let gameClockMinutes=16*60,gameClockRefresh=0;const cityLights=[];
```
Replace it with:
```
let gameClockMinutes=16*60,gameClockRefresh=0;const cityLights=[],litLampSpots=[],lampPool=[];let lampPoolTimer=1;
```

**Part B.** Find this code (it appears exactly once):
```
gameClockRefresh+=dt;if(gameClockRefresh<5)return;
```
Replace it with:
```
lampPoolTimer+=dt;if(lampPoolTimer>.3&&lampPool.length){lampPoolTimer=0;const cx=camera.position.x,cz=camera.position.z;litLampSpots.sort((a,b)=>((a.x-cx)**2+(a.z-cz)**2)-((b.x-cx)**2+(b.z-cz)**2));lampPool.forEach((p,i)=>{const s=litLampSpots[i];if(s)p.position.set(s.x,4.65,s.z)})}gameClockRefresh+=dt;if(gameClockRefresh<5)return;
```

**Part C.** Find this code (it appears exactly once):
```
for(const light of cityLights){if(light.point)light.point.intensity=light.base*nightFactor;
```
Replace it with:
```
for(const p of lampPool)p.intensity=40*nightFactor;for(const light of cityLights){if(light.point)light.point.intensity=light.base*nightFactor;
```

**Part D.** Find this code (it appears exactly once):
```
let point=null;if(illuminate){point=new THREE.PointLight(0xffc887,0,24,1.4);point.position.set(x,4.65,z);city.add(point)}cityLights.push({point,bulb,base:illuminate?40:0});}
```
Replace it with:
```
let point=null;if(illuminate)litLampSpots.push({x,z});cityLights.push({point,bulb,base:illuminate?40:0});}
```

**Part E.** Find this code (it appears exactly once):
```
[112,-72],[-112,-72]])lamp(x,z,false);
```
Replace it with:
```
[112,-72],[-112,-72]])lamp(x,z,false);for(let i=0;i<8;i++){const p=new THREE.PointLight(0xffc887,0,24,1.4);p.position.set(0,-60,0);city.add(p);lampPool.push(p)}
```

Apply all 5 parts together (they belong together).

**How to test:** Play until night (after 19:00 on the game clock) and walk along the main street: the street lamps near you should light the ground like before. Far-away lamps still glow (the bulb), they just do not light the ground. Daytime looks exactly the same. The game should feel much smoother, especially on phones and laptops.

---

### #78: Short freeze when you pick up a street collectible (or a new one appears)
**Status:** 🟢 Done (`0dc7d3b`) · **Severity:** Medium (a short freeze each time) · **Found by:** speed check of the newest version (the owner said: lag on phone and PC, worse after playing a while) · **Based on:** `integration/combined-game` @ `3b251a7`
**Tested:** ✅ in a browser: before, one pickup rebuilt 8 drawing programs and that frame took 3,782 ms (normal: about 1,100 ms). After: no programs rebuilt, and the glow goes to 0 when the collectible is picked up. Combined check: #76 to #80 applied together on one copy of `3b251a7`: every find text appears exactly once, the code passes a syntax check, startup test passes (desktop + phone), no errors.

**Problem (simple):** Each floating record/collectible on the street has its own small light. When you pick one up it disappears, and when a new one appears somewhere else it comes back. Every time the number of lights changes, the graphics card has to rebuild all its drawing programs, which freezes the game for a moment. In our test one pickup caused a 3.8-second freeze (8 programs rebuilt). The fix keeps the light in the world and just switches its brightness to 0 when the collectible is gone, so nothing has to be rebuilt.

**What it does (use this if the code below no longer matches):** Keep each collectible's light in the world all the time (in `city`, not inside the collectible). Every frame, set its brightness to 1.1 when the collectible is visible and 0 when it is not, and move it with the collectible. The number of lights never changes, so nothing gets rebuilt.

**Part A.** Find this code (it appears exactly once):
```
let l=new THREE.PointLight(0xffb84f,1.1,5);l.position.y=.3;g.add(l);
```
Replace it with:
```
let l=new THREE.PointLight(0xffb84f,1.1,5);l.position.set(x,1.1,z);city.add(l);
```

**Part B.** Find this code (it appears exactly once):
```
g.userData={label};g.traverse(o=>{o.userData.noWorldCollision=true});pickups.push(g)}
```
Replace it with:
```
g.userData={label};g.traverse(o=>{o.userData.noWorldCollision=true});g.userData.glow=l;pickups.push(g)}
```

**Part C.** Find this code (it appears exactly once):
```
for(let p of pickups)if(p.visible){let d=avatar.position.distanceTo(p.position);if(d<dist){near=p;dist=d}}
```
Replace it with:
```
for(const p of pickups){const gl=p.userData.glow;if(gl){gl.intensity=p.visible?1.1:0;gl.position.set(p.position.x,p.position.y+.3,p.position.z)}}for(let p of pickups)if(p.visible){let d=avatar.position.distanceTo(p.position);if(d<dist){near=p;dist=d}}
```

Apply all 3 parts together (they belong together).

**How to test:** Walk to a street collectible and pick it up (E). The game should not hang for a moment. The collectible should still have its warm glow before you pick it up, and the glow should go away with it. When a new one appears somewhere else, it glows there.

---

### #79: OPTIONAL: sun shadows follow the player (smaller shadow area, small speed-up)
**Status:** ⚪ Withdrawn by the helper (small gain, phones have no shadows anyway, and the wobble risk can only be judged on a real screen) · **Severity:** Low · optional · **Found by:** speed check of the newest version (the owner said: lag on phone and PC, worse after playing a while) · **Based on:** `integration/combined-game` @ `3b251a7`
**Tested:** ✅ in a browser: the shadow area follows the player; the daytime screenshot at the start spot looks the same. Small speed-up (about 5 to 15 % faster drawing). ⚠️ Not tested: whether shadows "swim" a little while walking on a real screen. Skip it if it looks bad. Combined check: #76 to #80 applied together on one copy of `3b251a7`: every find text appears exactly once, the code passes a syntax check, startup test passes (desktop + phone), no errors.

**Problem (simple):** The sun shadow covers one fixed 150 x 150 m square in the middle of the city. Every frame the game draws about 4,300 objects a second time just for the shadows, even when you are far away; and in the outer districts you get no shadows at all. The fix moves a smaller 90 x 90 m shadow area with the player: fewer objects to draw (only about 5-15% faster drawing in our test, so this one is a small win), sharper shadows near you, and shadows everywhere in the city.

**What it does (use this if the code below no longer matches):** Make the sun's shadow box smaller (±45 instead of ±75) and, just before drawing each frame, move the sun and its target with the player (in steps of 2 m, same angle as now).

**Part A.** Find this code (it appears exactly once):
```
sun.shadow.camera.left=-75;sun.shadow.camera.right=75;sun.shadow.camera.top=75;sun.shadow.camera.bottom=-75;
```
Replace it with:
```
sun.shadow.camera.left=-45;sun.shadow.camera.right=45;sun.shadow.camera.top=45;sun.shadow.camera.bottom=-45;
```

**Part B.** Find this code (it appears exactly once):
```
try{renderer.render(scene,camera)}catch(renderError)
```
Replace it with:
```
if(avatar&&sun.castShadow){const sx=Math.round(avatar.position.x/2)*2,sz=Math.round(avatar.position.z/2)*2;if(sun.target.position.x!==sx||sun.target.position.z!==sz){sun.position.set(sx-35,45,sz+25);sun.target.position.set(sx,0,sz);sun.target.updateMatrixWorld()}}try{renderer.render(scene,camera)}catch(renderError)
```

Apply all 2 parts together (they belong together).

**How to test:** Walk around the whole city, including the far corners (Vinyl Heights, Sample Gardens, The Underground). Shadows under you, NPCs, cars and buildings should be there everywhere and look the same or sharper. Watch for shadows "jumping" while walking; if that looks bad, this one can be skipped (it is optional).

---

### #80: Free the old skateboard/BMX from memory when you get off
**Status:** 🟢 Done (`d57c728`) · **Severity:** Low · **Found by:** speed check of the newest version (the owner said: lag on phone and PC, worse after playing a while) · **Based on:** `integration/combined-game` @ `3b251a7`
**Tested:** ✅ in a browser: getting on a ride again and again no longer adds memory; riding works and looks the same. Small fix (about 7 shapes per ride). Combined check: #76 to #80 applied together on one copy of `3b251a7`: every find text appears exactly once, the code passes a syntax check, startup test passes (desktop + phone), no errors.

**Problem (simple):** Every time you get on a skateboard or BMX, a new board/bike is built, and when you get off the old one is removed but not freed. Small (about 7 shapes per ride), but it adds up over a long session.

**What it does (use this if the code below no longer matches):** When you get off, also free the ride model's shapes and materials with `.dispose()` after removing it.

Find this code (it appears exactly once):
```
window.dismountParkRide=()=>{if(!activeParkRide)return;if(parkRideMesh)avatar.remove(parkRideMesh);
```
Replace it with:
```
window.dismountParkRide=()=>{if(!activeParkRide)return;if(parkRideMesh){avatar.remove(parkRideMesh);parkRideMesh.traverse(o=>{if(o.geometry)o.geometry.dispose();if(o.material&&o.material.dispose)o.material.dispose()})}
```

**How to test:** Get on a skateboard, ride, get off; then on a BMX, ride, get off; repeat. Riding must look and work the same. Get on again after getting off: the board/bike must appear normally.

---

### #81: Glue the still parts of the city together (about half the draw work every frame)
**Status:** 🟢 Done (`819d818` + `71858f0`, with a safe undo if the merge fails) · **Severity:** High (the biggest remaining cost after #76 and #77, on every device) · **Found by:** deeper speed check of the newest version · **Based on:** `integration/combined-game` @ `3b251a7` · **Does not need #76 to #80** (works with or without them)
**Tested:** ✅ in a browser (headless Edge, software graphics), on top of #76 to #80 and also on plain `3b251a7`. 4,545 blocks became 460 shapes. Draw commands per frame went from about 2,600–4,400 to 1,300–2,200 (about half), and the drawing work on the main thread went down about 40 % (for example 23 → 13 ms). Graphics memory: 7,710 → 3,621 shapes. Over 3 play rounds (walking, skateboard/BMX tricks, menus, music, buildings, a collectible, the basketball) none of the hidden original blocks moved or changed; walls stop you at the same places; day and night screenshots look the same; the night lamps (#77) still work. The merge takes about 0.1 s once at startup (about 0.3 s on a slow phone). Find text appears exactly once, syntax check passes, startup test passes (desktop + phone), no errors. ⚠️ Not tested: real phones and graphics cards, buying the apartment, graffiti painting, and every single building/mission.

**Problem (simple):** The city is built from about 7,700 separate little blocks (walls, window frames, trims, sidewalks, parked cars...). The game asks the graphics card to draw each block one at a time, and with shadows it does that twice: about 3,700-3,900 "draw" commands every frame. Each command has a fixed cost, which is what makes the main thread busy and is why weaker PCs and phones stutter.

**What it does (use this if the code below no longer matches):** After the city is built (just before the game loop starts), one helper function looks for blocks that never move and never change: no picture on them, not see-through, not part of an NPC, collectible, mission marker, the basketball or a street-lamp bulb (lamp bulbs change at night). Buildings (groups with a door) and parked cars are allowed. Blocks that look exactly the same (same colour/material and same shadow settings) and sit in the same 40 x 40 m square are glued into one shape. The original blocks stay in the scene (so collisions, doors, labels and all game code keep working) but are no longer drawn. If anything goes wrong the helper just stops and the game runs as before. Technically: one function `fsMergeStaticCity()`, called once right before the first `requestAnimationFrame(loop)`. It walks `city`, skips anything with a texture, transparency, game `userData` (except building/parked-car groups), NPCs, pickups, markers, the basketball and the lamp bulbs, groups the rest by material + shadow settings + 40 m square, builds one merged BufferGeometry per group (world-space positions/normals/uvs), adds it to `city`, and hides the originals with `layers.disableAll()` (they stay in the scene). Everything is inside try/catch.

Find this code (it appears exactly once):
```
startupStage='starting the render loop';requestAnimationFrame(loop);
```
Replace it with:
```
function fsMergeStaticCity(){try{const skip=new Set([basketball,...cityLights.map(l=>l.bulb)]),groups=new Map(),c=new THREE.Vector3(),hex=x=>x?x.getHex():-1,okMat=/^Mesh(Standard|Lambert|Phong|Basic|Toon)Material$/;city.updateMatrixWorld(true);if(!city.matrixWorld.equals(new THREE.Matrix4()))return;city.traverse(o=>{if(!o.isMesh||o.isInstancedMesh||o.isSkinnedMesh||o.children.length||o.renderOrder||skip.has(o))return;if(Object.keys(o.userData).some(k=>k!=='noWorldCollision'))return;for(let p=o;p!==city;p=p.parent){if(!p||!p.visible)return;if(p!==o&&Object.keys(p.userData).length&&!('door' in p.userData)&&!('trunkDealer' in p.userData))return}const m=o.material,g=o.geometry,a=g&&g.attributes;if(!m||Array.isArray(m)||!okMat.test(m.type)||m.map||m.alphaMap||m.emissiveMap||m.normalMap||m.bumpMap||m.envMap||m.lightMap||m.aoMap||m.transparent||m.opacity!==1)return;if(!a||Object.keys(a).sort().join()!=='normal,position,uv'||g.morphAttributes.position||a.position.isInterleavedBufferAttribute||a.normal.isInterleavedBufferAttribute||a.uv.isInterleavedBufferAttribute||g.drawRange.start||g.drawRange.count!==Infinity||o.matrixWorld.determinant()<=0||o.onBeforeRender!==THREE.Object3D.prototype.onBeforeRender)return;if(!g.boundingSphere)g.computeBoundingSphere();c.copy(g.boundingSphere.center).applyMatrix4(o.matrixWorld);const key=[m.type,hex(m.color),m.roughness,m.metalness,hex(m.emissive),m.emissiveIntensity,m.side,m.flatShading,m.toneMapped,m.vertexColors,m.fog,m.depthWrite,m.depthTest,m.wireframe,m.polygonOffset,m.alphaTest,m.blending,m.gradientMap?m.gradientMap.uuid:'',m.shininess,hex(m.specular),o.castShadow,o.receiveShadow,Math.floor(c.x/40),Math.floor(c.z/40)].join('|');let l=groups.get(key);if(!l)groups.set(key,l=[]);l.push(o)});const v=new THREE.Vector3(),nm=new THREE.Matrix3();for(const list of groups.values()){if(list.length<2)continue;let nv=0,ni=0;for(const o of list){const g=o.geometry;nv+=g.attributes.position.count;ni+=g.index?g.index.count:g.attributes.position.count}const pos=new Float32Array(nv*3),nor=new Float32Array(nv*3),uv=new Float32Array(nv*2),idx=nv>65535?new Uint32Array(ni):new Uint16Array(ni);let vo=0,io=0;for(const o of list){const g=o.geometry,P=g.attributes.position,N=g.attributes.normal,U=g.attributes.uv;nm.getNormalMatrix(o.matrixWorld);for(let i=0;i<P.count;i++){const j=vo+i;v.fromBufferAttribute(P,i).applyMatrix4(o.matrixWorld);pos[j*3]=v.x;pos[j*3+1]=v.y;pos[j*3+2]=v.z;v.fromBufferAttribute(N,i).applyMatrix3(nm).normalize();nor[j*3]=v.x;nor[j*3+1]=v.y;nor[j*3+2]=v.z;uv[j*2]=U.getX(i);uv[j*2+1]=U.getY(i)}if(g.index)for(let i=0;i<g.index.count;i++)idx[io++]=g.index.getX(i)+vo;else for(let i=0;i<P.count;i++)idx[io++]=vo+i;vo+=P.count}const mg=new THREE.BufferGeometry();mg.setAttribute('position',new THREE.BufferAttribute(pos,3));mg.setAttribute('normal',new THREE.BufferAttribute(nor,3));mg.setAttribute('uv',new THREE.BufferAttribute(uv,2));mg.setIndex(new THREE.BufferAttribute(idx,1));mg.computeBoundingSphere();const mesh=new THREE.Mesh(mg,list[0].material);mesh.castShadow=list[0].castShadow;mesh.receiveShadow=list[0].receiveShadow;mesh.userData.noWorldCollision=true;mesh.matrixAutoUpdate=false;city.add(mesh);for(const o of list){o.layers.disableAll();o.matrixAutoUpdate=false}}}catch(e){console.warn('FlippingSoundz: city merge skipped',e)}}fsMergeStaticCity();startupStage='starting the render loop';requestAnimationFrame(loop);
```

**How to test:** Walk through every district, day and night: buildings, windows, sidewalks, fences, parked cars and benches must look the same, with the same shadows. Check that walls still block you, doors still open, the trunk-dealer cars still talk to you, street lamps still glow brighter at night, collectibles/mission markers still bob, the basketball still works, and graffiti walls can still be painted. The game should feel smoother.

---

### #82: Start-up: the camera no longer flies in from far away on slow phones
**Status:** 🟢 Done (`0c322e4`) · **Severity:** High · **Found by:** speed round 1 (the game played for 4 × 10 minutes in a test browser set to phone size and slowed down 4× like a phone) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** (The measured build also had a flat-sign single-pass change that was dropped because it had no measurable effect.) Find text occurs exactly once in 71858f0 index.html and still once when all of #82 to #88 are applied in order; node --check passes on the inline JS; our startup test startup test (desktop + phone) has no errors; 4 x 10-minute scripted phone sessions ( 412x915 phone emulation, 4x slower CPU) had no errors. Measured: first frame that shows the city went from 11.7 s to 5.7 s after opening (first visit, 4x slow CPU; together with #86) and from 6.2 s to 3.2 s on reload. Before the fix the camera started at z = -1.2e20 and the first 5-7 s showed only sky; after it the first frame draws ~500-600 objects. Combined check: #82 to #88 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes (desktop + phone), no errors in 40 minutes of scripted play, day and night screenshots look the same.

**Problem (simple):** On a slow phone the city takes several seconds to build. The very first frame then gets a negative "time since last frame", and the camera-follow maths turns that into a camera position billions of metres away. For the next 5-8 seconds the player only sees sky while the camera slowly comes back. In our phone test (4x slower CPU) the city only appeared about 6 seconds after the game had finished loading.

**What it does (use this if the code below no longer matches):** In the main loop, the frame time dt is limited to at most 0.05 s but had no lower limit. Give it a lower limit of 0 with Math.max(0, ...).

Find this code (it appears exactly once):
```
let dt=Math.min((t-lastTime)/1000,.05);
```
Replace it with:
```
let dt=Math.max(0,Math.min((t-lastTime)/1000,.05));
```

**How to test:** Open the game on a phone (or with a slow CPU): the city must be visible right after the loading screen, without seconds of empty sky. Walking, riding and the camera feel the same as before.

---

### #83: Hidden copies of the glued city blocks no longer get recalculated every frame
**Status:** 🟢 Done (`0c322e4`) · **Severity:** High · **Found by:** speed round 1 (the game played for 4 × 10 minutes in a test browser set to phone size and slowed down 4× like a phone) · **Based on:** `integration/combined-game` @ `71858f0` · **Needs:** none (needs #81 fsMergeStaticCity, which is in 71858f0)
**Tested:** (The measured build also had a flat-sign single-pass change that was dropped because it had no measurable effect.) Find text occurs exactly once in 71858f0 index.html and still once when all of #82 to #88 are applied in order; node --check passes on the inline JS; our startup test startup test (desktop + phone) has no errors; 4 x 10-minute scripted phone sessions ( 412x915 phone emulation, 4x slower CPU) had no errors. Measured in the CPU profile (walk, 4x slow CPU): time in three.js matrix updates (updateMatrixWorld + multiplyMatrices) dropped from about 5.3 s to 3.6 s per ~26 s of walking. Day and night screenshots at 4 spots look the same (only NPCs moved). Combined check: #82 to #88 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes (desktop + phone), no errors in 40 minutes of scripted play, day and night screenshots look the same.

**Problem (simple):** Fix #81 glued about 4,500 still city blocks into ~460 shapes. The original blocks stay in the scene (so collisions, doors and labels keep working) but are no longer drawn. The 3D engine still recalculated the position of each of those 4,500 invisible blocks every frame. That was the single biggest cost on the phone.

**What it does (use this if the code below no longer matches):** Right after fsMergeStaticCity() runs, a small helper goes over the city once and, for every hidden original block (its layers are switched off, it has matrixAutoUpdate=false and no children), replaces its per-frame position update with an empty function. Their positions were already calculated once and they never move. Nothing is drawn differently.

Find this code (it appears exactly once):
```
fsMergeStaticCity();
```
Replace it with:
```
fsMergeStaticCity();(function fsFreezeHiddenCity(){/* the merged-away originals are never drawn and never move: skip their per-frame matrix update */try{const keep=function(){};city.updateMatrixWorld(true);city.traverse(o=>{if(o.isMesh&&o.layers.mask===0&&o.matrixAutoUpdate===false&&o.children.length===0)o.updateMatrixWorld=keep})}catch(e){console.warn('FlippingSoundz: freeze skipped',e)}})();
```

**How to test:** Walk around the whole city, day and night: every building, sidewalk, fence and parked car must look exactly as before and walls must still block you. Doors, labels, collectibles and mission markers still work.

---

### #84: NPC walking: only check the walls near each NPC
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** speed round 1 (the game played for 4 × 10 minutes in a test browser set to phone size and slowed down 4× like a phone) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** (The measured build also had a flat-sign single-pass change that was dropped because it had no measurable effect.) Find text occurs exactly once in 71858f0 index.html and still once when all of #82 to #88 are applied in order; node --check passes on the inline JS; our startup test startup test (desktop + phone) has no errors; 4 x 10-minute scripted phone sessions ( 412x915 phone emulation, 4x slower CPU) had no errors. Same result by construction (a far box can never block). NPC collision time (npcSpotBlocked) dropped from ~0.98 s to ~0.19 s per ~26 s of walking at 4x slow CPU. NPCs kept walking normally in the 10-minute sessions. NOT tested: watching NPCs walk around every building by eye. Combined check: #82 to #88 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes (desktop + phone), no errors in 40 minutes of scripted play, day and night screenshots look the same.

**Problem (simple):** Every frame, every walking NPC (84 of them) checks its next step against all 551 wall/bench/fence boxes in the whole city, plus all other NPCs. On a phone that is one of the biggest costs of the game logic.

**What it does (use this if the code below no longer matches):** A small grid (8 x 8 m squares) remembers which wall boxes are near each square. npcSpotBlocked() now only checks the boxes of the square the NPC stands in (the result is exactly the same, because a box far away can never block). The grid is rebuilt automatically if the list of walls changes. The NPC-to-NPC distance check uses squared distance instead of Math.hypot (same result, faster).

**Part A.** Find this code (it appears exactly once):
```
function npcSpotBlocked(x,z,n){
```
Replace it with:
```
let fsNpcGrid=null,fsNpcGridLen=-1,fsNpcGridLast=null;const fsNpcGridNone=[],fsNpcBigBlockers=[];function fsNpcBlockersNear(x,z){/* NPC collision: look only at the wall boxes near (x,z) (8 m grid, rebuilt when worldBlockers changes) */if(fsNpcGridLen!==worldBlockers.length||fsNpcGridLast!==worldBlockers[worldBlockers.length-1]){fsNpcGridLen=worldBlockers.length;fsNpcGridLast=worldBlockers[worldBlockers.length-1];fsNpcGrid=new Map();fsNpcBigBlockers.length=0;for(const b of worldBlockers){if(!Number.isFinite(b.x)||!Number.isFinite(b.z))continue;const reach=(b.halfW||0)+(b.halfD||0)+.5;if(!(reach<64)){fsNpcBigBlockers.push(b);continue}for(let gx=Math.floor((b.x-reach)/8);gx<=Math.floor((b.x+reach)/8);gx++)for(let gz=Math.floor((b.z-reach)/8);gz<=Math.floor((b.z+reach)/8);gz++){const k=gx*4096+gz;let l=fsNpcGrid.get(k);if(!l)fsNpcGrid.set(k,l=[]);l.push(b)}}}return fsNpcGrid.get(Math.floor(x/8)*4096+Math.floor(z/8))||fsNpcGridNone}function npcSpotBlocked(x,z,n){
```

**Part B.** Find this code (it appears exactly once):
```
for(const other of npcs){if(other!==n&&Math.hypot(x-other.position.x,z-other.position.z)<.85)return true}
```
Replace it with:
```
for(const other of npcs){if(other===n)continue;const ox=x-other.position.x,oz=z-other.position.z;if(ox*ox+oz*oz<.7225)return true}
```

**Part C.** Find this code (it appears exactly once):
```
for(const b of worldBlockers){if(!Number.isFinite(b.x)||!Number.isFinite(b.z))continue;const reach=(b.halfW||0)+(b.halfD||0)+.5;if(Math.abs(x-b.x)<reach&&Math.abs(z-b.z)<reach&&worldBlockerPenetration(x,z,b,.35)>0)return true}return false}
```
Replace it with:
```
for(const b of fsNpcBlockersNear(x,z)){const reach=(b.halfW||0)+(b.halfD||0)+.5;if(Math.abs(x-b.x)<reach&&Math.abs(z-b.z)<reach&&worldBlockerPenetration(x,z,b,.35)>0)return true}for(const b of fsNpcBigBlockers){const reach=(b.halfW||0)+(b.halfD||0)+.5;if(Math.abs(x-b.x)<reach&&Math.abs(z-b.z)<reach&&worldBlockerPenetration(x,z,b,.35)>0)return true}return false}
```

Apply all 3 parts together (they belong together).

**How to test:** Watch NPCs walk for a few minutes in several districts: they still walk around buildings, benches, fences and cars and do not walk through walls or each other.

---

### #85: Piano notes: no more 1-second freeze when a new note is played
**Status:** 🟢 Done (`0c322e4`) · **Severity:** High · **Found by:** speed round 1 (the game played for 4 × 10 minutes in a test browser set to phone size and slowed down 4× like a phone) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** (The measured build also had a flat-sign single-pass change that was dropped because it had no measurable effect.) Find text occurs exactly once in 71858f0 index.html and still once when all of #82 to #88 are applied in order; node --check passes on the inline JS; our startup test startup test (desktop + phone) has no errors; 4 x 10-minute scripted phone sessions ( 412x915 phone emulation, 4x slower CPU) had no errors. Compared old and new sample by sample in node at 44.1 and 48 kHz for 5 notes: largest difference 1.5e-8 (sound peak 0.43), i.e. identical. Generation time per note 90-105 ms -> 5-6 ms on a fast PC. In the phone sessions the music scenario went from 12 long freezes of ~1 s (1,047 ms max) to none above 100 ms. NOT tested by ear. Combined check: #82 to #88 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes (desktop + phone), no errors in 40 minutes of scripted play, day and night screenshots look the same.

**Problem (simple):** The first time each piano note is played (jam section, NPC piano, songs), the game calculates its sound sample: 2.8 seconds of sound made from 14 sine waves, with about 4 million sin/exp calculations. That froze the game for about 0.25 s on a PC and about 1 second on a phone, for every new note.

**What it does (use this if the code below no longer matches):** pianoBuffer() calculates exactly the same sound, but with a much faster method: instead of calling Math.sin and Math.exp for every sample, each wave is "rotated" one step per sample (a standard trick for making sine waves) and each fade is multiplied by a fixed factor per sample. The sound is the same (difference below one millionth). Notes are still cached the same way.

Find this code (it appears exactly once):
```
for(let i=0;i<length;i++){const t=i/sr,attack=1-Math.exp(-t*240),body=Math.exp(-t*(.92+freq/8500));let v=0;for(let h=1;h<=partials;h++){const inharmonic=h*Math.sqrt(1+.00011*h*h),amp=1/Math.pow(h,1.32),decay=Math.exp(-t*(.72+h*.19)),beating=1+.09*Math.sin(2*Math.PI*(.22+h*.035)*t);v+=Math.sin(2*Math.PI*freq*inharmonic*t)*amp*decay*beating;}const hammer=t<.018?(Math.random()*2-1)*Math.exp(-t*230)*.16:0;data[i]=(v*body*attack*.38+hammer)*.72;}
```
Replace it with:
```
/* same piano tone as before, computed with sine/decay recurrences (no Math.sin/Math.exp per sample) */const acc=new Float64Array(length);for(let h=1;h<=partials;h++){const inharmonic=h*Math.sqrt(1+.00011*h*h),amp=1/Math.pow(h,1.32),th=2*Math.PI*freq*inharmonic/sr,tb=2*Math.PI*(.22+h*.035)/sr,cw=Math.cos(th),sw=Math.sin(th),cb=Math.cos(tb),sb=Math.sin(tb),dr=Math.exp(-(.72+h*.19)/sr);let s=0,c=1,bs=0,bc=1,d=amp;for(let i=0;i<length;i++){acc[i]+=s*d*(1+.09*bs);const ns=s*cw+c*sw;c=c*cw-s*sw;s=ns;const nb=bs*cb+bc*sb;bc=bc*cb-bs*sb;bs=nb;d*=dr}}const ra=Math.exp(-240/sr),rb=Math.exp(-(.92+freq/8500)/sr);let ea=1,eb=1;for(let i=0;i<length;i++){const t=i/sr,hammer=t<.018?(Math.random()*2-1)*Math.exp(-t*230)*.16:0;data[i]=(acc[i]*eb*(1-ea)*.38+hammer)*.72;ea*=ra;eb*=rb}
```

**How to test:** Open the JAM section and play many different piano keys quickly; play a song that uses the piano. The piano must sound the same and the game must not freeze on the first press of a key.

---

### #86: Signs: fix the text-size loop that made entering some buildings freeze for seconds
**Status:** 🟢 Done (`0c322e4`) (rewritten 2026-12-23, because the sign code changed) · **Severity:** High · **Found by:** speed round 1 · **Based on:** `integration/combined-game` @ `b0b5297`
**Tested:** in headless Edge. The old and new code were compared on 61 texts (short, long, very long): all 61 get exactly the same font size. Text measurements went from 21,760 to 246, and the time for those texts from 2,513 ms to 12 ms on a PC. With all open suggestions applied together, the game starts without errors (computer and sideways phone). Not tested on a real phone.

**Problem (simple):** sign() makes the text pictures for shop signs and buildings. When a text is too wide, it makes the letters smaller step by step. A small mistake makes it start from size 898 instead of 88 (it reads the font weight "900" as the size), so for a long name it measures the text hundreds of times with giant letters. That makes loading and entering buildings slower.

**What it does (use this if the code below no longer matches):** Same result, found quickly. First try the normal bold 88 px font (unchanged). If the text is too wide, guess the right size from one measurement at 100 px, then step up or down by 2 px to the same size the old loop would have found (the biggest even size from 898 down to 30 that fits in 940 px, or 30).

Find this code (it appears exactly once):
```
while(q.measureText(t.toUpperCase()).width>940&&parseInt(q.font,10)>30)q.font=(parseInt(q.font,10)-2)+'px Arial';
```
Replace it with:
```
if(q.measureText(t.toUpperCase()).width>940){/* same size the old 898-down loop picked, found with a few measurements */const label=t.toUpperCase(),fits=s=>{q.font=s+'px Arial';return q.measureText(label).width<=940};q.font='100px Arial';const w100=q.measureText(label).width;let s=Math.max(30,Math.min(898,2*Math.floor(50*940/w100)+2));while(s<898&&fits(s+2))s+=2;while(s>30&&!fits(s))s-=2;q.font=s+'px Arial'}
```

**How to test:** Look at the shop signs in the city and inside buildings with long names: the text must have the same size as before. Loading the game and entering buildings should be quicker.

---

### #87: Leaving/entering buildings: faster clean-up of the old room
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** speed round 1 (the game played for 4 × 10 minutes in a test browser set to phone size and slowed down 4× like a phone) · **Based on:** `integration/combined-game` @ `71858f0` · **Needs:** none (needs #76 disposeInteriorResources, which is in 71858f0)
**Tested:** (The measured build also had a flat-sign single-pass change that was dropped because it had no measurable effect.) Find text occurs exactly once in 71858f0 index.html and still once when all of #82 to #88 are applied in order; node --check passes on the inline JS; our startup test startup test (desktop + phone) has no errors; 4 x 10-minute scripted phone sessions ( 412x915 phone emulation, 4x slower CPU) had no errors. Same set of objects/materials is kept as before (the interior branch is skipped instead of walking up parents; already-listed materials are skipped). Building scenario at 4x slow CPU: frames over 100 ms went from 29 to 15 per 4 cycles (together with #86). 12 building entries/exits per session, nothing missing afterwards (geometry/texture counts stay flat). Combined check: #82 to #88 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes (desktop + phone), no errors in 40 minutes of scripted play, day and night screenshots look the same.

**Problem (simple):** Each time a building interior is rebuilt, the clean-up (from fix #76) checks every one of the ~9,400 objects in the scene, and for each one walks up its whole parent chain and lists all properties of its material again (even for materials it already checked). On a phone that took 50-90 ms on every building entry, on top of building the new room.

**What it does (use this if the code below no longer matches):** Same clean-up, same result: walk the scene once and skip the branch of the interior room directly (instead of walking up the parents of every object), and skip a material that was already listed.

**Part A.** Find this code (it appears exactly once):
```
scene.traverse(o=>{for(let p=o;p;p=p.parent)if(p===interiorRoom)return;collect(o,shared)});
```
Replace it with:
```
(function walk(o){if(o===interiorRoom)return;collect(o,shared);for(const c of o.children)walk(c)})(scene);
```

**Part B.** Find this code (it appears exactly once):
```
for(const m of ms){if(!m)continue;set.materials.add(m);
```
Replace it with:
```
for(const m of ms){if(!m||set.materials.has(m))continue;set.materials.add(m);
```

Apply all 2 parts together (they belong together).

**How to test:** Enter and leave 10 different buildings (and the same one several times): rooms look complete every time, nothing in the city goes missing or turns white/black after leaving.

---

### #88: Phones: skip NPCs that are behind the camera before drawing
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** speed round 1 (the game played for 4 × 10 minutes in a test browser set to phone size and slowed down 4× like a phone) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** (The measured build also had a flat-sign single-pass change that was dropped because it had no measurable effect.) Find text occurs exactly once in 71858f0 index.html and still once when all of #82 to #88 are applied in order; node --check passes on the inline JS; our startup test startup test (desktop + phone) has no errors; 4 x 10-minute scripted phone sessions ( 412x915 phone emulation, 4x slower CPU) had no errors. Checked every frame for 335 frames at 6 spots while turning: 25,702 NPC hides, and none of the hidden NPCs had any mesh or name label inside the camera view (three.js own per-object test). About 77 of 84 NPCs are skipped per frame. Only active when shadows are off (phones). NOT tested on a real phone. Combined check: #82 to #88 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes (desktop + phone), no errors in 40 minutes of scripted play, day and night screenshots look the same.

**Problem (simple):** Each NPC is made of about 34 parts (head, arms, legs, clothes...). Every frame the 3D engine checks each of the ~2,850 NPC parts one by one to see if it is on screen, even for NPCs that are completely behind the camera.

**What it does (use this if the code below no longer matches):** Just before renderer.render() in the main loop, on phones (when shadows are off), check each NPC once as a whole (a 4 m ball around it) against the camera view. NPCs that are completely outside the view are hidden for that one drawing and shown again right after it, so game code never sees the change. On PCs with shadows nothing changes (an NPC behind the camera can still throw a shadow into view).

Find this code (it appears exactly once):
```
try{renderer.render(scene,camera)}catch(renderError){if(!fsUpdateErrorShown){fsUpdateErrorShown=true;console.error('FlippingSoundz render error:',renderError)}}requestAnimationFrame(loop)}
```
Replace it with:
```
const fsCulled=fsCullNpcs();try{renderer.render(scene,camera)}catch(renderError){if(!fsUpdateErrorShown){fsUpdateErrorShown=true;console.error('FlippingSoundz render error:',renderError)}}for(const n of fsCulled)n.visible=true;fsCulled.length=0;requestAnimationFrame(loop)}const fsCullList=[],fsCullFrustum=new THREE.Frustum(),fsCullMatrix=new THREE.Matrix4(),fsCullSphere=new THREE.Sphere(new THREE.Vector3(),4);function fsCullNpcs(){/* phones (no shadows): hide whole NPCs that are fully outside the camera view for this one render, then show them again */if(renderer.shadowMap.enabled)return fsCullList;try{camera.updateMatrixWorld();fsCullMatrix.multiplyMatrices(camera.projectionMatrix,camera.matrixWorldInverse);fsCullFrustum.setFromProjectionMatrix(fsCullMatrix);for(const n of npcs){if(!n.visible||!n.parent)continue;n.getWorldPosition(fsCullSphere.center);fsCullSphere.center.y+=1;if(!fsCullFrustum.intersectsSphere(fsCullSphere)){n.visible=false;fsCullList.push(n)}}}catch(e){for(const n of fsCullList)n.visible=true;fsCullList.length=0}return fsCullList}
```

**How to test:** On a phone, turn the camera around quickly in busy streets: NPCs must never pop in or disappear at the screen edges. On a PC nothing changes.

---

### #89: Hidden things no longer get their position recalculated every frame
**Status:** 🟢 Done (`0c322e4`) · **Severity:** high (biggest single win: about a third of the drawing time on phones) · **Found by:** speed round 2 (40 more minutes of play in a test browser acting like a phone, on top of #82 to #88) · **Based on:** `integration/combined-game` @ `71858f0` · **Needs:** none (works on its own; the biggest gain comes together with #88, which hides off-screen people while drawing)
**Tested:** Tested together with round 1 (headless Edge, phone emulation, CPU 4x slower). Drawing one frame near the start: 20.8 ms (round 1) -> 14 ms (round 2); without only this fix 19.6-21 ms, so this fix gives about 6 ms. In a CPU profile the matrix work dropped from about 1,560 to 760 ms per 8 s. Checked: all 84 people still walk (66 moved, 66 swung their legs in 5 s, same as before), no stale positions (1,749 visible objects checked, 0 wrong), screenshots day/night look the same (only people who walked elsewhere differ), interiors on first and second visit look the same. Not tested on a real phone or the wardrobe screen. Combined check: #82 to #94 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes, no errors, day and night screenshots, three building interiors (first and second visit) and three menus look the same.

**Problem (simple):** Every frame the game recalculates the exact position of every 3D part in the world (about 9,500 parts), even parts that are hidden at that moment: the people behind the camera on phones (round 1 hides them while drawing), the whole city while you are inside a building, the room while you are outside, and the outfit pieces you are not wearing. Hidden parts are never drawn, so this work is wasted. On a phone it costs about 8 ms per frame.

**What it does (use this if the code below no longer matches):** Right after the line that creates the city group (const city=new THREE.Group();scene.add(city);) add a small wrapper around three.js's updateMatrixWorld: if an object is hidden (visible===false) it skips the work for that object and everything inside it, and only remembers that it must update the next time. As soon as the object is shown again it is updated as before, so nothing moves or looks different.

Find this code (it appears exactly once):
```
const city=new THREE.Group();scene.add(city);
```
Replace it with:
```
(function fsSkipHiddenMatrixUpdates(){/* phones: objects that are hidden (visible=false) are not drawn, so skip their per-frame position maths; they catch up as soon as they are shown again */const P=THREE.Object3D.prototype,orig=P.updateMatrixWorld;if(P.fsSkipHidden)return;P.fsSkipHidden=true;P.updateMatrixWorld=function(force){if(this.visible===false){if(force)this.matrixWorldNeedsUpdate=true;return}return orig.call(this,force)}})();const city=new THREE.Group();scene.add(city);
```

**How to test:** Walk around for a minute by day and by night: people still walk and swing their arms, the player still animates, cars/props are where they were. Enter and leave a building twice: the room and the city appear correctly. Change hair/outfit in the wardrobe: the new pieces sit in the right place.

---

### #90: Menus: the hidden 3D city behind a full-screen menu is drawn once a second instead of 30 times
**Status:** 🟢 Done (`0c322e4`) · **Severity:** high (menus were the slowest scenario) · **Found by:** speed round 2 (40 more minutes of play in a test browser acting like a phone, on top of #82 to #88) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested: behind an open menu the 3D city is now drawn about once a second (was 21 times a second). Menu screenshots are pixel-identical to round 1. After closing a menu the game draws normally again within the same second (9-10 frames in the next second, same as before). Menus scenario: p95 61 -> 43 ms (it includes the moments between menus when nothing covers the city). Combined check: #82 to #94 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes, no errors, day and night screenshots, three building interiors (first and second visit) and three menus look the same.

**Problem (simple):** When a menu (main menu, map, inventory, music library, career, settings, shops) is open, it covers the whole screen with a dark, blurred panel. The game still draws the full 3D city behind it 30 times a second, which makes menus the slowest part of the game on phones (57 ms per frame).

**What it does (use this if the code below no longer matches):** In the main loop, while the menu panel (#overlay) is open, call renderer.render only once per second (the game itself keeps running: music, clock, missions). When the menu closes, drawing goes back to every frame immediately.

**Part A.** Find this code (it appears exactly once):
```
let lastTime=performance.now(),lastMobileFrame=0,fsUpdateErrorShown=false;
```
Replace it with:
```
let lastTime=performance.now(),lastMobileFrame=0,fsUpdateErrorShown=false,fsCoveredRenderAt=-1e9;
```

**Part B.** Find this code (it appears exactly once):
```
try{renderer.render(scene,camera)}catch(renderError)
```
Replace it with:
```
try{/* a full-screen menu (#overlay) covers the 3D view: draw the city behind it only once a second */const fsCovered=overlay.style.display==='block';if(!fsCovered||t-fsCoveredRenderAt>=1000){fsCoveredRenderAt=fsCovered?t:-1e9;renderer.render(scene,camera)}}catch(renderError)
```

Apply all 2 parts together (they belong together).

**How to test:** Open each menu (ESC / menu button, map, inventory, music library, career, settings): they look and work the same; the blurred city behind them still shows. Close the menu: the game moves smoothly again straight away.

---

### #91: Entering a building: reuse the floor pattern instead of painting it pixel by pixel every time
**Status:** 🟢 Done (`0c322e4`) · **Severity:** high (about 120 ms of every building entry on a phone) · **Found by:** speed round 2 (40 more minutes of play in a test browser acting like a phone, on top of #82 to #88) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested together with #92: entering a building (CPU 4x slower) went from 120-250 ms to 18-100 ms on a repeat visit. Floors of record store, studio and gear shop look the same on first and second visit (screenshot difference 0.2%, from people/animation). Combined check: #82 to #94 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes, no errors, day and night screenshots, three building interiors (first and second visit) and three menus look the same.

**Problem (simple):** Every time you enter a building, the game paints the floor pattern (512x512 pixels of random grain) from scratch. On a phone that alone takes about 120 ms, which is most of the freeze when you walk through a door.

**What it does (use this if the code below no longer matches):** surfaceTexture(kind) now keeps the painted canvas for each kind (wood, rubber, walk, road, wall) the first time it is made, and later calls make a new texture from that same canvas. The texture itself is still new each time, so #76 can still clean it up when you leave.

Find this code (it appears exactly once):
```
function surfaceTexture(kind){
```
Replace it with:
```
const fsSurfaceCanvases=new Map();function surfaceTexture(kind){/* the painted grain canvas is made once per kind and reused (same look); every call still returns its own texture */const old=fsSurfaceCanvases.get(kind);if(old){const t=new THREE.CanvasTexture(old);t.colorSpace=THREE.SRGBColorSpace;t.wrapS=t.wrapT=THREE.RepeatWrapping;t.anisotropy=Math.min(mobileDevice?2:8,renderer.capabilities.getMaxAnisotropy());return t}const made=fsPaintSurfaceTexture(kind);fsSurfaceCanvases.set(kind,made.image);return made}function fsPaintSurfaceTexture(kind){
```

**How to test:** Enter a record store, a studio and a gear shop twice each: the floors look the same as before (wood, rubber, tiles).

---

### #92: Entering a building: keep the compiled shaders of rooms
**Status:** 🟢 Done (`0c322e4`) · **Severity:** high (50-190 ms freeze on the first frame inside a building) · **Found by:** speed round 2 (40 more minutes of play in a test browser acting like a phone, on top of #82 to #88) · **Based on:** `integration/combined-game` @ `71858f0` · **Needs:** none (changes one line of #76 disposeInteriorResources, which is in 71858f0)
**Tested:** Tested together with #91: the first frame inside a building on a repeat visit went from 50-190 ms to 0-86 ms. Over a 10-minute session (4 cycles of 3 building visits each) shaders went 45 -> 46 -> 46 -> 47 (round 1: 34-35), geometries ~3,700 and JS memory 52-53 MB stayed flat. Long freezes over 100 ms in the buildings scenario: 22 -> 8. Combined check: #82 to #94 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes, no errors, day and night screenshots, three building interiors (first and second visit) and three menus look the same.

**Problem (simple):** When you leave a building, #76 cleans up the room. That clean-up also throws away the compiled "shaders" (the small GPU programs that draw each kind of surface), so the next time you enter any building the phone has to compile them again, which freezes the first frame inside for 50-190 ms.

**What it does (use this if the code below no longer matches):** In disposeInteriorResources, still dispose the room's geometries and textures (those use GPU memory), but do not call dispose() on its ordinary materials. A material holds no GPU memory itself; the browser frees it automatically once the room is gone, and the compiled shaders stay ready for the next room (their number stays fixed, about 36).

Find this code (it appears exactly once):
```
for(const m of owned.materials)if(!shared.materials.has(m))m.dispose();
```
Replace it with:
```
/* plain materials hold no GPU memory: not disposing them keeps their compiled shaders, so the next room opens without recompiling (only custom shader materials, which this game does not use, are disposed) */for(const m of owned.materials)if(!shared.materials.has(m)&&(m.isShaderMaterial||m.isRawShaderMaterial))m.dispose();
```

**How to test:** Enter and leave buildings 10 times or more: the room looks right each time and memory stays flat (in the test the number of shaders stayed at about 36 and the JS memory stayed flat).

---

### #93: Car windows: draw the flat windows in one pass instead of two
**Status:** 🟢 Done (`0c322e4`) · **Severity:** medium (about 1-3 ms per frame when parked cars are on screen) · **Found by:** speed round 2 (40 more minutes of play in a test browser acting like a phone, on top of #82 to #88) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested: pictures of the parked cars from 5 angles rendered with one pass and with two passes are pixel-for-pixel identical (0 differing pixels). Drawing a frame near the parked cars: about 3 ms faster (17.2 -> 14 ms, single measurement). Combined check: #82 to #94 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes, no errors, day and night screenshots, three building interiors (first and second visit) and three menus look the same.

**Problem (simple):** The see-through car glass is double-sided. three.js draws double-sided see-through things twice (back, then front) and re-checks their shader both times, every frame. For the flat windows (4 side windows and the windscreen of every car) this gives exactly the same picture as drawing them once, so it is wasted work. The curved glass roof keeps the two-pass drawing, because there it does make a (small) visible difference.

**What it does (use this if the code below no longer matches):** In car(): make a copy of the glass material (fsFlatGlass, double-sided, forceSinglePass=true) and use it for the 4 side windows and the windscreen. The roof keeps the original sideGlass, which stays double-sided exactly as before.

**Part A.** Find this code (it appears exactly once):
```
const roofGlass=ellipsoid(g,sideGlass,-.02,1.49,0,.48,.095,.64);
```
Replace it with:
```
/* flat windows cannot overlap themselves, so drawing both sides in one pass gives the same picture as two passes */const fsFlatGlass=sideGlass.clone();fsFlatGlass.side=THREE.DoubleSide;fsFlatGlass.forceSinglePass=true;const roofGlass=ellipsoid(g,sideGlass,-.02,1.49,0,.48,.095,.64);
```

**Part B.** Find this code (it appears exactly once):
```
for(const sh of [winShape,rearShape]){const geo=new THREE.ShapeGeometry(sh,10);const mesh=new THREE.Mesh(geo,sideGlass);mesh.position.z=side*.755;mesh.material.side=THREE.DoubleSide;g.add(mesh)}
```
Replace it with:
```
for(const sh of [winShape,rearShape]){const geo=new THREE.ShapeGeometry(sh,10);const mesh=new THREE.Mesh(geo,fsFlatGlass);mesh.position.z=side*.755;sideGlass.side=THREE.DoubleSide;g.add(mesh)}
```

**Part C.** Find this code (it appears exactly once):
```
new THREE.PlaneGeometry(1.25,.47),sideGlass)
```
Replace it with:
```
new THREE.PlaneGeometry(1.25,.47),fsFlatGlass)
```

Apply all 3 parts together (they belong together).

**How to test:** Look at a parked car from the side, the front and from above, by day and at night: the windows and the glass roof look the same as before.

---

### #94: Player walking: skip walls that are far away before doing the exact collision maths
**Status:** 🟢 Done (`0c322e4`) · **Severity:** low-medium (about 1 ms per frame while moving) · **Found by:** speed round 2 (40 more minutes of play in a test browser acting like a phone, on top of #82 to #88) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested: 6,000 random moves next to walls, fences, cars and ramps give exactly the same results before and after (same checksum); the collision check is about 20x faster. Not tested by hand on a phone. Combined check: #82 to #94 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes, no errors, day and night screenshots, three building interiors (first and second visit) and three menus look the same.

**Problem (simple):** Every frame you move, the game checks the player against all ~550 wall boxes in the city, several times, with fairly heavy maths (rotations) for each one, even for walls on the other side of the map.

**What it does (use this if the code below no longer matches):** In resolveWorldMotion, before the exact check, skip a wall box when the new position is further away from its centre than its half width + half depth + the player radius (then the player cannot touch it, so the result is exactly the same).

**Part A.** Find this code (it appears exactly once):
```
for(const b of worldBlockers){if(parkSurfacePass(b,nx,z))continue;
```
Replace it with:
```
for(const b of worldBlockers){const fsReach=(b.halfW||0)+(b.halfD||0)+radius;if(Math.abs(nx-b.x)>fsReach||Math.abs(z-b.z)>fsReach)continue;if(parkSurfacePass(b,nx,z))continue;
```

**Part B.** Find this code (it appears exactly once):
```
for(const b of worldBlockers){if(parkSurfacePass(b,x,nz))continue;
```
Replace it with:
```
for(const b of worldBlockers){const fsReach=(b.halfW||0)+(b.halfD||0)+radius;if(Math.abs(x-b.x)>fsReach||Math.abs(nz-b.z)>fsReach)continue;if(parkSurfacePass(b,x,nz))continue;
```

Apply all 2 parts together (they belong together).

**How to test:** Walk, skate and ride BMX into walls, fences, parked cars, the skatepark ramps and rails: you are stopped (or ride over ramps/rails) exactly as before.

---

### #95: Player and people: parts that never move against each other are drawn as one shape
**Status:** 🟢 Done (`0c322e4`) · **Severity:** high (biggest win of this round, every scenario) · **Found by:** speed round 3 (more play testing at phone speed, on top of #82 to #94) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested together with rounds 1+2 (headless Edge, phone emulation 412x915, CPU 4x slower, 4 scripted play cycles). Draw calls per frame (median): idle 218 -> 86, walking 196 -> 64, menus 528 -> 372, skateboard 457 -> 328, BMX 438 -> 313. The player alone went from about 180 drawing jobs to 48, each person from about 24 to 17. Frame time p95: idle 23.8 -> 21.0 ms, walk 22.7 -> 20.6, buildings 35.9 -> 28.5, menus 39.1 -> 35.0, skate 40.5 -> 36.2, BMX 34.0 -> 29.3, pickups 20.5 -> 18.6, music 23.1 -> 19.0, nightfall 20.9 -> 17.8, night walk 32.7 -> 27.7. Checked: screenshots of the player in 7 outfits (penguin, cap+glasses+ice chain+cargo+chunky shoes, bucket hat+headphones+locs+puffer, curls+hoodie+gold chain, beard+freckles+broad body, back to default), front and back: pixel-identical to before. People standing and stepping (legs/arms swung) by day and night: same look (only single edge pixels differ, from rounding). All 84 people still walk and swing their legs (66 moved / 66 swung in 5 s, same as before); no wrong positions (1,544 visible parts checked); interiors, menus and riding look the same; no errors. Start-up cost: about 35 ms extra once (CPU 4x). Not tested on a real phone. Combined check: #82 to #96 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes, no errors; the player in 7 outfits (front and back) looks pixel-identical, NPCs still walk and swing their legs, and street, night, interiors and menus look the same.

**Problem (simple):** The player is built from about 100 small 3D parts (hair tufts, eyes, ears, laces, shoe panels...) and almost every part has its own black outline copy, so the phone has to send about 180 separate drawing jobs for the player alone, every frame. Each person in the street adds about 24 more. On a phone each drawing job costs time, and together they were the biggest reason frames took too long.

**What it does (use this if the code below no longer matches):** Right after fsMergeStaticCity(); add one helper (fsRigidParts). Once at start-up it looks inside the player and every person: for each joint (head, hips, each leg, knee, foot, arm, each outfit group...) it collects the parts that sit directly in that joint and share the same material, plus their outline copies, and makes one combined shape per joint+material (the same idea the game already uses for the city in fsMergeStaticCity). The original parts are NOT removed: they stay in their place so all game code (walk animation via children[3]/[4], wardrobe, colours, beat reactions) keeps working; they are only switched to a layer the camera does not draw. Every frame, just before drawing, it checks the parts of the people/player that are on screen: if the game showed or hid a part (wardrobe, penguin suit, hats, beard...), moved or resized it (body type), or swapped its material, the combined shape is rebuilt, or that part simply goes back to being drawn on its own. Parts with their own per-frame code (the head and hair sides), see-through parts and the name plates are left alone. If anything goes wrong it switches itself off and everything is drawn the old way.

Find this code (it appears exactly once):
```
fsMergeStaticCity();
```
Replace it with:
```
fsMergeStaticCity();(function fsRigidParts(){/* phones: fewer draw calls for the player and the people. Parts that sit still inside the same joint and share a material (hair tufts, face, shoe parts, the black outline shells...) are drawn together as one shape. The original parts stay where they are (game code keeps using them); they are only left out of the drawing. If the game shows/hides, moves or re-materials one of them, the shape is rebuilt or that part goes back to being drawn on its own. */try{const batches=[],okMat=/^Mesh(Standard|Lambert|Phong|Basic|Toon)Material$/,obr=THREE.Object3D.prototype.onBeforeRender,M=new THREE.Matrix4(),T=new THREE.Matrix4(),NM=new THREE.Matrix3(),v=new THREE.Vector3();let frame=0;const ok=o=>{if(!o.isMesh||o.isInstancedMesh||o.isSkinnedMesh||o.renderOrder||!o.frustumCulled||o.layers.mask!==1||o.onBeforeRender!==obr||o.customDepthMaterial||o.customDistanceMaterial||!o.matrixAutoUpdate)return false;const m=o.material,g=o.geometry,a=g&&g.attributes;return !!(m&&!Array.isArray(m)&&okMat.test(m.type)&&!m.transparent&&m.opacity===1&&a&&Object.keys(a).sort().join()==='normal,position,uv'&&!g.morphAttributes.position&&!a.position.isInterleavedBufferAttribute&&!a.normal.isInterleavedBufferAttribute&&!a.uv.isInterleavedBufferAttribute&&!g.drawRange.start&&g.drawRange.count===Infinity)};const snap=o=>[o.position.x,o.position.y,o.position.z,o.quaternion.x,o.quaternion.y,o.quaternion.z,o.quaternion.w,o.scale.x,o.scale.y,o.scale.z];const same=(o,s)=>o.position.x===s[0]&&o.position.y===s[1]&&o.position.z===s[2]&&o.quaternion.x===s[3]&&o.quaternion.y===s[4]&&o.quaternion.z===s[5]&&o.quaternion.w===s[6]&&o.scale.x===s[7]&&o.scale.y===s[8]&&o.scale.z===s[9];const local=c=>{M.identity();for(let k=c.ch.length-1;k>=0;k--){const x=c.ch[k];M.multiply(T.compose(x.position,x.quaternion,x.scale))}return M};const visit=P=>{const groups=new Map();for(const c of P.children){const kids=c.children;if(c.isMesh&&kids.every(k=>k.isMesh&&!k.children.length)){for(const o of [c,...kids]){if(!ok(o))continue;const e={o,ch:o===c?[c]:[o,c],g:o.geometry,p:o.parent,v:null,n:0};e.s=e.ch.map(snap);if(local(e).determinant()<=0)continue;const key=o.material.uuid+'|'+o.castShadow+'|'+o.receiveShadow;let l=groups.get(key);if(!l)groups.set(key,l=[]);l.push(e)}}else visit(c)}for(const list of groups.values()){if(list.length<2)continue;const mesh=new THREE.Mesh(new THREE.BufferGeometry(),list[0].o.material);mesh.castShadow=list[0].o.castShadow;mesh.receiveShadow=list[0].o.receiveShadow;mesh.layers.mask=0;mesh.userData.noOutline=true;mesh.userData.noWorldCollision=true;P.add(mesh);batches.push({P,mesh,c:list,dirty:true,last:-99,hot:0})}};const free=(b,e)=>{e.o.layers.mask=1;b.c.splice(b.c.indexOf(e),1)};const build=b=>{let nv=0,ni=0;const on=[];for(const e of [...b.c]){if(!e.v)continue;if(local(e).determinant()<=0){free(b,e);continue}on.push(e);const g=e.o.geometry;nv+=g.attributes.position.count;ni+=g.index?g.index.count:g.attributes.position.count}const pos=new Float32Array(nv*3),nor=new Float32Array(nv*3),uv=new Float32Array(nv*2),idx=nv>65535?new Uint32Array(ni):new Uint16Array(ni);let vo=0,io=0;for(const e of on){const g=e.o.geometry,P=g.attributes.position,N=g.attributes.normal,U=g.attributes.uv;local(e);NM.getNormalMatrix(M);for(let i=0;i<P.count;i++){const j=vo+i;v.fromBufferAttribute(P,i).applyMatrix4(M);pos[j*3]=v.x;pos[j*3+1]=v.y;pos[j*3+2]=v.z;v.fromBufferAttribute(N,i).applyMatrix3(NM).normalize();nor[j*3]=v.x;nor[j*3+1]=v.y;nor[j*3+2]=v.z;uv[j*2]=U.getX(i);uv[j*2+1]=U.getY(i)}if(g.index)for(let i=0;i<g.index.count;i++)idx[io++]=g.index.getX(i)+vo;else for(let i=0;i<P.count;i++)idx[io++]=vo+i;vo+=P.count}const mg=new THREE.BufferGeometry();mg.setAttribute('position',new THREE.BufferAttribute(pos,3));mg.setAttribute('normal',new THREE.BufferAttribute(nor,3));mg.setAttribute('uv',new THREE.BufferAttribute(uv,2));mg.setIndex(new THREE.BufferAttribute(idx,1));mg.computeBoundingSphere();b.mesh.geometry.dispose();b.mesh.geometry=mg;b.mesh.layers.mask=on.length?1:0;for(const e of b.c)e.o.layers.mask=0;b.dirty=false;b.built=true};const undo=b=>{for(const e of [...b.c])free(b,e);b.mesh.layers.mask=0;b.mesh.geometry.dispose();batches.splice(batches.indexOf(b),1)};const check=()=>{frame++;let budget=6;for(let i=batches.length-1;i>=0;i--){const b=batches[i];let p=b.P;for(;p.parent;p=p.parent)if(!p.visible)break;if(p.parent||p!==scene||!b.P.visible)continue;let dirty=b.dirty;for(let j=b.c.length-1;j>=0;j--){const e=b.c[j],o=e.o;if(o.material!==b.mesh.material||o.geometry!==e.g||o.parent!==e.p||o.castShadow!==b.mesh.castShadow||o.receiveShadow!==b.mesh.receiveShadow||o.onBeforeRender!==obr){free(b,e);dirty=true;continue}let vis=true;for(const x of e.ch)if(!x.visible){vis=false;break}if(vis!==e.v){e.v=vis;dirty=true}let moved=false;for(let k=0;k<e.ch.length;k++)if(!same(e.ch[k],e.s[k])){moved=true;break}if(moved){dirty=true;if(++e.n>3){free(b,e);continue}e.s=e.ch.map(snap)}}if(!dirty)continue;if(b.dirty&&!b.built){if(budget<=0)continue;budget--}if(!b.dirty){b.hot=frame-b.last<30?b.hot+1:0;b.last=frame;if(b.hot>5){undo(b);continue}}if(b.c.length<1){undo(b);continue}build(b)}};const roots=[avatar,...npcs];for(const r of roots)visit(r);const prev=scene.onBeforeRender;scene.onBeforeRender=function(...a){try{check()}catch(err){for(const b of [...batches])undo(b);scene.onBeforeRender=prev;console.warn('FlippingSoundz: part merge switched off',err)}return prev.apply(this,a)};}catch(e){console.warn('FlippingSoundz: part merge skipped',e)}})();
```

**How to test:** Walk around by day and night and look at the people near you: they still walk, swing arms and legs, turn, nod. Open the wardrobe and try several outfits (penguin suit, hats with and without hair, glasses, headphones, chains, cargo pants, other shoes) and change body type, beard and freckles: everything appears, hides and sits where it did before. Ride the skateboard and BMX and enter/leave a building.

---

### #96: Record store and studio floors are painted before you enter
**Status:** 🟢 Done (`0c322e4`) · **Severity:** low (removes up to 100 ms from the first visit of a record store and a studio) · **Found by:** speed round 3 (more play testing at phone speed, on top of #82 to #94) · **Based on:** `integration/combined-game` @ `71858f0` · **Needs:** #91
**Tested:** Tested: about 3 s after start both patterns are ready (checked: wood and rubber are in the cache). In the 4-cycle play test the floor painting (107 ms on a 4x slower CPU during the first record-store/studio entries) is gone from entering buildings (entering took 359 ms in total before, 223 ms after). The floors look the same in the interior screenshots. The first visit still has a short freeze from compiling the room's shaders (see notes). Combined check: #82 to #96 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes, no errors; the player in 7 outfits (front and back) looks pixel-identical, NPCs still walk and swing their legs, and street, night, interiors and menus look the same.

**Problem (simple):** The wooden floor (record stores) and rubber floor (studios) are painted pixel by pixel the first time you enter one. On a phone that takes 50-100 ms and makes the first entry freeze a bit longer.

**What it does (use this if the code below no longer matches):** Just before startupStage='starting the render loop'; add a small helper (fsPrepaintRoomFloors): 3 seconds after start-up, in a quiet moment (requestIdleCallback, or setTimeout where that does not exist), it calls surfaceTexture('wood') and, in the next quiet moment, surfaceTexture('rubber'), so #91's cache already holds those patterns. The texture it gets back is thrown away right away (dispose); the room makes its own texture from the cached pattern as before.

Find this code (it appears exactly once):
```
startupStage='starting the render loop';
```
Replace it with:
```
(function fsPrepaintRoomFloors(){/* paint the wood and rubber floor patterns of the record store and studios in a quiet moment after start-up (same look), so entering the first one does not have to paint them */const kinds=['wood','rubber'],later=f=>window.requestIdleCallback?requestIdleCallback(f,{timeout:4000}):setTimeout(f,1500);const step=()=>{const k=kinds.shift();if(!k)return;try{if(!fsSurfaceCanvases.has(k))surfaceTexture(k).dispose()}catch(e){}later(step)};setTimeout(()=>later(step),3000)})();startupStage='starting the render loop';
```

**How to test:** Wait ~10 seconds after the game starts, then enter a record store and a studio: the floors look the same as before (wood / dark rubber with lines). Entering should freeze a little less the first time.

---

### #97: Rooms reuse the street shaders: every room gets the same number of lights as the street
**Status:** 🟢 Done (`0c322e4`) · **Severity:** medium (biggest part of the first-visit freeze when entering a building) · **Found by:** speed round 4 (play testing at phone speed, on top of #82 to #96) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested on top of rounds 1-3 (headless Edge, phone emulation 412x915, CPU 4x slower). First visit of each room, time of the first picture: record store 232 -> 55 ms, studio 105 -> 26 ms, Producer Hangout 128 -> 5 ms; new shader programs on first visits: 8-9 per room size -> 1 (the floor or the ceiling panels, fixed by #100). Shader programs kept in memory: 47 -> 22. In the 4-cycle play test the two 240-280 ms building-entry freezes (shader waits of 140-170 ms) are gone. Screenshots of all 10 room types (first and second visit, 4 camera directions, day and night) look the same as before (only the minimap dots and a name tag of a walking person differ). Not tested on a real phone; the graphics chip now does the same per-pixel light work in rooms as it already does in the street. Combined check: #82 to #100 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes, no errors; all 10 room types (first and second visit, 4 directions, day and night) and 4 street spots look the same.

**Problem (simple):** The first time you enter a building, the game froze for about a quarter of a second on a slow phone. The graphics chip has to prepare ("compile") a small drawing program for each kind of surface, and it keys these programs on how many lights are on screen. The street always has 17 lights, but a record store has 13, a studio 4 and most rooms 3, so every room size needed its own new set of 8-9 programs. The record store, the studio and the hangout each paid this the first time.

**What it does (use this if the code below no longer matches):** Two small edits. (1) Just before function buildInterior(type,name){ add a helper fsPadInteriorLights(): the first time it counts the point lights in the city (they never change after start-up); each time a room is built it counts the room's lights and, if the room has fewer, adds switched-off extra lights (intensity 0, tiny reach, far below the floor) until the room has as many as the street. The extra lights are made once and reused. (2) In window.enterBuilding, right after if(type==='apartment')rebuildHomeStudio(); call fsPadInteriorLights(); . A switched-off light adds exactly nothing to the picture, so the room looks the same, but now the room uses the same drawing programs as the street. The graphics chip does the same amount of light work per pixel as it already does outside.

**Part A.** Find this code (it appears exactly once):
```
function buildInterior(type,name){
```
Replace it with:
```
/* #97: every room gets as many point lights as the street (extra ones are switched off, intensity 0), so the room reuses the shaders already compiled for the street instead of compiling new ones on the first visit */const fsRoomPadLights=[];let fsStreetPointLights=-1;function fsPadInteriorLights(){try{if(fsStreetPointLights<0){fsStreetPointLights=0;for(const c of city.children)c.traverseVisible(o=>{if(o.isPointLight)fsStreetPointLights++})}let n=0;interiorRoom.traverseVisible(o=>{if(o.isPointLight)n++});for(let i=0;n<fsStreetPointLights;i++,n++){let p=fsRoomPadLights[i];if(!p){p=new THREE.PointLight(0xffffff,0,.01);p.position.set(0,-60,0);fsRoomPadLights.push(p)}interiorRoom.add(p)}}catch(e){console.warn('FlippingSoundz: room light padding skipped',e)}}function buildInterior(type,name){
```

**Part B.** Find this code (it appears exactly once):
```
if(type==='apartment')rebuildHomeStudio();
```
Replace it with:
```
if(type==='apartment')rebuildHomeStudio();fsPadInteriorLights();
```

Apply all 2 parts together (they belong together).

**How to test:** Reload the game, then enter a record store, a studio and the Producer Hangout for the first time: entering should not freeze noticeably. Rooms look exactly as before (same light pools on the crates and counters), by day and by night. Leave and enter again; walk around inside; everything works as before.

---

### #98: Leaving a room: free only what belongs to the room, without checking the whole city
**Status:** 🟢 Done (`0c322e4`) · **Severity:** low-medium (about 20-35 ms less on every building entry on a slow phone) · **Found by:** speed round 4 (play testing at phone speed, on top of #82 to #96) · **Based on:** `integration/combined-game` @ `71858f0` · **Needs:** #92
**Tested:** Tested: before each of 14 room entries in a row (all room types, apartment twice, clothing store with an outfit change inside, apartment with studio gear placed), the new rule and the old full-city check chose exactly the same shapes and pictures to free (0 differences). Building entry on a 4x slower CPU: record store 87 -> 55 ms, storage 52 -> 9 ms, clothing 48 -> 17 ms, studio 48 -> 30 ms. No errors. Not tested on a real phone. Combined check: #82 to #100 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes, no errors; all 10 room types (first and second visit, 4 directions, day and night) and 4 street spots look the same.

**Problem (simple):** When you enter a building, the game first cleans up the previous room's 3D shapes and pictures. To be sure it never removes something the street still uses, it walked through all ~10,000 objects of the city every time. On a slow phone that walk alone took 20-35 ms of every building entry.

**What it does (use this if the code below no longer matches):** Just before function disposeInteriorResources(){ add a helper fsDisposeRoomFast(), and make disposeInteriorResources start with if(fsDisposeRoomFast())return; . The helper remembers a 'made after' mark each time a room is cleared (three.js numbers every shape, material and picture in the order they are made). Next time, it only looks at the room: shapes and pictures made after the mark were made for this room and are freed (exactly what #76/#92 free); older ones (shared street materials, textures) are kept. Materials are handled like #92 (only special shader materials are freed, none in this game). The very first time (no mark yet) the old full check runs as before.

Find this code (it appears exactly once):
```
function disposeInteriorResources(){
```
Replace it with:
```
/* #98: when leaving a room, only look at the room itself: everything made after the previous room was cleared belongs to this room and can be freed; older things (shared street materials, textures) are kept. Saves the walk over the whole city (about 10,000 objects) on every room entry */function fsDisposeRoomFast(){const mark=interiorRoom.userData.fsMadeAfter;interiorRoom.userData.fsMadeAfter={g:new THREE.BufferGeometry().id,m:new THREE.Material().id,t:new THREE.Texture().id};if(!mark)return interiorRoom.children.length===0;const geos=new Set(),mats=new Set(),texs=new Set();interiorRoom.traverse(o=>{if(o.geometry)geos.add(o.geometry);const ms=o.material?(Array.isArray(o.material)?o.material:[o.material]):[];for(const m of ms){if(!m||mats.has(m))continue;mats.add(m);for(const v of Object.values(m))if(v&&v.isTexture)texs.add(v)}});for(const g of geos)if(g.id>=mark.g)g.dispose();for(const m of mats)if(m.id>=mark.m&&(m.isShaderMaterial||m.isRawShaderMaterial))m.dispose();for(const t of texs)if(t.id>=mark.t)t.dispose();return true;}function disposeInteriorResources(){if(fsDisposeRoomFast())return;
```

**How to test:** Enter and leave several different buildings in a row (record store, studio, clothing store, apartment, back to the record store): each room looks complete, nothing outside goes missing or flickers. In the clothing store change your outfit, leave, enter another room: your outfit still looks right.

---

### #99: City: the hidden originals left over from #81 are also switched off
**Status:** 🟢 Done (`0c322e4`) · **Severity:** low-medium (about 2.4 ms less work per frame in busy places on a slow phone) · **Found by:** speed round 4 (play testing at phone speed, on top of #82 to #96) · **Based on:** `integration/combined-game` @ `71858f0` · **Needs:** none (changes #81 fsMergeStaticCity, which is in 71858f0)
**Tested:** Tested: same draw calls, same picture (street screenshots by day and night identical except minimap dots and moving people). Measured in one page by switching it on and off at the busy market spot (4x slower CPU, 3 rounds each): work per frame 29.1 -> 26.7 ms on average (p95 35.7 -> 33.4 ms). 4,545 hidden parts are skipped. No errors. Not tested on a real phone. Combined check: #82 to #100 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes, no errors; all 10 room types (first and second visit, 4 directions, day and night) and 4 street spots look the same.

**Problem (simple):** #81 glued the city's still parts together into big shapes and hid the 4,545 original small parts on a 'layer the camera ignores'. They are never drawn, but three.js still walked past every one of them each frame when it prepares the picture, which costs about 2-2.5 ms per frame on a slow phone.

**What it does (use this if the code below no longer matches):** In fsMergeStaticCity (from #81) two tiny edits: where each merged original is hidden (o.layers.disableAll();o.matrixAutoUpdate=false) also set o.visible=false; and in its safety undo (for(const [o,mask,auto] of hidden){...}) also set o.visible=true. A switched-off object is skipped at once (three.js does not even look at it), and nothing changes in the picture because these parts were not drawn anyway. Collisions are unchanged (they are measured from the parts' positions, which do not depend on visibility).

**Part A.** Find this code (it appears exactly once):
```
o.layers.disableAll();o.matrixAutoUpdate=false}
```
Replace it with:
```
o.layers.disableAll();o.matrixAutoUpdate=false;o.visible=false}
```

**Part B.** Find this code (it appears exactly once):
```
for(const [o,mask,auto] of hidden){o.layers.mask=mask;o.matrixAutoUpdate=auto}
```
Replace it with:
```
for(const [o,mask,auto] of hidden){o.layers.mask=mask;o.matrixAutoUpdate=auto;o.visible=true}
```

Apply all 2 parts together (they belong together).

**How to test:** Walk around the city by day and night: buildings, shops, kerbs and street furniture all look the same. You still bump into walls and buildings as before.

---

### #100: Prepare the last two room shaders in a quiet moment after start-up
**Status:** 🟢 Done (`0c322e4`) · **Severity:** low (removes the last shader wait from the first building visit) · **Found by:** speed round 4 (play testing at phone speed, on top of #82 to #96) · **Based on:** `integration/combined-game` @ `71858f0` · **Needs:** #97, #91
**Tested:** Tested together with #97: right after start-up the two programs are ready (18 -> 20 programs after start, and 0 new programs on the first visit of any room; before: 1). First visit of the record store, time of the first picture 49 -> 14 ms (4x slower CPU). The warm-up itself caused no hitch in a trace of the first 25 s (no shader wait on the main thread). Floor and ceiling panels look the same in the room screenshots. Not tested on a real phone. Combined check: #82 to #100 applied together on one copy of `71858f0`: every find text appears exactly once (also when applied in order), syntax check passes, startup test passes, no errors; all 10 room types (first and second visit, 4 directions, day and night) and 4 street spots look the same.

**Problem (simple):** After #97 the rooms reuse the street's drawing programs except two: the painted room floor and the glowing ceiling light panels. The first room you enter still had to wait for these two (in the test 25-135 ms, depending on the moment).

**What it does (use this if the code below no longer matches):** Just before startupStage='starting the render loop'; (after #96's helper) add fsWarmRoomShaders(): 6 seconds after start-up, in a quiet moment, it makes one throw-away box with the room-floor material (same settings as the room floor, using the cached pavement pattern from #91) and one with the ceiling-panel material, and asks three.js to prepare their programs in the background (renderer.compileAsync, which does not block the game while the graphics chip works). Nothing is added to the scene or drawn; the box shape and picture are freed afterwards. If compileAsync does not exist it does nothing.

Find this code (it appears exactly once):
```
startupStage='starting the render loop';
```
Replace it with:
```
(function fsWarmRoomShaders(){/* #100: in a quiet moment after start-up, let the graphics chip prepare (in the background) the two room shaders the street does not use (the painted room floor, and the ceiling light panels), so the first room visit does not wait for them; nothing is drawn */const later=f=>window.requestIdleCallback?requestIdleCallback(f,{timeout:4000}):setTimeout(f,1500);setTimeout(()=>later(()=>{try{if(!renderer.compileAsync)return;const tex=surfaceTexture('walk'),geo=new THREE.BoxGeometry(1,1,1),g=new THREE.Group();const floor=new THREE.MeshStandardMaterial({color:0x34302d,roughness:.92,map:tex,bumpMap:tex,bumpScale:.035});const panel=new THREE.MeshBasicMaterial({color:0x8ee8db});panel.toneMapped=false;for(const m of [floor,panel]){const o=new THREE.Mesh(geo,m);o.castShadow=o.receiveShadow=true;g.add(o)}renderer.compileAsync(g,camera,scene).catch(()=>{}).finally(()=>{geo.dispose();tex.dispose()});}catch(e){}}),6000)})();startupStage='starting the render loop';
```

**How to test:** Start the game, wait about 10 seconds, then enter a record store or studio for the first time: no freeze. The floor and the ceiling light panels look as before.

---

### #101: Mara's record shop: the BUY cards are stacked inside each other (on phones the shop is empty boxes)
**Status:** 🟢 Done (`051e818`, the shop was redesigned later) · **Severity:** High · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested in headless Edge. Before: 25-31 cards nested inside each other; 19-23 buttons off-screen on desktop 1280x800, 25-29 on phone (412x915 and 844x390); screenshot of the phone shows only empty columns. After: 0 nested, 0 off-screen buttons, all 8 cards visible with name, price and BUY (screenshot checked). Same result on the speed-fix file. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** In Corner Records (Mara's shop) the 8 records/mixers on the equipment wall are built with one closing tag missing. Every card ends up inside the card before it, so they form a staircase of boxes. On a PC 19-23 buttons of the shop slide off the right side of the screen; on a phone (portrait and sideways) the shop shows only empty dark columns and you can't see or press most BUY, BUY FROM MARA and SELL buttons.

**What it does (use this if the code below no longer matches):** In window.openRecordStore, the template for the equipment-wall cards (const buys=recordStoreStock.map(...)) opens <div class="card cdCard"> but never closes it. Add one more </div> at the end of each card, right after </button></div>.

Find this code (it appears exactly once):
```
(it.qty===0?'SOLD OUT':'BUY')+'</button></div>').join('');
```
Replace it with:
```
(it.qty===0?'SOLD OUT':'BUY')+'</button></div></div>').join('');
```

**How to test:** Open Mara's record shop on a phone and on PC: the records are separate cards in a list (disc picture, name, price, BUY), and every button is on screen.

---

### #102: Vocal Texture Sample Pack (70 coins) and the Beatbox Vocal Percussion Pack disappear after reloading
**Status:** 🟢 Done (`278fe0f`) · **Severity:** High · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested in headless Edge (desktop + phone portrait). Before: after buying, the inventory screen doesn't list it; after reload, inventory and sound packs no longer contain 'Vocal Texture Sample Pack' or 'Beatbox Vocal Percussion Pack', coins stay spent, shop shows BUY SAMPLE PACK again. After: both items survive the reload, the pack stays in the sound-pack list. Same on the speed-fix file. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** Sol and the Bassline Bunker sell the 'Vocal Texture Sample Pack' for 70 coins, and 'Beatbox Vocal Percussion Pack' is a street collectible (it unlocks the real beatbox sounds). But the game throws away every item with the word 'vocal' in its name when it loads your save, and hides them in the inventory screen. So you pay 70 coins, the item is invisible ('SAMPLE PACKS · 1' but nothing listed), and after a reload it's gone and the shop lets you buy it again. The filter was meant only for the old removed item 'Midnight Vocals · Sample Pack'.

**What it does (use this if the code below no longer matches):** Three places use !/vocal/i to filter items: the inventory list and the sound-pack list in window.loadPlayerSave, and the owned-items list of the inventory screen (.filter(x=>!/vocal/i.test(x.name))). Change all three to !/midnight vocals/i so only the old removed item is filtered.

**Part A.** Find this code (it appears exactly once):
```
inventory=Array.isArray(p.inventory)?p.inventory.filter(x=>typeof x==='string'&&!/vocal/i.test(x))
```
Replace it with:
```
inventory=Array.isArray(p.inventory)?p.inventory.filter(x=>typeof x==='string'&&!/midnight vocals/i.test(x))
```

**Part B.** Find this code (it appears exactly once):
```
p.discoveredSoundPacks.filter(x=>typeof x==='string'&&!/vocal/i.test(x))
```
Replace it with:
```
p.discoveredSoundPacks.filter(x=>typeof x==='string'&&!/midnight vocals/i.test(x))
```

**Part C.** Find this code (it appears exactly once):
```
.filter(x=>!/vocal/i.test(x.name));
```
Replace it with:
```
.filter(x=>!/midnight vocals/i.test(x.name));
```

Apply all 3 parts together (they belong together).

**How to test:** Buy the Vocal Texture Sample Pack in the Bassline Bunker, open INVENTORY (it shows under SAMPLE PACKS), reload the page: it's still there and the shop says OWNED.

---

### #103: USB "LOAD BEAT", "LOAD DRUM HERO PATTERN", chop "+ SEQUENCER" and adding an imported sample track all crash (window.openKit is not a function)
**Status:** 🟢 Done (`62641e3`) · **Severity:** High · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Browser test, before/after on the newest game and on the speed-fix file. Before: USB LOAD BEAT, LOAD DRUM HERO PATTERN and OPEN GRAFFITI & MURAL STUDIO each threw "window.openKit / window.openMuralStudio is not a function"; the beatmaker did not open, the Drum Hero pattern grid stayed empty (0 snare cells lit although the data was loaded). After: beatmaker opens with the USB beat, the grid shows the Drum Hero pattern (2 snare cells lit), the mural studio opens, no errors. Chop + SEQUENCER also opens the beatmaker without error (see the chop fix test). Imported-sample "add track" uses the same call and was checked by code only. All 14 find texts of this file occur exactly once in 71858f0 (perf3/game/index.html) and exactly once in the speed-fix file (perf6/game/the copy with speed fixes #82 to #100); all 7 fixes applied together to copies of both files: node --check passes on the inline JS, and our startup test (desktop + sideways phone start-up) shows no errors on both copies. Tests ran in headless Edge with a test-only hook (window.__fsdbg) to read game state; not tested by ear and not on a real phone. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** Four music buttons call window.openKit(), but the game never makes openKit available under that name (it only exists inside the game code). Every one of them stops with the error "window.openKit is not a function": (1) USB MUSIC STICKS → VIEW CONTENTS → LOAD BEAT: your current beat is silently replaced by the USB beat, but the beatmaker never opens and there is no message. (2) In FLIP THE KIT, LOAD DRUM HERO PATTERN (inside a city studio): the pattern is loaded behind the scenes but the grid on screen does not change and there is no message, so it looks like the button does nothing. (3) Sampler Workstation, chop "＋ SEQUENCER" and (4) adding an imported sample as a sequencer track: the track is added, but the beatmaker does not open and the message never shows. The same mistake also breaks two graffiti buttons that call window.openMuralStudio() ("🎨 OPEN GRAFFITI & MURAL STUDIO" in the Rhythm Hero drum-lanes challenge and "CREATE ARTWORK" in the mural gallery).

**What it does (use this if the code below no longer matches):** Make the two functions reachable under the names the buttons use: add window.openKit=()=>openKit(); and window.openMuralStudio=()=>openMuralStudio(); right before window.homeStudioReady=... (inside the game code, where openKit and openMuralStudio exist). openKit still means the newest version (the one with the MIDI buttons), because the little helper looks it up each time it is pressed.

Find this code (it appears exactly once):
```
window.homeStudioReady=()=>
```
Replace it with:
```
window.openKit=()=>openKit();window.openMuralStudio=()=>openMuralStudio();window.homeStudioReady=()=>
```

**How to test:** (a) Buy a USB stick, save a beat, MANAGE USB STICKS → COPY SAVED BEATS TO USB → VIEW CONTENTS → LOAD BEAT inside a studio: the beatmaker opens with that beat and says "USB BEAT LOADED". (b) After finishing career mission 3, open FLIP THE KIT in a city studio and press LOAD DRUM HERO PATTERN: the grid changes and "DRUM HERO PATTERN LOADED INTO THE MPC" shows. (c) Sampler Workstation → a saved chop → ＋ SEQUENCER: the beatmaker opens with the chop as a new track. (d) Rhythm Hero drum lanes challenge → 🎨 OPEN GRAFFITI & MURAL STUDIO opens the mural studio. No red errors in the console.

---

### #104: Sampler Workstation: the saved chop and pad arrangement buttons (SELECT, + SEQUENCER, DELETE, PLAY / LAYER) do nothing
**Status:** 🟢 Done (`c48b364`) · **Severity:** High · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Browser test (2 saved chops + 1 pad arrangement put in storage, buttons clicked with the mouse), before/after on the newest game and the speed-fix file. Before: all 5 button types gave "SyntaxError: Unexpected end of input"; nothing was selected, added, played or deleted. After (together with the window.openKit fix): SELECT selects chop_1, + SEQUENCER adds a 9th track, DELETE removes the chop from memory and from storage and removes its track (back to 8), PLAY / LAYER schedules the pad hits, DELETE removes the arrangement; no errors. Making a real chop from an FX pack sound was not tested (needs a downloaded sound file). All 14 find texts of this file occur exactly once in 71858f0 (perf3/game/index.html) and exactly once in the speed-fix file (perf6/game/the copy with speed fixes #82 to #100); all 7 fixes applied together to copies of both files: node --check passes on the inline JS, and our startup test (desktop + sideways phone start-up) shows no errors on both copies. Tests ran in headless Edge with a test-only hook (window.__fsdbg) to read game state; not tested by ear and not on a real phone. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** In the Sampler Workstation, every saved chop has the buttons SELECT, ＋ SEQUENCER and ✕ DELETE, and every recorded pad arrangement has ▶ PLAY / LAYER and ✕ DELETE. None of these buttons work: pressing them only puts an error in the browser console ("Unexpected end of input"). The reason: the id of the chop (for example chop_1733700000000) is written into the button with double quotes, inside a button attribute that itself uses double quotes, so the button code is cut off. Result: you cannot pick an older chop to load onto a pad, cannot add a chop as a sequencer track, cannot play back or delete a saved pad arrangement, and cannot delete a chop. On top of that, once the DELETE button works, deleting a chop would hit a second error ("Assignment to constant variable") because the code tries to replace the sequencer track list, which is a fixed (const) list: the chop would vanish from the screen but come back after a reload.

**What it does (use this if the code below no longer matches):** (1) In renderChopLibrary(), the five buttons that pass c.id / a.id with JSON.stringify(...) get .replace(/"/g,'&quot;') added, exactly like the existing placeStudioGear button already does. (2) In window.deleteSavedChop, instead of seqTracks=seqTracks.filter(...) (not allowed, seqTracks is a const), remove the matching chop tracks from the same list with splice. Note: the ＋ SEQUENCER button also needs the window.openKit fix (music-window-openkit-missing) to open the beatmaker afterwards.

**Part A.** Find this code (it appears exactly once):
```
onclick="window.selectSavedChop('+JSON.stringify(c.id)+')"
```
Replace it with:
```
onclick="window.selectSavedChop('+JSON.stringify(c.id).replace(/"/g,'&quot;')+')"
```

**Part B.** Find this code (it appears exactly once):
```
onclick="window.addChopTrack('+JSON.stringify(c.id)+')"
```
Replace it with:
```
onclick="window.addChopTrack('+JSON.stringify(c.id).replace(/"/g,'&quot;')+')"
```

**Part C.** Find this code (it appears exactly once):
```
onclick="window.deleteSavedChop('+JSON.stringify(c.id)+')"
```
Replace it with:
```
onclick="window.deleteSavedChop('+JSON.stringify(c.id).replace(/"/g,'&quot;')+')"
```

**Part D.** Find this code (it appears exactly once):
```
onclick="window.playPadArrangement('+JSON.stringify(a.id)+')"
```
Replace it with:
```
onclick="window.playPadArrangement('+JSON.stringify(a.id).replace(/"/g,'&quot;')+')"
```

**Part E.** Find this code (it appears exactly once):
```
onclick="window.deletePadArrangement('+JSON.stringify(a.id)+')"
```
Replace it with:
```
onclick="window.deletePadArrangement('+JSON.stringify(a.id).replace(/"/g,'&quot;')+')"
```

**Part F.** Find this code (it appears exactly once):
```
seqTracks=seqTracks.filter(t=>String(t.chopId)!==String(id));
```
Replace it with:
```
for(let k=seqTracks.length-1;k>=0;k--)if(String(seqTracks[k].chopId)===String(id))seqTracks.splice(k,1);
```

Apply all 6 parts together (they belong together).

**How to test:** Open a studio, FLIP THE KIT, OPEN SAMPLER WORKSTATION. Save a chop in the waveform editor (or two). In SAVED CHOPS press SELECT on an older chop (message "SELECTED CHOP"), press ＋ SEQUENCER (the beatmaker opens with the chop as a new track), press ✕ DELETE and confirm (the chop disappears and stays gone after a reload). Record and save a pad arrangement, then press ▶ PLAY / LAYER (it plays) and ✕ DELETE (it disappears). No red errors in the console.

---

### #105: On a computer you cannot get off your skateboard or BMX
**Status:** 🟢 Done (`958f9c7`) · **Severity:** High · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested in headless Edge (desktop 1280x720, CDP key presses). BEFORE (newest 71858f0): mounted the Street Deck from the inventory, pressed E on an empty street: still riding, MENU and INVENTORY buttons stay hidden; the only exits are entering a building or UNSTUCK. AFTER (fix on the newest file and on the speed-fix file): E gets you off (activeParkRide null, both buttons back), the mount message shows 'E / ACTION = get off', E next to Milo still opens his talk menu, and on a phone (844x390 touch) the ACTION button still gets you off. No console errors. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** Once you ride your skateboard or BMX on a computer, there is no button or key to get off. The MENU and INVENTORY buttons are hidden while riding, E does nothing, and the inventory only says "CURRENTLY MOUNTED". The only ways off are walking into a building or using UNSTUCK (which teleports you to the start). On phones the ACTION button already gets you off.

**What it does (use this if the code below no longer matches):** In the main keyboard handler (addEventListener('keydown',...) near the contextmenu line), the E key calls interact(). Change it so that E does exactly what the phone ACTION button does while riding outside: if you are riding (activeParkRide), not in a building, no menu is open and no street collectible is within 3.25 m, call window.dismountParkRide(); otherwise call interact() as before. Also add "E / ACTION = get off" to the "MOUNTED · Ride controls ready." message in window.mountOwnedRide so players know.

**Part A.** Find this code (it appears exactly once):
```
if(e.key.toLowerCase()==='e')interact();
```
Replace it with:
```
if(e.key.toLowerCase()==='e'){if(activeParkRide&&!inRoom&&!panel&&!pickups.some(p=>p.visible&&avatar.position.distanceTo(p.position)<3.25))window.dismountParkRide();else interact()}
```

**Part B.** Find this code (it appears exactly once):
```
say(v.name+' MOUNTED · Ride controls ready.');
```
Replace it with:
```
say(v.name+' MOUNTED · Ride controls ready · E / ACTION = get off.');
```

Apply all 2 parts together (they belong together).

**How to test:** On a computer: press Escape > OPEN INVENTORY > MOUNT RIDE on your skateboard. Ride a bit on the street, then press E: you get off ("DISMOUNTED"), the MENU and INVENTORY buttons come back. Press E again near a person: the normal talk menu opens. Phone: the ACTION button works as before.

---

### #106: Police walk straight through buildings and can arrest you while you are inside a shop
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested with headless Edge on 71858f0 and on 71858f0 + speed fixes #82-#100, game logic stepped with update(0.05). BEFORE: officer started at (-12,30), player entered Producer Hangout -> busted after 8.1 s while inside (inRoom stayed true, $45 taken); officer chasing from (7,34) to a player at (7,10) spent 67 frames inside the walls of Vinyl & Tapes; dialog "Officer Officer West". AFTER: not busted inside (15 s); 0 frames inside Vinyl & Tapes (it stays behind the building, as a patrol would); open-street bust still happens after 1.4 s (same as before). Same results with the speed fixes. All 7 fixes applied together: every find occurs exactly once in index.html (71858f0) and in the copy with speed fixes #82 to #100, node --check passes, our startup test startup test passes with no errors. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** After you spray an illegal wall (for example the Backstreet wall), the police chase you. While chasing, officers walk straight through buildings and walls. Worse: if you run into a building to hide, the officer keeps walking in the city to the spot that matches your position inside the room, and after a few seconds you get "BUSTED" while you are standing inside the shop (you lose $45 and are moved to the doorway of the room). The busted message also says "Officer Officer West".

**What it does (use this if the code below no longer matches):** 1) In updateNpcMovement, the police chase only runs while the player is outside (add "&&!inRoom" to the chase condition). 2) When a chasing officer moves, use the same wall check the patrol walk uses (npcSpotBlocked, then try 4 side-step angles; if all are blocked, stand still this frame). 3) In window.bustForGraffiti, remove the extra word "Officer " before the officer name (the name already starts with "Officer").

**Part A.** Find this code (it appears exactly once):
```
if(performance.now()<policeAttentionUntil&&avatar&&!policeBusted){
```
Replace it with:
```
if(performance.now()<policeAttentionUntil&&avatar&&!policeBusted&&!inRoom){
```

**Part B.** Find this code (it appears exactly once):
```
if(dist>2.15){const step=Math.min(dist-2.05,dt*3.25);n.position.x+=dx/dist*step;n.position.z+=dz/dist*step;u.walking=true;
```
Replace it with:
```
if(dist>2.15){const step=Math.min(dist-2.05,dt*3.25);/* chasing officers go around buildings and walls instead of through them (same check as the patrol walk) */let mx=dx/dist*step,mz=dz/dist*step;if(npcSpotBlocked(n.position.x+mx,n.position.z+mz,n)&&!npcSpotBlocked(n.position.x,n.position.z,n)){let ok=false;for(const a of [.7,-.7,1.4,-1.4]){const c=Math.cos(a),s=Math.sin(a),sx=mx*c-mz*s,sz=mx*s+mz*c;if(!npcSpotBlocked(n.position.x+sx,n.position.z+sz,n)){mx=sx;mz=sz;ok=true;break}}if(!ok){mx=0;mz=0}}n.position.x+=mx;n.position.z+=mz;u.walking=true;
```

**Part C.** Find this code (it appears exactly once):
```
<p>Officer '+String(officer||'City Patrol')+' caught you
```
Replace it with:
```
<p>'+String(officer||'City Patrol')+' caught you
```

Apply all 3 parts together (they belong together).

**How to test:** Spray the illegal Backstreet wall (near x -8, z 48) so the police chase you. 1) Run behind a building: the officer should walk around it, not through it. 2) Run into the Producer Hangout and wait 15 seconds inside: you should NOT get "BUSTED" inside. 3) Let an officer catch you in the open street: you still get busted, and the message says "Officer West · Backstreet Patrol caught you" (not "Officer Officer").

---

### #107: Street collectibles you picked up just before closing the game never come back
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Headless Edge, real reload. BEFORE: picked pickup 0, saved, reloaded: saved state [false,...] and after 33 s it was still gone (no timer). AFTER: after reload it is hidden, after 33 s it is back (respawned at a new spot, 8/8 visible). Same on the speed-fix copy (before: still gone, after: back). All 7 fixes applied together: every find occurs exactly once in index.html (71858f0) and in the copy with speed fixes #82 to #100, node --check passes, our startup test startup test passes with no errors. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** When you pick up a street collectible, it comes back somewhere else after 18 to 30 seconds. But the game saves right away that it is gone. If you close or reload the game before it came back, it is gone for good: after loading, it never respawns. Every time this happens, the street has one collectible less (out of 8), until there are none left.

**What it does (use this if the code below no longer matches):** In the code that loads the save (where pickups get their saved visible true/false), a collectible that was saved as picked up gets the same respawn timer that picking it up gives (respawnStreetCollectible after 18-30 seconds).

Find this code (it appears exactly once):
```
if(Array.isArray(p.pickups))pickups.forEach((x,i)=>{if(typeof p.pickups[i]==='boolean')x.visible=p.pickups[i]});
```
Replace it with:
```
if(Array.isArray(p.pickups))pickups.forEach((x,i)=>{if(typeof p.pickups[i]==='boolean'){x.visible=p.pickups[i];/* a collectible that was picked up before the save comes back later, the same way as during play */if(!x.visible){clearTimeout(x.userData.respawnTimer);x.userData.respawnTimer=setTimeout(()=>respawnStreetCollectible(x),18000+Math.floor(Math.random()*12000))}}});
```

**How to test:** Pick up a street collectible (E), then reload the page within 15 seconds. Wait about 30 seconds: the collectible should come back somewhere in the street (count the white squares on the mini map: still 8).

---

### #108: The player arrow on the mini map and the world map points the wrong way
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Headless Edge: drew both maps with the player facing +z, -z, +x, -x and diagonal, and read the rotation the arrow was drawn with (cross-checked once with pixel colours). BEFORE: mini map wrong for +z, -z and the diagonal; world map wrong for +x, -x and the diagonal. AFTER: all 5 directions correct on both maps. Same on the speed-fix copy. All 7 fixes applied together: every find occurs exactly once in index.html (71858f0) and in the copy with speed fixes #82 to #100, node --check passes, our startup test startup test passes with no errors. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** On the small map (top right), the white arrow is mirrored: when you walk "down" the map (south), it points up, and when you walk up it points down. On the big WORLD MAP it is mirrored the other way: walking right shows an arrow pointing left. So the maps show you facing the wrong direction, which makes it hard to find your way.

**What it does (use this if the code below no longer matches):** In drawMiniMap and in window.openWorldMap, the player arrow is drawn with ctx.rotate(avatar.rotation.y) and ctx.rotate(avatar.rotation.y+Math.PI). Both maps draw +x to the right and +z downward, so the arrow needs ctx.rotate(Math.PI-avatar.rotation.y) in both places.

**Part A.** Find this code (it appears exactly once):
```
ctx.rotate(avatar.rotation.y);
```
Replace it with:
```
ctx.rotate(Math.PI-avatar.rotation.y);
```

**Part B.** Find this code (it appears exactly once):
```
ctx.rotate(avatar.rotation.y+Math.PI);
```
Replace it with:
```
ctx.rotate(Math.PI-avatar.rotation.y);
```

Apply all 2 parts together (they belong together).

**How to test:** Walk straight toward the bottom of the mini map (and then toward the right): the white arrow on the mini map must point the way you walk. Open MENU > WORLD MAP and check the arrow there too.

---

### #109: An invisible mission spot next to B-Bop swallows the E / ACTION button
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Headless Edge: B-Bop placed at (-37.5,21), player at (-38.6,19.8) (the hidden 4th ring is at -39,19). BEFORE: E opened nothing (no panel). AFTER: E opens "B-Bop · Beatbox Mentor · BEATBOX CHALLENGE". Ring 1 (EXPLORE & COLLECT) still opens before and after. Same on the speed-fix copy. All 7 fixes applied together: every find occurs exactly once in index.html (71858f0) and in the copy with speed fixes #82 to #100, node --check passes, our startup test startup test passes with no errors. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** The 4th mission ring (BEATBOX CYPHER) is hidden and does nothing, but the game still counts its spot (at B-Bop's home, west of the Producer Hangout) as something you can interact with. Standing near it shows "TAP ACTION · INTERACT" with nothing there, and pressing E does nothing at all. Because it is exactly where B-Bop (the beatbox NPC) stands, you often cannot talk to B-Bop: the invisible spot "wins" and E does nothing.

**What it does (use this if the code below no longer matches):** In interact() and in the "near" search in update(), skip a mission whose ring (markers[index]) is hidden (visible===false). The 3 visible career rings keep working the same.

**Part A.** Find this code (it appears exactly once):
```
for(let m of missions){let d=avatar.position.distanceTo(new THREE.Vector3(m[3],0,m[4]));if(d<dmin){best=m;dmin=d;type='mission'}}
```
Replace it with:
```
for(let m of missions){if(markers[missions.indexOf(m)]?.visible===false)continue;let d=avatar.position.distanceTo(new THREE.Vector3(m[3],0,m[4]));if(d<dmin){best=m;dmin=d;type='mission'}}
```

**Part B.** Find this code (it appears exactly once):
```
for(let m of missions){let d=avatar.position.distanceTo(new THREE.Vector3(m[3],0,m[4]));if(d<dist){near=m;dist=d}}
```
Replace it with:
```
for(let m of missions){if(markers[missions.indexOf(m)]?.visible===false)continue;let d=avatar.position.distanceTo(new THREE.Vector3(m[3],0,m[4]));if(d<dist){near=m;dist=d}}
```

Apply all 2 parts together (they belong together).

**How to test:** Walk to B-Bop (the beatbox NPC, home west of the Producer Hangout at about x -39, z 19) and press E right next to him: his beatbox dialog should open every time. Also check the red/orange/green mission rings still open with E.

---

### #110: Street camera goes inside buildings: the screen turns black
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Headless Edge, rendered frames saved as PNG. BEFORE: camera ended at (5,-19.5) inside Corner Records -> black screen with only the shop door; same inside Garage Studio and The Listening Lounge. AFTER: camera stops 2.8-3.2 m behind the player, outside the buildings, the player is visible (screenshot checked); open street unchanged (8.1 m). Same on the speed-fix copy. Not tested on a real phone; the camera is closer and looks down more steeply in these spots (by design of the fix). All 7 fixes applied together: every find occurs exactly once in index.html (71858f0) and in the copy with speed fixes #82 to #100, node --check passes, our startup test startup test passes with no errors. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** When you stand near a building and turn the camera so the building is behind you (for example right after leaving a shop, turning around to look at the street), the camera ends up inside the building. You then see a black screen with only the inside of a door, and your character is hidden. This happens along almost every street, because the camera is always 8 metres behind you.

**What it does (use this if the code below no longer matches):** In update(), just before camera.position.lerp(cameraTarget,...): when outside (not inRoom), walk along the line from the player to the camera spot in 5% steps and, if that line enters a building (its footprint + 0.35 m; the building the player stands in, e.g. a doorway, is ignored), put the camera spot just before that wall. Nothing changes when no building is behind you.

Find this code (it appears exactly once):
```
camera.position.lerp(cameraTarget,1-Math.exp(-7.5*dt));
```
Replace it with:
```
if(!inRoom){/* keep the street camera out of buildings: stop the camera just before the first building wall between the player and the camera spot */const ax=avatar.position.x,az=avatar.position.z,cdx=cameraTarget.x-ax,cdz=cameraTarget.z-az,inB=(x,z)=>buildings.some(b=>{const hw=b.userData.width/2+.35,hd=b.userData.depth/2+.35,bx=b.position.x,bz=b.position.z;return Math.abs(x-bx)<hw&&Math.abs(z-bz)<hd&&!(Math.abs(ax-bx)<hw&&Math.abs(az-bz)<hd)});for(let t=.05;t<1.001;t+=.05)if(inB(ax+cdx*t,az+cdz*t)){const k=Math.max(.08,t-.05);cameraTarget.x=ax+cdx*k;cameraTarget.z=az+cdz*k;break}}camera.position.lerp(cameraTarget,1-Math.exp(-7.5*dt));
```

**How to test:** Leave Corner Records (or any shop), then drag the camera around so you look at the street with the shop behind you. Before: the screen goes black (camera inside the shop). After: the camera stays in front of the wall and you still see your character. Also walk around the open street: the camera should be the same as before there.

---

### #111: Free XP: buy an item, sell it back, buy it again: 'FIRST-TIME PURCHASE' XP every time
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested in headless Edge with the real shop functions/buttons. Before: 5 buy+sell loops gave 60 XP for 30 coins (earlier run with button clicks: +12 XP on each loop). After: 12 XP only for the first buy, 30 coins spent. Same on the speed-fix file. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** Shops give 'FIRST-TIME PURCHASE · +XP' only when you don't own the item. But if you sell it back you don't own it anymore, so buying it again pays the XP again. Example: Golden Era Mixtape costs 24 and sells for 18: every loop gives 12 XP for only 6 coins (5 loops: 60 XP for 30 coins). This also works with Mara's supplies, gear and Bassline Bunker packs, so ranks (and rank-locked missions) can be bought cheaply.

**What it does (use this if the code below no longer matches):** In function purchaseReward (after if(alreadyOwned)return 0;) remember in localStorage key FS_PURCHASE_XP_V1 which item names already gave the first-purchase XP, and return 0 when the name is already in that list. (Reset account already deletes FS_ keys.)

Find this code (it appears exactly once):
```
function purchaseReward(name,price,alreadyOwned=false){if(alreadyOwned)return 0;
```
Replace it with:
```
function purchaseReward(name,price,alreadyOwned=false){if(alreadyOwned)return 0;/* first-purchase XP only once per item, also after selling it and buying it again */let rewarded=[];try{rewarded=JSON.parse(localStorage.getItem('FS_PURCHASE_XP_V1')||'[]')}catch(e){}if(!Array.isArray(rewarded))rewarded=[];if(rewarded.includes(String(name)))return 0;rewarded.push(String(name));try{localStorage.setItem('FS_PURCHASE_XP_V1',JSON.stringify(rewarded.slice(-1000)))}catch(e){}
```

**How to test:** Buy the Golden Era Mixtape at Mara's (you get +12 XP), sell it to the clerk, buy it again: no XP the second time.

---

### #112: Mystery Crate (50 coins) gives nothing, and you can only buy one
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested in headless Edge by clicking the BUY button twice. Before: inventory gets 'Mystery Crate' (no use, sell value 0); a second purchase is refused as already owned (fresh check showed the inert item stays after reload). After: two purchases gave e.g. Lost Soul 45 Vinyl and Neon Nights Mixtape with the right toast, items kept after reload. Same on the speed-fix file. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** Kicks and D-Low sell a 'Mystery Crate · a surprise collectible' for 50 coins. Buying it only puts an item called 'Mystery Crate' in your bag: it can't be opened, used or sold. After that the trader says 'ALREADY OWNED' and you can never buy another.

**What it does (use this if the code below no longer matches):** In the first window.buyStreetItem: (1) treat 'Mystery Crate' as stackable like the Spray Can Set; (2) when the bought item is 'Mystery Crate', put one random collectible in the inventory instead (Lost Soul 45 Vinyl, Studio Session MiniDisc, Neon Nights Mixtape, Chrome DJ Pin, Gold Jack-Plug Charm, Producer Patch, Dusty Crate Sticker, Classic Boom Bap Vinyl; all sell for less than 50, so no profit); (3) show the toast 'MYSTERY CRATE OPENED · YOU FOUND: <item>'.

**Part A.** Find this code (it appears exactly once):
```
const alreadyOwned=inventory.includes(item[0]),stackable=item[0]==='Spray Can Set';
```
Replace it with:
```
const alreadyOwned=inventory.includes(item[0]),stackable=item[0]==='Spray Can Set'||item[0]==='Mystery Crate';
```

**Part B.** Find this code (it appears exactly once):
```
cash-=item[1];inventory.push(item[0]);const earned=purchaseReward(item[0],item[1],alreadyOwned);
```
Replace it with:
```
cash-=item[1];/* a Mystery Crate is opened right away: you get one random collectible */const crateLoot=['Lost Soul 45 Vinyl','Studio Session MiniDisc','Neon Nights Mixtape','Chrome DJ Pin','Gold Jack-Plug Charm','Producer Patch','Dusty Crate Sticker','Classic Boom Bap Vinyl'],got=item[0]==='Mystery Crate'?crateLoot[Math.floor(Math.random()*crateLoot.length)]:item[0];inventory.push(got);const earned=purchaseReward(item[0],item[1],alreadyOwned);
```

**Part C.** Find this code (it appears exactly once):
```
transactionNotice('BOUGHT',item[0],item[1]);if(earned)say('FIRST-TIME PURCHASE · +'+earned+' XP');window.openStreetTrader(ti)};
```
Replace it with:
```
transactionNotice('BOUGHT',item[0],item[1]);if(got!==item[0])say('MYSTERY CRATE OPENED · YOU FOUND: '+got+(earned?' · +'+earned+' XP':''));else if(earned)say('FIRST-TIME PURCHASE · +'+earned+' XP');window.openStreetTrader(ti)};
```

Apply all 3 parts together (they belong together).

**How to test:** Buy a Mystery Crate from Kicks: the toast says what you found, the item is in INVENTORY. Buy another one: it works again.

---

### #113: Drum Hero: mashing all pads passes every mission (wrong-pad hits are ignored in the final grade)
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Browser test on "Kick It" (dh_1_2) with the 3D drawing switched off in the test so the timers are exact. Before: hammering all 5 pads every 25 ms gave live accuracy "0% D" but the end result "Grade S · 100% accuracy" and paid +77 XP +15 coins. After: the same mashing ends with "Grade D · 0% accuracy", no reward. Normal play (each note hit on time) still passes after the fix: "Grade S · 100% accuracy", +77 XP +15 coins. All 14 find texts of this file occur exactly once in 71858f0 (perf3/game/index.html) and exactly once in the speed-fix file (perf6/game/the copy with speed fixes #82 to #100); all 7 fixes applied together to copies of both files: node --check passes on the inline JS, and our startup test (desktop + sideways phone start-up) shows no errors on both copies. Tests ran in headless Edge with a test-only hook (window.__fsdbg) to read game state; not tested by ear and not on a real phone. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** During a Drum Hero song the screen shows your live accuracy, and every press on a pad with no note counts against you (the live accuracy can drop to 0% and grade D). But the final result ignores those wrong presses completely. So a player can just hammer all the pads (Q W E R T...) as fast as possible: the live display says 0% D, but at the end the game says for example "Grade B · 85% accuracy" and pays the mission XP and coins, and unlocks the next mission. Tested: mashing on "Kick It" gave the PASS, +77 XP and +15 coins.

**What it does (use this if the code below no longer matches):** In dhFinish(), calculate the final accuracy the same way the live display (dhUpdate) already does: subtract the wrong-pad presses (s.extraMiss) and never go below 0.

Find this code (it appears exactly once):
```
const accuracy=Math.round((s.perfect+s.great+s.good)/s.total*100),grade=dhGrade(accuracy),passed=accuracy>=s.pass;
```
Replace it with:
```
const accuracy=Math.max(0,Math.round((s.perfect+s.great+s.good-s.extraMiss)/s.total*100)),grade=dhGrade(accuracy),passed=accuracy>=s.pass;
```

**How to test:** Open Drum Hero, start an unlocked mission and keep hammering all the pad keys. Before the fix: the final message is a pass with XP. After the fix: the final accuracy matches the live accuracy (close to 0%) and the mission is failed. Playing normally (hitting the notes) still passes, and the final accuracy now always equals the live accuracy shown during play.

---

### #114: Drum Hero Mission 3 lessons: XP and coins can be earned again and again
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Browser test with a script that plays mission 3 perfectly (hits at the audio-clock target times). Before: pass lesson 1, EXIT TO DRUM HERO, start again: +25 XP +8 coins three times in a row. After: first pass pays +25/+8, the next two passes pay nothing; lesson 2 still pays +35 XP +11 coins the first time; careerCounts.rhythm_hero_paid_phases = [0,1] is in the player save in localStorage. All 14 find texts of this file occur exactly once in 71858f0 (perf3/game/index.html) and exactly once in the speed-fix file (perf6/game/the copy with speed fixes #82 to #100); all 7 fixes applied together to copies of both files: node --check passes on the inline JS, and our startup test (desktop + sideways phone start-up) shows no errors on both copies. Tests ran in headless Edge with a test-only hook (window.__fsdbg) to read game state; not tested by ear and not on a real phone. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** Career mission 3 (Drum Hero · Master the Timing) has 4 lessons. Each lesson you pass pays XP and coins once (+25 XP +8 coins for lesson 1, up to +55 XP +17 coins for lesson 4). But "once" is only remembered until you leave: press EXIT TO DRUM HERO and start the mission again from the Missions tab, and lesson 1 pays again. Repeat for endless XP and coins (tested 3 times in a row: +25 XP +8 coins each time, about 10 seconds per round).

**What it does (use this if the code below no longer matches):** Remember the paid lessons in the career progress that the player save already keeps (careerCounts.rhythm_hero_paid_phases, a list of lesson numbers). A lesson only pays if it is not in that list yet; after paying, its number is added.

Find this code (it appears exactly once):
```
if(!st.paidPhases.has(st.phaseIndex)){const phaseXP=25+st.phaseIndex*10,phaseCoins=8+st.phaseIndex*3;award(phaseXP,phaseCoins);st.paidPhases.add(st.phaseIndex);
```
Replace it with:
```
const fsPaidDhLessons=Array.isArray(careerCounts.rhythm_hero_paid_phases)?careerCounts.rhythm_hero_paid_phases:(careerCounts.rhythm_hero_paid_phases=[]);if(!st.paidPhases.has(st.phaseIndex)&&!fsPaidDhLessons.includes(st.phaseIndex)){fsPaidDhLessons.push(st.phaseIndex);const phaseXP=25+st.phaseIndex*10,phaseCoins=8+st.phaseIndex*3;award(phaseXP,phaseCoins);st.paidPhases.add(st.phaseIndex);
```

**How to test:** Start career mission 3 (Missions tab → Drum Hero · Master the Timing → START ACTIVITY). Pass lesson 1: "+25 XP · +8 COINS". Press EXIT TO DRUM HERO, start the mission again and pass lesson 1 again: before the fix you get +25 XP +8 coins again; after the fix the lesson just says PASS and pays nothing. Lessons 2-4 still pay once the first time. Also check after a page reload (the paid lessons are kept in the player save).

---

### #115: Jam Section: STOP BEAT does not stop the Collected Sample Deck, and START BEAT then plays a second beat on top
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Browser test (Soul Sample Pack added to the inventory, Jam Section opened in Bedroom Studio, buttons clicked with the mouse, sounds counted by wrapping the audio nodes). Before: while the pack played the button said "▶ START BEAT"; pressing it added a second beat; pressing STOP BEAT left the pack playing (8 sounds in the next 2 s). After: the button shows "⏹ STOP BEAT", one press gives 0 sounds in the next 2 s, the button returns to "▶ START BEAT" and START BEAT starts the beat again. Same result on the speed-fix file. All 14 find texts of this file occur exactly once in 71858f0 (perf3/game/index.html) and exactly once in the speed-fix file (perf6/game/the copy with speed fixes #82 to #100); all 7 fixes applied together to copies of both files: node --check passes on the inline JS, and our startup test (desktop + sideways phone start-up) shows no errors on both copies. Tests ran in headless Edge with a test-only hook (window.__fsdbg) to read game state; not tested by ear and not on a real phone. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** Below the piano in the Jam Section there is the COLLECTED SAMPLE DECK (buttons like "▶ Soul Sample Pack" once you own a sample pack). When one of these plays, the beat button still says "▶ START BEAT". Pressing it starts a second drum loop on top of the sample loop (two beats at different tempos at the same time). Pressing "⏹ STOP BEAT" then only stops the second loop: the sample pack loop keeps playing, also after closing the Jam Section, until you find the ■ STOP MUSIC button.

**What it does (use this if the code below no longer matches):** Three small changes: (1) window.jamBeatPlaying() also counts a playing collected sample pack (collectedLayerTokens has entries). (2) window.stopJamBeat() also calls window.stopCollectedSample(). (3) window.playCollectedSample() updates the jam beat button (updateJamBeatButton()) so it switches to "⏹ STOP BEAT" right away.

**Part A.** Find this code (it appears exactly once):
```
window.jamBeatPlaying=()=>!!npcJamState||!!seqTimer;
```
Replace it with:
```
window.jamBeatPlaying=()=>!!npcJamState||!!seqTimer||Object.keys(collectedLayerTokens).length>0;
```

**Part B.** Find this code (it appears exactly once):
```
window.stopJamBeat=()=>{stopNpcJam();
```
Replace it with:
```
window.stopJamBeat=()=>{stopNpcJam();window.stopCollectedSample?.();
```

**Part C.** Find this code (it appears exactly once):
```
collectedSampleName=name||'';say('SAMPLE PACK · '+collectedSampleName+' · ALL THREE LAYERS PLAYING');
```
Replace it with:
```
collectedSampleName=name||'';updateJamBeatButton();say('SAMPLE PACK · '+collectedSampleName+' · ALL THREE LAYERS PLAYING');
```

Apply all 3 parts together (they belong together).

**How to test:** Own a sample pack (e.g. buy one from Sol · Garden Producer in the Sample Garden). Open the Jam Section and press the pack button in COLLECTED SAMPLE DECK. After the fix the beat button changes to "⏹ STOP BEAT"; pressing it stops the sample loop (silence), and the button goes back to "▶ START BEAT". Before the fix the button stayed "▶ START BEAT", pressing it added a second beat, and STOP BEAT left the sample loop playing.

---

### #116: Getting off during a boardslide leaves the character twisted
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested in headless Edge by running the game's own update() frame by frame: rode onto the skate-park rail holding D (BOARDSLIDE), got off on the rail, then 100 frames on foot plus 3 s of normal play and 1.5 s of walking. BEFORE: hip turn stays 1.14 rad (about 65 degrees) for good. AFTER (newest and speed-fix file): 0. No console errors. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** If you get off the skateboard (phone ACTION button) while you are doing a boardslide on a rail, the character's body stays turned sideways (about 65 degrees) for good. He keeps walking with his hips twisted until you ride again.

**What it does (use this if the code below no longer matches):** In the ride tricks code (FS_TRICKS_V1), in tick0, the block that runs when the ride changes (if(activeParkRide!==st.ride){st.combo=[];clearTricks();...) also has to call resetPose(), which puts the hips back straight (and the board/handlebar too).

Find this code (it appears exactly once):
```
if(activeParkRide!==st.ride){st.combo=[];clearTricks();
```
Replace it with:
```
if(activeParkRide!==st.ride){st.combo=[];clearTricks();resetPose();
```

**How to test:** Phone: ride the skateboard onto a skate-park rail while holding ▶ (BOARDSLIDE). While still on the rail, press ACTION to get off. Walk around: the character faces forward normally. Before the fix his body stays turned sideways.

---

### #117: Spray walls: endless free XP and coins
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested in headless Edge (E at the crate, spray via window.paintGraffiti). BEFORE: 3 rounds at the Legal Practice Wall = +55 XP +12 coins each time (also 4 rounds = +220 XP +48 coins in an earlier run). AFTER (newest and speed-fix file): first spray +55/+12, 2nd and 3rd spray on the same wall +0 (the art is still painted, the can is still used), first spray on the court wall pays again; careerCounts.graffitiPaidWalls ['practice','court_wall'] is in the saved player data. A full page reload was not tested (the load code restores careerCounts as a whole). Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** Every spray wall has a crate that gives a free Spray Can Set whenever you have none. Spraying a wall uses the can and pays 55 XP + 12 coins (legal wall) or 85 XP (illegal wall), every time. So you can stand at one wall and repeat crate > spray > crate > spray for endless XP and money (tested: 4 rounds at the practice wall = +220 XP and +48 coins in about a minute).

**What it does (use this if the code below no longer matches):** In window.paintGraffiti, the XP/coin reward (award(isLegalZone?55:85,isLegalZone?12:0)) is only paid the first time you paint each wall. The list of paid walls is kept in careerCounts.graffitiPaidWalls (careerCounts is already part of the player save). Spraying again still works and still uses a can, it just pays nothing.

Find this code (it appears exactly once):
```
const usedCan=inventory.indexOf('Spray Can Set');if(usedCan>=0)inventory.splice(usedCan,1);award(isLegalZone?55:85,isLegalZone?12:0);
```
Replace it with:
```
const usedCan=inventory.indexOf('Spray Can Set');if(usedCan>=0)inventory.splice(usedCan,1);const paidWalls=Array.isArray(careerCounts.graffitiPaidWalls)?careerCounts.graffitiPaidWalls:(careerCounts.graffitiPaidWalls=[]);if(!paidWalls.includes(zone.id)){paidWalls.push(zone.id);award(isLegalZone?55:85,isLegalZone?12:0)}
```

**How to test:** Go to the Legal Practice Wall. Take a can from the crate (E), spray the wall: +55 XP and +12 coins. Take another can and spray the same wall again: the art changes but XP and coins stay the same. Spray a different wall: you get the reward again (once). Reload the page: the same wall still pays nothing.

---

### #118: Phones: after visiting a building with the basketball you can never shoot again
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Medium · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested in headless Edge with phone emulation (844x390, touch events). BEFORE: picked up the ball, entered Corner Records, left: the aim pad stays hidden (display none), touching its place does nothing, ball stays in the hands. AFTER (newest and speed-fix file): pad hidden inside, shown again after leaving; touch = aim, tap = throw (ball leaves the hands). No console errors. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** On a phone, if you pick up the basketball and then go into any building, the round aim pad disappears inside (correct), but it never comes back after you leave. You keep holding the ball and there is no way to shoot or drop it until you reload the page. On a computer the F key still works.

**What it does (use this if the code below no longer matches):** In function runBallAim(): it stops its own loop when you are inside a building. Change it so that, while you still hold the ball, it keeps running (only hiding the pad and resetting the aim while inside), so the pad shows again when you are back outside.

Find this code (it appears exactly once):
```
function runBallAim(){if(!basketballHeld||inRoom){resetBallAim();ballPath.visible=false;ballPad.style.display='none';ballLoopRunning=false;return}
```
Replace it with:
```
function runBallAim(){if(!basketballHeld||inRoom){resetBallAim();ballPath.visible=false;ballPad.style.display='none';if(basketballHeld){ballLoopLast=performance.now();requestAnimationFrame(runBallAim);return}ballLoopRunning=false;return}
```

**How to test:** Phone: pick up the basketball at the court (ACTION). Walk into any building, then leave it. The round aim pad is shown again at the bottom; touch it, slide, let go and tap: the ball is thrown. Before the fix the pad stays hidden and you can't throw.

---

### #119: A street collectible can respawn inside the Needle Drop Records building
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Low · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Static check + walk in headless Edge: [0,-78] lies inside Needle Drop Records (x -2.5..10.5, z -82..-70); [-7,-78] is outside all buildings and wall boxes, and the player walked from (-7,-62) to (-7,-77.3) without being blocked. Grid reachability check over the whole map: every other spawn point, door, bench and mission ring is reachable. All 7 fixes applied together: every find occurs exactly once in index.html (71858f0) and in the copy with speed fixes #82 to #100, node --check passes, our startup test startup test passes with no errors. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** One of the 14 places where street collectibles reappear (x 0, z -78 in Vinyl Heights) is inside the walls of Needle Drop Records. A collectible that respawns there is invisible: the mini map shows it, but in the street you cannot see it, and you can only grab it by guessing from the alley next to the building.

**What it does (use this if the code below no longer matches):** In streetSpawnPoints, move the last point [0,-78] to [-7,-78]: the open alley between The Pressing Plant and Needle Drop Records (checked: no building or wall there, reachable on foot).

Find this code (it appears exactly once):
```
[52,-72],[96,-58],[-102,42],[4,88],[-65,8],[60,-15],[0,-78]]
```
Replace it with:
```
[52,-72],[96,-58],[-102,42],[4,88],[-65,8],[60,-15],[-7,-78]]
```

**How to test:** Rare to see by chance. To check: the last spawn point in streetSpawnPoints is now [-7,-78]; walk from the Vinyl Heights street (x -7, z -62) south into the alley between The Pressing Plant and Needle Drop Records: you can walk all the way to z -78.

---

### #120: Some city residents start inside buildings and walk out through the walls
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Low · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Headless Edge, several page loads. BEFORE: 3 to 8 residents per load had their home inside a building (e.g. Koda in Greenhouse Audio, Jett in The Listening Lounge, Nia in Basement Studio) and walked out through the walls after 3-10 s. AFTER: 0 residents with a home inside a building in each load, still 42 residents in total. Same on the speed-fix copy. All 7 fixes applied together: every find occurs exactly once in index.html (71858f0) and in the copy with speed fixes #82 to #100, node --check passes, our startup test startup test passes with no errors. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** When the game starts, several "Local" residents (for example Koda in Greenhouse Audio, Jett in The Listening Lounge, Nia in Basement Studio) are placed inside a building. For the first 3 to 10 seconds they stand inside the walls and then walk out through them. Their home spot stays inside the building, so they keep walking back to its wall.

**What it does (use this if the code below no longer matches):** fsCountryNpcSpotBlocked (used to choose resident spots) only checks the small wall boxes, not the buildings. Add a building check at its start: a spot inside a building footprint + 1.15 m (the same margin it uses for walls) is blocked, so the game picks another spot.

Find this code (it appears exactly once):
```
function fsCountryNpcSpotBlocked(x,z){
```
Replace it with:
```
function fsCountryNpcSpotBlocked(x,z){
  for(const b of buildings){const u=b.userData;if(Math.abs(x-b.position.x)<u.width/2+1.15&&Math.abs(z-b.position.z)<u.depth/2+1.15)return true;}
```

**How to test:** Reload the game a few times and look around Greenhouse Audio, The Listening Lounge and Basement Studio: no residents should be standing inside the walls at the start.

---

### #121: Phone held upright: the stats box covers the mini map title and the STOP MUSIC button; XP bar sticks off-screen
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Low · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested in headless Edge at 412x915 (phone emulation). Before: stats box overlaps the mini map (40 px) and STOP MUSIC, XP bar ends at x=435 on a 412-wide screen. After: no overlaps, XP bar inside the screen (screenshot checked, also with an active mission). Desktop and 844x390 unchanged. Not tested on a real phone. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** #61 fixed the stats box (XP, cash) for PC and sideways phones, but on an upright phone it still sits over the top of the CITY RADAR mini map and over the right edge of STOP MUSIC, and the XP bar pokes out past the right edge of the screen.

**What it does (use this if the code below no longer matches):** Add a CSS rule for narrow, tall screens (@media(max-width:650px) and (min-height:501px)): put #stats at the top left under the INVENTORY button (left:15px; right:auto; top:66px) and make #xpTrack width:100% (an older #xpTrack{width:142px} rule overrides the phone width).

Find this code (it appears exactly once):
```
#xpTrack{width:100%;margin-top:3px}#xpProgress{font-size:6px}}
```
Replace it with:
```
#xpTrack{width:100%;margin-top:3px}#xpProgress{font-size:6px}}@media(max-width:650px) and (min-height:501px){#stats,.panel#stats{left:15px!important;right:auto!important;top:66px!important}#xpTrack{width:100%!important}}
```

**How to test:** Hold a phone upright: the stats box is on the left under INVENTORY, the mini map (with CITY RADAR and clock) is fully visible on the right, STOP MUSIC is free, and the XP bar stays inside the stats box.

---

### #122: Rank shown in the stats box doesn't match the MISSIONS tab (e.g. 'Newcomer' vs 'DJ Legend', level 11 vs LEVEL 4)
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Low · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested in headless Edge at 1555 XP. Before: stats box 'Lv.11 · Newcomer', level screen 'LEVEL 11 / 100 · Newcomer', missions tab 'DJ Legend · LEVEL 4'. After: all show DJ Legend and level 11, also after reload. Same on the speed-fix file. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** The game has two rank lists with the same names. With 1555 XP the stats box and the Level screen say 'Lv.11 · Newcomer', but the MISSIONS tab says 'DJ Legend · LEVEL 4', and the rank-locked missions use the MISSIONS-tab rank. Players see a different rank and level in each place.

**What it does (use this if the code below no longer matches):** (1) function levelTitle returns the same rank as the MISSIONS tab: careerRankForXP(xp).name (with a try/catch fallback 'Newcomer'). (2) In window.openMissionTab show 'LEVEL '+levelForXP(xp) instead of 'LEVEL '+(rankIndex+1), the same level number as the stats box.

**Part A.** Find this code (it appears exactly once):
```
function levelTitle(level){if(level>=91)return 'FlippingSoundz Icon';if(level>=76)return 'Sound Elite';if(level>=61)return 'DJ Legend';if(level>=46)return 'Producer Pro';if(level>=31)return 'Sound Master';if(level>=16)return 'Beat Hunter';return 'Newcomer'}
```
Replace it with:
```
function levelTitle(level){/* same rank as the MISSIONS tab and the mission rank requirements (careerRanks, by XP) */try{return careerRankForXP(xp).name}catch(e){return 'Newcomer'}}
```

**Part B.** Find this code (it appears exactly once):
```
<p>LEVEL '+(rankIndex+1)+' · '+xp+' XP · '
```
Replace it with:
```
<p>LEVEL '+levelForXP(xp)+' · '+xp+' XP · '
```

Apply all 2 parts together (they belong together).

**How to test:** Earn XP until you pass 250 XP: the stats box, MENU → MISSIONS and the level screen all show 'Beat Hunter' and the same level number.

---

### #123: Drum Hero Mission 3 with a MIDI drum kit: snare and hi-hat pads hit the wrong drum
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Low · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Browser test with a simulated MIDI keyboard (fake Web MIDI input), mission 3 lesson 1 played on time with GM notes 36 (kick) and 38 (snare). Before: every snare note gave "MISS · WRONG DRUM", lesson failed with 25-33%. After: all notes PERFECT/GREAT, "LESSON COMPLETE", 100%. Hi-hat (42) follows the same map but lesson 1 has no hi-hat notes, so it was checked by code only. Not tested with a real MIDI drum kit. The normal 8-lane Drum Hero mapping is unchanged (same code path when mission 3 is not running). All 14 find texts of this file occur exactly once in 71858f0 (perf3/game/index.html) and exactly once in the speed-fix file (perf6/game/the copy with speed fixes #82 to #100); all 7 fixes applied together to copies of both files: node --check passes on the inline JS, and our startup test (desktop + sideways phone start-up) shows no errors on both copies. Tests ran in headless Edge with a test-only hook (window.__fsdbg) to read game state; not tested by ear and not on a real phone. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** Mission 3 (Drum Hero · Master the Timing) says on screen "MIDI notes 36=Kick · 38=Snare · 42=Hi-Hat" (the normal General MIDI drum notes). But the MIDI code sends note 38 to the third lane (hi-hat) and note 42 to lane 7, which does not exist in this 3-lane lesson. So with a MIDI drum kit or pad, every snare hit counts as "MISS · WRONG DRUM" and every hi-hat hit too: the lessons cannot be passed with MIDI (tested with a simulated MIDI keyboard: kick PERFECT, all snares WRONG DRUM, 33% accuracy).

**What it does (use this if the code below no longer matches):** In the universal MIDI layer (the part that handles #dhStage), when Mission 3 is running (dhCareer2State is set), use the General MIDI map the lesson text promises (35/36 kick, 38/40 snare, 42/44/46 hi-hat). Everywhere else (the normal 8-lane Drum Hero) nothing changes.

Find this code (it appears exactly once):
```
const lane=n>=36&&n<=43?n-36:({35:0,38:1,40:1,42:2,44:2,46:2}[n]);
```
Replace it with:
```
const lane=dhCareer2State?({35:0,36:0,38:1,40:1,42:2,44:2,46:2}[n]):n>=36&&n<=43?n-36:({35:0,38:1,40:1,42:2,44:2,46:2}[n]);
```

**How to test:** Only with a MIDI drum kit / pad controller: start career mission 3, press CONNECT MIDI DRUM CONTROLLER and play kick (36), snare (38) and closed hi-hat (42) on the notes. After the fix all three count as hits; before the fix snare and hi-hat said "MISS · WRONG DRUM". In the normal Drum Hero missions the MIDI mapping is unchanged.

---

### #124: Jam Section: the name you type for your jam is ignored (it is saved as "Jam Session 1")
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Low · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Browser test (mouse clicks + typed text): START RECORDING, count-in, 4 piano keys, STOP RECORDING, type "My Cool Melody", SAVE JAM. Before: saved as "Jam Session 1". After: saved and listed as "My Cool Melody". Same result on the speed-fix file. All 14 find texts of this file occur exactly once in 71858f0 (perf3/game/index.html) and exactly once in the speed-fix file (perf6/game/the copy with speed fixes #82 to #100); all 7 fixes applied together to copies of both files: node --check passes on the inline JS, and our startup test (desktop + sideways phone start-up) shows no errors on both copies. Tests ran in headless Edge with a test-only hook (window.__fsdbg) to read game state; not tested by ear and not on a real phone. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** The Jam Section says "Start recording, stop it, then save your jam" and has a name box. The game reads the name only at the moment you press START RECORDING. If you type a name after recording (the natural moment, just before SAVE JAM), it is ignored: the jam is saved as "Jam Session 1", "Jam Session 2", ... Tested: recorded 4 notes, stopped, typed "My Cool Melody", pressed SAVE JAM → saved as "Jam Session 1".

**What it does (use this if the code below no longer matches):** In window.saveJamRecording, take the name from the name box at the moment you press SAVE JAM (trimmed); only if the box is empty use the old name.

Find this code (it appears exactly once):
```
id:Date.now(),name:jamRecording.name||'Jam Session',
```
Replace it with:
```
id:Date.now(),name:(document.querySelector('#jamName')?.value||'').trim()||jamRecording.name||'Jam Session',
```

**How to test:** Open the Jam Section, press START RECORDING, wait for the count-in, play a few keys, press STOP RECORDING, type a name in the box and press SAVE JAM. The saved session in MY SAVED JAM SESSIONS has your name. Typing the name before recording still works too.

---

### #125: Grinding a rail: the rider sinks through the rail and pops back up
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Low · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested in headless Edge (update() frame by frame, skateboard at full speed along the rail at z = skateZ-5 from the east end). BEFORE: rider height during the 47 grind frames goes between 0.00 and 0.56 (sinks to the ground and pops up). AFTER (newest and speed-fix file): 0.58 in every grind frame, lands 7 frames after the rail ends, the 50-50 is still banked (+170) and the park score is the same (391). Not checked by eye on a real phone. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** While you grind one of the skate-park rails, the board keeps sinking from the top of the rail down to the ground (through the rail) and then jumps back up, about every second. It looks broken. The reason: gravity keeps building up during the grind because nothing resets the fall speed.

**What it does (use this if the code below no longer matches):** In update(), in the rail-grind block (avatar.position.z+=(railZ-avatar.position.z)*Math.min(1,dt*18);avatar.position.y=.58;) also set jumpV=0 so the rider stays on top of the rail while grinding. When the rail ends, gravity starts again from zero.

Find this code (it appears exactly once):
```
avatar.position.z+=(railZ-avatar.position.z)*Math.min(1,dt*18);avatar.position.y=.58;
```
Replace it with:
```
avatar.position.z+=(railZ-avatar.position.z)*Math.min(1,dt*18);avatar.position.y=.58;jumpV=0;
```

**How to test:** Ride the skateboard fast along one of the two skate-park rails (from the far end, the side away from the basketball court, because a trash can stands in front of the other end). While grinding, the board stays on top of the rail the whole way. Before the fix it dips to the ground and pops up again.

---

### #126: Flip Collection mission: BMX tricks count as skateboard flips, and phones cannot do the 360 shove-it
**Status:** 🟢 Done (`0c322e4`) · **Severity:** Low · **Found by:** bug hunt 2 (4 helpers played the whole game: world, menus, music, rides) · **Based on:** `integration/combined-game` @ `71858f0`
**Tested:** Tested in headless Edge. BEFORE: 3 BMX tricks (tailwhip, barspin, tabletop) + kickflip + heelflip completed 'Flip Collection' (SIDE MISSION COMPLETE, +120 XP); the phone pad has only FLIP/GRAB/GRIND/MANUAL, so no 360 shove-it on phones. AFTER (newest and speed-fix file): BMX tricks add nothing (count 0), 2 skate flips = 2/5, all 5 skate flips (incl. 360 shove-it) complete the mission; on a phone (844x390 touch) the pad shows SHOVE, tapping it while rolling does '360 SHOVE-IT'; on the BMX only TRICK and WHEELIE show. Checked the button layout in landscape and portrait (412x915): no new overlaps (the existing ACTION/camera-pad overlap is unchanged). The load-time sync line was only checked with node --check and a normal start, not with an old save that holds BMX names. Combined check: all of #101 to #126 applied together on one copy of `71858f0`, and also on top of speed fixes #82 to #100: every find text appears exactly once in both, syntax check passes, startup test passes (desktop + phone), no errors.

**Problem (simple):** The side mission "Flip Collection" says: land 5 different skateboard flips (kickflip, heelflip, pop shove-it, 360 flip, 360 shove-it). But BMX tricks (tailwhip, barspin, tabletop) also count, so 2 skateboard flips + 3 BMX tricks finish it. Fixing only that would make the mission impossible on phones, because the 360 shove-it only exists on the keyboard (key 3); the phone trick pad has no way to do it. So this fix does both: only skateboard flips count, and the phone trick pad gets a 5th button SHOVE (360 shove-it, skateboard only).

**What it does (use this if the code below no longer matches):** In the ride tricks code (FS_TRICKS_V1): (1) in bank(), newFlips only takes flip tricks while riding the skateboard (activeParkRide==='skate'); (2) at load, the saved flip list is counted with skateboard flip names only (names in FLIPS) when syncing careerCounts.fs_flip_variety; (3) the phone trick pad gets a 5th button "SHOVE" that calls flip('3') (360 shove-it), hidden on the BMX like GRAB and GRIND; (4) the phone help text mentions it.

**Part A.** Find this code (it appears exactly once):
```
const newFlips=[...new Set(st.combo.filter(t=>t.kind==='flip').map(t=>t.name))].filter(x=>!s.flips.includes(x));
```
Replace it with:
```
const newFlips=[...new Set(st.combo.filter(t=>t.kind==='flip'&&activeParkRide==='skate').map(t=>t.name))].filter(x=>!s.flips.includes(x));
```

**Part B.** Find this code (it appears exactly once):
```
careerCounts.fs_flip_variety=Math.max(Number(careerCounts.fs_flip_variety)||0,Math.min(5,s.flips.length));
```
Replace it with:
```
careerCounts.fs_flip_variety=Math.min(5,s.flips.filter(n=>Object.values(FLIPS).some(f=>f[0]===n)).length);
```

**Part C.** Find this code (it appears exactly once):
```
const bFlip=mkBtn('fsBtnFlip','FLIP'),bGrab=mkBtn('fsBtnGrab','GRAB'),bGrind=mkBtn('fsBtnGrind','GRIND'),bMan=mkBtn('fsBtnMan','MANUAL');
```
Replace it with:
```
const bFlip=mkBtn('fsBtnFlip','FLIP'),bGrab=mkBtn('fsBtnGrab','GRAB'),bGrind=mkBtn('fsBtnGrind','GRIND'),bMan=mkBtn('fsBtnMan','MANUAL'),bShove=mkBtn('fsBtnShove','SHOVE');
```

**Part D.** Find this code (it appears exactly once):
```
tapBtn(bFlip,()=>flip());
```
Replace it with:
```
tapBtn(bFlip,()=>flip());tapBtn(bShove,()=>flip('3'));
```

**Part E.** Find this code (it appears exactly once):
```
bGrab.style.display=bGrind.style.display=bmx?'none':'';
```
Replace it with:
```
bGrab.style.display=bGrind.style.display=bShove.style.display=bmx?'none':'';
```

**Part F.** Find this code (it appears exactly once):
```
<b>FLIP</b>: Kickflip · with ◀ Heelflip · ▶ Pop shove-it · ▼ 360 flip<br>
```
Replace it with:
```
<b>FLIP</b>: Kickflip · with ◀ Heelflip · ▶ Pop shove-it · ▼ 360 flip · <b>SHOVE</b>: 360 shove-it<br>
```

Apply all 6 parts together (they belong together).

**How to test:** Ride the BMX and land a tailwhip, barspin and tabletop: the Flip Collection mission does NOT move. On the skateboard, land kickflip, heelflip, pop shove-it, 360 flip and 360 shove-it: after the 5th one "SIDE MISSION COMPLETE · Flip Collection". On a phone the skateboard trick pad shows 5 buttons (FLIP, GRAB, GRIND, MANUAL, SHOVE); SHOVE does a 360 SHOVE-IT. On the BMX only TRICK and WHEELIE are shown.

---

### #127: Drum kits did not load ("show is not defined" at startup)
**Status:** 🟢 Done (`b0b5297`) · **Severity:** High · **Based on:** `integration/combined-game` @ `b0180c6`
**Tested:** `b0b5297` is exactly the patch we tested. In headless Edge: no startup errors, all 8 drum kits show, a beat with a kit sound can be saved, loaded and played after a reload, and an existing save keeps its cash, XP and items. Not tested on a real phone or by ear.

**Problem (simple):** the game shared its functions with drumkits.js from a place where they don't exist, so drumkits.js stopped. It also kept an old copy of the inventory after loading a save.

**What it does:** window.FS_GAME_API is now set at the end of startGame(), and drumkits.js is loaded after that. My Sound Packs reads the inventory fresh each time. **Please keep it this way:** don't add a normal script tag for drumkits.js again.

---

### #128: Cars drive through buildings (and get stuck on each other)
**Status:** 🟢 Done (`f1ab220`) · **Severity:** High · **Found by:** the owner (cars), checked by us · **Based on:** `integration/combined-game` @ `f941511` · **Goes well with:** #139 (people see the cars again), please apply that one too
**Tested:** Browser test (headless Edge on a PC, normal screen and phone-size touch screen, together with our other open fixes for `1326d31`): starts without errors. The game's own update ran for 20 minutes of game time (speeded up). BEFORE: cars inside 6 buildings, lines of standing cars that never went away (over 19 minutes); without the player near the road cars stood still 74% of the time (calculated outside the browser). AFTER: no car touched a building, bench, lamp or other car; cars stand 18% of the time, almost always for a person crossing; the longest stop of one car was 13 seconds; 2 or more cars stood in line about 4 times per minute, for 3 seconds at most (7 seconds in a 10-minute phone-size run with the player walking around); the cars stay spread over the route. Cars stopped 3 to 5 m before the player and drove on afterwards. Photos from above and from behind the cars: right direction, on open ground. Outside the browser: 100 random starts, no car got stuck. Still possible: a person who walks into the side of a car overlaps it for a moment, and the routes run partly over open ground where no road is painted. **Not tested:** a real phone, and speed. **On `f941511`**, applied together with all our other open suggestions: the game starts on a normal and a phone-size screen, an old save loads completely, and there are no errors. This fix itself was not tested again there.

**Problem (simple):** The cars follow fixed lines on the map, and some of those lines go straight through buildings: Backstreet Storage, Beat Supplies, Backyard Studio, Apartment Block and Garage Studio. Cars also drive through benches and trash cans. On the west side the 4 cars get stuck behind a street dealer who stands on their line, or wait for each other at a corner. After some minutes the other cars get stuck too, so you see lines of standing cars.

**What it does (use this if the code below no longer matches):** Gives the 3 car routes (trafficRoads) new corner points on free ground. Each route is now its own loop, the routes don't cross, and the corners are cut so cars turn smoothly. The west loop is shorter and passes west of Basement Studio, so you never step out of a door in front of a car. Cars on the same route stay spread out: a car close behind another drives slower, a car far behind drives a bit faster, and they no longer wait for each other at a corner. Cars still stop for you and for people in their way, but no longer for people who only stand beside the lane. The number of cars stays the same.

**Part A.** Find this code (it appears exactly once):
```
{id:'central-grid',points:[[-22,-55],[22,-55],[25,-52],[25,56],[22,59],[-22,59],[-25,56],[-25,-52],[-22,-55]],density:1},
```
Replace it with:
```
/* car lanes: every leg stays clear of buildings, trees, lamps, benches and dealers; keep it that way when you move a building */{id:'central-grid',points:[[-23.5,-53],[-23.5,53],[-19.5,57],[31.2,57],[35.2,53],[35.2,13],[27.4,8],[27.4,-49],[22,-57],[-19.5,-57],[-23.5,-53]],density:1},
```

**Part B.** Find this code (it appears exactly once):
```
{id:'district-avenue',points:[[-112,0],[-28,0],[-25,3],[-25,40],[-28,43],[-112,43],[-112,46],[-28,46],[-22,40],[-22,3],[-25,0],[-112,0]],density:.72},
```
Replace it with:
```
{id:'district-avenue',points:[[-47.5,-6.3],[-54,-5.2],[-68,-5.2],[-72,-1.2],[-72,40],[-68,44],[-49.2,44],[-45.3,40],[-45.3,-5.3],[-47.5,-6.3]],density:.72},
```

**Part C.** Find this code (it appears exactly once):
```
{id:'east-connector',points:[[25,0],[108,0],[108,3],[28,3],[25,0]],density:.58}
```
Replace it with:
```
{id:'east-connector',points:[[57,-3.5],[74.5,-3.5],[78.5,.5],[78.5,40.5],[74.5,44.5],[54.5,44.5],[50.7,40.5],[50.7,11],[54,5.6],[54,-.5],[57,-3.5]],density:.58}
```

**Part D.** Find this code (it appears exactly once):
```
if(corner&&remaining<9){for(let j=0;j<trafficCars.length;j++){if(i===j)continue;const other=trafficCars[j];if(Math.hypot(other.position.x-corner.x,other.position.z-corner.z)<5.8){speed=0;break;}}}
```
Replace it with:
```
/* same route: stay spread out over the loop (slower when close to the car ahead, faster when far behind it) and keep a gap measured along the road, also around corners */{let ahead=state.length,cars=1;for(const other of trafficCars){const o=other.userData.traffic;if(other===vehicle||o.route!==state.route)continue;cars++;ahead=Math.min(ahead,((o.distance-state.distance)%state.length+state.length)%state.length)}speed=Math.min(speed*THREE.MathUtils.clamp(ahead*cars/state.length,.35,1.25),Math.max(0,(ahead-5.2)*1.45));}
  if(corner&&remaining<9){for(let j=0;j<trafficCars.length;j++){if(i===j)continue;const other=trafficCars[j];if(other.userData.traffic.route===state.route)continue;if(Math.hypot(other.position.x-corner.x,other.position.z-corner.z)<5.8){speed=0;break;}}}
```

**Part E.** Find this code (it appears exactly once):
```
const test=(x,z,r)=>{const dx=x-p.x,dz=z-p.z,forward=dx*dir.x+dz*dir.z,side=Math.abs(dx*dir.z-dz*dir.x);return forward>1.8&&forward<r&&side<2.1};
```
Replace it with:
```
const test=(x,z,r,w=2.1)=>{const dx=x-p.x,dz=z-p.z,forward=dx*dir.x+dz*dir.z,side=Math.abs(dx*dir.z-dz*dir.x);return forward>1.8&&forward<r&&side<w};
```

**Part F.** Find this code (it appears exactly once):
```
npcs.some(n=>test(n.position.x,n.position.z,range))
```
Replace it with:
```
npcs.some(n=>test(n.position.x,n.position.z,range,1.5)/* only people really in the way, not people beside the lane */)
```

Apply all 6 parts together (they belong together).

**How to test:** 1. Start the game and watch the cars on the main street for 2 minutes: they drive around the buildings, never through a wall.
2. Look at Backstreet Storage, Beat Supplies, Backyard Studio, Apartment Block and Garage Studio: no car comes out of a wall.
3. Go to the west side (Basement Studio): the 4 cars there keep driving, with space between them. Walk into Basement Studio and out again: no car on top of you.
4. Stand in front of a car: it stops. Step away: it drives on.
5. Play 10 minutes: no line of cars that stays standing.
6. Check on a phone too.

---

### #129: Hidden collectables in studios and hangouts: 7 in the city instead of 21
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Low (owner taste) · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test (headless Edge on a PC, normal screen and phone-size touch screen, together with our other open fixes for `1326d31`): starts without errors. New save: 21 hidden items before, 7 after. Walked to all 7 and picked them up with E and with the phone ACTION button; after going out and in again and after a reload the tested one stayed gone. "Explore & Collect" was played to the end with 1 hidden item and 4 street collectables. A save made in the old game with 4 found items loaded twice: nothing lost, found items did not come back. **Not tested:** a real phone, and speed. **On `f941511`**, applied together with all our other open suggestions: the game starts on a normal and a phone-size screen, an old save loads completely, and there are no errors. This fix itself was not tested again there.

**Problem (simple):** Every one of the 9 studios hides a glowing item, and every one of the 4 hangouts hides 3. That is 21 in total, so you find something in almost every room and it stops feeling special. (If you mean other treasures, tell us: "What it does" lists the ones that stay the same.)

**What it does (use this if the code below no longer matches):** Studios: only the 3 studios in the list fsSecretStudios hide an item (was: all 9). Hangouts: 1 hidden item each (was: 3). Together 7. All 5 different items can still be found, the rewards stay the same, and items you already found stay found. To change the amount, add or remove studio names in the list. No mission needs these items (in "Explore & Collect" a hidden item still counts as one of the 5 collectables, and searching the studios works without them). Not changed: the 9 one-time crates hidden outside in the districts, crate digging in the shops, and the collectables on the street.

**Part A.** Find this code (it appears exactly once):
```
supplyPositions.forEach((p,i)=>{const key=(name||'hangout')+':supply:'+i;if(hangoutCollectiblesFound.has(key))return;
```
Replace it with:
```
supplyPositions.forEach((p,i)=>{/* one hidden item per hangout */if(i!==studioCollectibleSlot(name))return;const key=(name||'hangout')+':supply:'+i;if(hangoutCollectiblesFound.has(key))return;
```

**Part B.** Find this code (it appears exactly once):
```
if(type==='studio'){
  const slot=studioCollectibleSlot(name),
```
Replace it with:
```
/* only these studios hide an item: add or remove names to change how many there are */const fsSecretStudios=['Basement Studio','Greenhouse Audio','Southside Sound Lab'];
 if(type==='studio'&&fsSecretStudios.includes(name)){
  const slot=studioCollectibleSlot(name),
```

Apply all 2 parts together (they belong together).

**How to test:** Use a new save (or a private window).
1. Walk into Bedroom Studio: no hidden item with a light beam.
2. Walk into Basement Studio: 1 hidden item. Pick it up: "HIDDEN COLLECTABLE". Leave and come back: it stays gone.
3. Walk into Producer Hangout: 1 hidden item, not 3.
4. Load an old save: items you already found do not come back.

---

### #130: Street collectables appear at random places instead of the same 14 spots
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test (headless Edge on a PC, normal screen and phone-size touch screen, together with our other open fixes for `1326d31`): starts without errors. 3 starts gave 3 different sets of places (before: always the same 8). 120 random places: the player could walk to all of them. All 8 were picked up with E, and with the phone ACTION button. Reloading 3 times in a row gave no extra XP, coins or items, and picked-up ones stayed gone; after half a minute all 8 were back at new places. "Explore & Collect" can be finished, and a save from the old game loads twice without errors. Outside the browser: 20,000 random places, 0 bad ones. **Not tested:** a real phone, and speed. **On `f941511`**, applied together with all our other open suggestions: the game starts on a normal and a phone-size screen, an old save loads completely, and there are no errors. This fix itself was not tested again there.

**Problem (simple):** The street collectables only use 14 fixed spots, and at every start the first 8 are the same. After a few rounds you know the route by heart and just walk from spot to spot.

**What it does (use this if the code below no longer matches):** Adds fsRandomPickupSpot: it picks a random point in the city and only uses it if it is free: not in or against a building, wall, tree, bench or parked car, not on the main street or a car lane, not in the sports areas, and not close to a door, mission ring, spray wall, bench seat, the basketball, a hidden crate, a street dealer, you, or another collectable. It is used when the game starts and every time a new one appears. If it finds nothing after 300 tries, the old spots are used. There are still 8, with the same rewards and the same waiting time. The save file does not change. If #128 is not applied, it uses the old car lanes, which also works.

**Part A.** Find this code (it appears exactly once):
```
function respawnStreetCollectible(p){if(!p)return;
```
Replace it with:
```
function fsRandomPickupSpot(p){/* random free spot in the city for a street collectable; null if none is found */const noGo=[[42,102,-70,-38],[60,84,-92,-68],[56,108,-30,-7],[-104,-94,80,88]];/* BMX track, half-pipe, court + skatepark, Echo's car: x from, x to, z from, z to */const near=(x,z,a,b,d)=>Math.hypot(a-x,b-z)<d;for(let t=0;t<300;t++){const x=-104+Math.random()*208,z=-89+Math.random()*178;if(Math.abs(z)<7.5||near(x,z,avatar.position.x,avatar.position.z,20))continue;if(noGo.some(r=>x>r[0]&&x<r[1]&&z>r[2]&&z<r[3]))continue;if(buildings.some(b=>(Math.abs(x-b.position.x)<b.userData.width/2+2&&Math.abs(z-b.position.z)<b.userData.depth/2+2)||near(x,z,b.userData.door.x,b.userData.door.z,5)))continue;if(worldBlockers.some(b=>{const m=b.halfW+b.halfD+1.2;return Math.abs(x-b.x)<m&&Math.abs(z-b.z)<m&&b.kind!=='moving traffic'&&worldBlockerPenetration(x,z,b,1.1)>0}))continue;if(trafficRoads.some(r=>r.points.some((a,i)=>{const c=r.points[i+1];if(!c)return false;const dx=c[0]-a[0],dz=c[1]-a[1],u=THREE.MathUtils.clamp(((x-a[0])*dx+(z-a[1])*dz)/(dx*dx+dz*dz||1),0,1);return near(x,z,a[0]+dx*u,a[1]+dz*u,3)})))continue;if(graffitiZones.some(g=>near(x,z,g.x,g.z,8)||near(x,z,g.supplyX??g.x+4.25,g.z,5))||sitSpots.some(q=>near(x,z,q.x,q.z,4.5))||fsDistrictCacheDefs.some(q=>near(x,z,q.x,q.z,5))||near(x,z,basketball.position.x,basketball.position.z,5))continue;if(missions.some(m=>near(x,z,m[3],m[4],6))||npcs.some(n=>n.userData.trader&&near(x,z,n.position.x,n.position.z,5)))continue;if(pickups.some(o=>o!==p&&o.visible&&near(x,z,o.position.x,o.position.z,14)))continue;return[x,z]}return null}function respawnStreetCollectible(p){if(!p)return;
```

**Part B.** Find this code (it appears exactly once):
```
const spot=choices[Math.floor(Math.random()*choices.length)];p.position.set(spot[0],.8,spot[1]);
```
Replace it with:
```
const spot=fsRandomPickupSpot(p)||choices[Math.floor(Math.random()*choices.length)];p.position.set(spot[0],.8,spot[1]);
```

**Part C.** Find this code (it appears exactly once):
```
worldBlockers.splice(bi,1)}let rampHeight=0;
```
Replace it with:
```
worldBlockers.splice(bi,1)}/* all walls are known now: give the first collectables a random spot too */for(const p of pickups){const spot=fsRandomPickupSpot(p);if(spot)p.position.set(spot[0],.8,spot[1])}let rampHeight=0;
```

Apply all 3 parts together (they belong together).

**How to test:** 1. Start the game, open the map and look at the 8 light dots. Reload: the dots are at other places.
2. Walk to a few of them: you can always reach them and pick them up (E / ACTION button).
3. Pick one up and wait half a minute: a new one appears somewhere else.
4. Save and reload: no error, and your XP, coins and items are still there. The one you just picked up is not back right away.

---

### #131: Street collectables come back after 90 to 150 seconds instead of 18 to 30
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Low (owner taste) · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test together with #128-#130: applies cleanly, starts without errors, the measured waits were 92 to 148 seconds, and "Explore & Collect" can still be finished (8 are out at the start, 5 are needed). Missions that need several pieces of gear (3 to 5) take longer if you only use street collectables: about 1 in 5 is gear. Not tested: a real phone. **On `f941511`**, applied together with all our other open suggestions: the game starts on a normal and a phone-size screen, an old save loads completely, and there are no errors. This fix itself was not tested again there.

**Problem (simple):** A picked-up street collectable is back within half a minute, so there is always something to pick up and finds feel less special.

**What it does (use this if the code below no longer matches):** Changes the wait before a picked-up street collectable comes back from 18-30 seconds to 90-150 seconds, both during play and after loading a save. There are still at most 8 at the same time.

**Part A.** Find this code (it appears exactly once):
```
respawnStreetCollectible(pickedObject),18000+Math.floor(Math.random()*12000))
```
Replace it with:
```
respawnStreetCollectible(pickedObject),90000+Math.floor(Math.random()*60000))
```

**Part B.** Find this code (it appears exactly once):
```
respawnStreetCollectible(x),18000+Math.floor(Math.random()*12000))
```
Replace it with:
```
respawnStreetCollectible(x),90000+Math.floor(Math.random()*60000))
```

Apply all 2 parts together (they belong together).

**How to test:** Pick up a street collectable and look at the map: a new dot appears after 1.5 to 2.5 minutes, not within half a minute.

---

### #132: Cars that really park (optional new feature)
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Optional new feature (the owner decides) · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511` · **Needs:** #128 first (and part E needs #130)
**Tested:** Browser test (headless Edge on a PC) on `64b3308` together with #128 to #130, normal screen and phone-size touch screen: starts without errors. Cars parked, the driver got out, walked around, got back in, and the car drove off again. Photos: the car stands straight beside the road and the driver steps out beside the car. Pressing E next to the driver opens nothing. A run of 30 minutes of game time (speeded up): 22 cars parked, no driver was lost, and the longest a driving car stood still was 15 seconds. Outside the browser, with the game's own code: 11 hours of game time without a stuck car, a car touching a wall or another car, or a car driving into the player; the longest line was 32 seconds (once in 6 hours, behind a person on the road). Still possible: a person can briefly overlap a car that is parking. Each visible driver costs about 16 extra draw calls. On `f941511` it was applied together with all our other open suggestions: the game starts, an old save loads completely, no errors. **Not tested:** a real phone.

**Problem (simple):** The cars only drive round and round. Real cars also park now and then. If a car would simply stop on the road, all cars behind it would have to wait. So a parking car must first leave the road.

**What it does (use this if the code below no longer matches):** Now and then (every 40 to 90 seconds) a car turns off the road into a free spot beside it. The driver gets out, walks a short round, gets back in, and the car drives off when there is a gap. The cars behind just drive on. At most 2 cars are parked at the same time (fsParkMax; 0 switches it off), for about 40 to 90 seconds. There are 7 spots (fsParkSpots): 4 in the middle, 2 in the west, 1 in the east. At least 2 cars always keep driving on every route. If you, a person or a collectable are in the way, the car drives on and another spot is tried later. If a spot is not free any more because a building or road was moved, the game skips it by itself. The 2 drivers are normal city people, but they are not in the npcs list: you cannot talk to them, and missions, music and police ignore them. When they are in the car they are out of the scene. Nothing is saved, and no lights are added.

**Part A.** Find this code (it appears exactly once):
```
function updateTraffic(dt){
```
Replace it with:
```
/* Cars that really park: now and then a car leaves its lane, stops in a parking spot, the driver walks around and drives off again. Nothing is saved. */
const fsParkMax=2; /* most cars parked at the same time (0 = off) */
const fsParkPause=[40,90]; /* seconds between two parking cars: from, to */
const fsParkStay=[40,90]; /* seconds a car stays parked: from, to */
/* spots: road + leg = which straight piece of trafficRoads, at = metres along it, side = 1 or -1. walk = the driver's round: [metres along the lane from the car, metres away from the lane]. A spot that is not free (after a building or road moved) is skipped by itself. */
const fsParkSpots=[
 {road:'central-grid',leg:0,at:80,side:1,walk:[[6,13.5],[-0.5,15.5],[-10,11]]},
 {road:'central-grid',leg:2,at:16,side:1,walk:[[-11.5,3.5],[-12,13],[1.5,5]]},
 {road:'central-grid',leg:2,at:35,side:-1,walk:[[5.5,7.5],[1,15],[-10,11.5],[-8,6.5]]},
 {road:'central-grid',leg:8,at:18,side:1,walk:[[11.5,3.5],[9,13],[4.5,9.5]]},
 {road:'district-avenue',leg:3,at:21,side:-1,walk:[[-1.5,15],[-10,15],[-10.5,4.5]]},
 {road:'district-avenue',leg:3,at:13,side:1,walk:[[-10.5,4],[-12,13],[2.5,7.5]]},
 {road:'east-connector',leg:2,at:28,side:-1,walk:[[8,4],[9,12.5],[3.5,5.5]]}
];
const fsParkLen=11,fsParkOff=3.2,fsParkNoRoad=[],fsParkTurns=[0,.7,-.7,1.4,-1.4],fsParkSlots=[];
let fsParkClock=0,fsParkWait=15,fsParkNext=null;
/* works out where a spot is, once, and checks that the spot and the way in and out are free */
function fsParkReady(p){
 if(p.ok!==undefined)return p.ok;p.ok=false;
 const road=trafficRoads.find(r=>r.id===p.road),a=road?.points[p.leg],b=road?.points[p.leg+1];if(!b)return false;
 const len=Math.hypot(b[0]-a[0],b[1]-a[1]);if(p.at<fsParkLen||p.at+fsParkLen>len)return false;
 p.route=road.points;p.dx=(b[0]-a[0])/len;p.dz=(b[1]-a[1])/len;p.nx=-p.dz*p.side;p.nz=p.dx*p.side;p.x=a[0]+p.dx*p.at;p.z=a[1]+p.dz*p.at;
 p.from=p.at;for(let i=0;i<p.leg;i++)p.from+=Math.hypot(p.route[i+1][0]-p.route[i][0],p.route[i+1][1]-p.route[i][1]);
 p.path=[[0,fsParkOff+1.8],...p.walk,[0,fsParkOff+1.8]];p.steps=0;for(let i=1;i<p.path.length;i++)p.steps+=Math.hypot(p.path[i][0]-p.path[i-1][0],p.path[i][1]-p.path[i-1][1]);
 const near=worldBlockers.filter(b=>b.kind!=='moving traffic'&&Math.abs(p.x-b.x)<30+b.halfW+b.halfD&&Math.abs(p.z-b.z)<30+b.halfW+b.halfD);
 const wall=(u,v,r)=>{const x=p.x+p.dx*u+p.nx*v,z=p.z+p.dz*u+p.nz*v;return buildings.some(b=>Math.abs(x-b.position.x)<b.userData.width/2+r&&Math.abs(z-b.position.z)<b.userData.depth/2+r)||near.some(b=>Math.abs(x-b.x)<b.halfW+b.halfD+r&&Math.abs(z-b.z)<b.halfW+b.halfD+r&&worldBlockerPenetration(x,z,b,r)>0)};
 for(let u=-fsParkLen;u<=fsParkLen;u++)if(wall(u,fsParkSide(u,0,fsParkOff),1.4))return false;
 for(let i=1;i<p.path.length;i++)for(let t=0;t<=1;t+=.05)if(wall(p.path[i-1][0]+(p.path[i][0]-p.path[i-1][0])*t,p.path[i-1][1]+(p.path[i][1]-p.path[i-1][1])*t,.5))return false;
 return p.ok=true;
}
/* distance from the lane at u metres past point c, on the way to or from h metres beside the lane */
function fsParkSide(u,c,h){const k=Math.max(0,1-Math.abs(u-c)/fsParkLen);return h*k*k*(3-2*k)}
/* is (x,z) on the car's way, between u0 and u1 metres along it, less than w beside it? */
function fsParkOnWay(p,c,h,x,z,u0,u1,w){const rx=x-p.x,rz=z-p.z,u=rx*p.dx+rz*p.dz;return u>u0&&u<u1&&Math.abs(rx*p.nx+rz*p.nz-fsParkSide(u,c,h))<w}
/* the player or person in the way, or null */
function fsParkPerson(p,c,h,u0,u1,w){
 if(!inRoom&&fsParkOnWay(p,c,h,avatar.position.x,avatar.position.z,u0,u1,w))return avatar;
 for(const n of npcs)if(fsParkOnWay(p,c,h,n.position.x,n.position.z,u0,u1,w))return n;
 return null;
}
function fsParkCar(p,c,h,me,u0,u1,w){for(const o of trafficCars)if(o!==me&&fsParkOnWay(p,c,h,o.position.x,o.position.z,u0,u1,w))return o;return null}
function fsParkDriving(route){let n=0;for(const c of trafficCars)if(!c.userData.traffic.park&&c.userData.traffic.route===route)n++;return n}
/* the drivers: normal city people, but not in the npcs list, so talking, missions, music and police ignore them */
function fsParkCrew(){
 if(!fsParkSlots.length&&fsParkMax>0){const first=npcs.length;
  for(let i=0;i<fsParkMax;i++){const driver=npc(0,0,[0x5b7f95,0xa8653f,0x6d8a57,0x8a6fa3][i%4],'Driver '+(i+1));if(driver.userData.nameplate)driver.userData.nameplate.visible=false;
   const body={x:9999,z:9999,halfW:.3,halfD:.3,rotation:0,kind:'moving traffic'};worldBlockers.push(body);fsParkSlots.push({car:null,spot:null,phase:'',u:0,c:0,h:0,v:0,t:0,stay:0,hold:0,ask:0,k:0,rest:0,near:0,stuck:0,x:0,z:0,driver,body})}
  npcs.splice(first);for(const s of fsParkSlots)city.remove(s.driver)}
 return fsParkSlots.map(s=>s.driver);
}
function fsParkPhase(s,phase){s.phase=phase;s.t=0;s.hold=0}
/* called for every car and frame; true = this car is parking, so the normal driving code skips it */
function fsParkDrive(car,state,step){
 const s=state.park;
 if(!s){
  const p=fsParkNext;if(!p||state.route!==p.route||state.stopped||state.parkAgain>fsParkClock)return false;
  const u=state.distance-p.from;if(u< -fsParkLen||u> -fsParkLen+.6)return false;
  /* start only with a free spot, nobody near the way and no car close behind */
  let free=fsParkDriving(p.route)>2&&!fsParkPerson(p,0,fsParkOff,-fsParkLen,5,2.3)&&!fsParkCar(p,0,fsParkOff,car,-fsParkLen+1,6,2.4)&&!fsParkCar(p,0,fsParkOff,car,-fsParkLen-9,-fsParkLen-1,2);
  if(free)for(const q of pickups)if(q.visible&&fsParkOnWay(p,0,fsParkOff,q.position.x,q.position.z,-fsParkLen,4,2.6))free=false;
  const slot=free?fsParkSlots.find(q=>!q.car):null;fsParkNext=null;fsParkWait=slot?fsParkPause[0]+Math.random()*(fsParkPause[1]-fsParkPause[0]):8;if(!slot)return false;
  slot.car=car;slot.spot=p;p.busy=true;state.park=slot;slot.u=u;slot.c=0;slot.h=fsParkOff;slot.v=state.speed;fsParkPhase(slot,'in');return true;
 }
 if(s.phase!=='in'&&s.phase!=='out')return true;
 const p=s.spot,into=s.phase==='in',narrow=s.hold>8?1.3:1.6;
 const person=fsParkPerson(p,s.c,s.h,s.u+1.5,into?Math.min(s.u+7,3.2):s.u+7,narrow);
 let speed=into?Math.min(state.speed,Math.sqrt(Math.max(0,-6*s.u))+.3):state.speed;
 if(person||fsParkCar(p,s.c,s.h,car,s.u+1,s.u+6.5,2.2))speed=0;
 s.v=speed?s.v+THREE.MathUtils.clamp(speed-s.v,-12*step,2.6*step):0;s.hold=speed?0:s.hold+step;state.stopped=s.v<.15;
 if(s.hold>6)fsParkAskAside(s,person);
 /* cannot get in: go back to the lane */
 if(into&&s.hold>4&&s.u< -1){s.h=fsParkSide(s.u,s.c,s.h);s.c=s.u;fsParkPhase(s,'out');state.route=p.route;return true}
 const before=fsParkSide(s.u,s.c,s.h),slope=(fsParkSide(s.u+.1,s.c,s.h)-before)*10;s.u+=s.v*step/Math.hypot(1,slope);
 const side=fsParkSide(s.u,s.c,s.h),heading=Math.atan2(-(p.dz+p.nz*slope),p.dx+p.nx*slope);
 let turn=heading-state.heading;turn=Math.atan2(Math.sin(turn),Math.cos(turn));state.heading+=THREE.MathUtils.clamp(turn,-2.2*step,2.2*step)*Math.min(1,s.v);
 car.position.set(p.x+p.dx*s.u+p.nx*side,0,p.z+p.dz*s.u+p.nz*side);car.rotation.y=state.heading;
 state.blocker.x=car.position.x;state.blocker.z=car.position.z;state.blocker.rotation=state.heading;
 state.distance=(p.from+s.u+state.length)%state.length;
 if(into){if(side>2.4)state.route=fsParkNoRoad; /* out of the lane: the cars behind drive on */
  if(s.u>-.05){s.u=0;s.stay=fsParkStay[0]+Math.random()*(fsParkStay[1]-fsParkStay[0]);state.stopped=false;fsNpcGridLen=-1;fsParkPhase(s,'sit')}
 }else if(s.u>=s.c+fsParkLen){state.park=null;state.parkAgain=fsParkClock+120;p.busy=false;s.car=null;s.spot=null;s.phase=''}
 return true;
}
/* a person who stands in the way for a long time picks another place to walk to */
function fsParkAskAside(s,n){/* once per 6 s: asking every frame would keep the person on the spot */if(n&&n!==avatar&&fsParkClock>s.ask&&!n.userData.trader&&!n.userData.interacting){s.ask=fsParkClock+6;n.userData.idleTime=0;n.userData.walkTimer=0}}
function fsParkSeat(s,t){const p=s.spot,d=s.driver;/* t: 0 = in the car, 1 = standing at (s.x,s.z) */
 const x=p.x+p.nx*(fsParkOff+.3),z=p.z+p.nz*(fsParkOff+.3);d.position.x=x+(s.x-x)*t;d.position.z=z+(s.z-z)*t;d.scale.setScalar(.72+.28*t)}
function fsParkGone(s){city.remove(s.driver);s.body.x=s.body.z=9999;fsParkPhase(s,'wait')}
/* one frame of the driver's walk; true = back at the car door */
function fsParkWalk(s,step){
 const p=s.spot,d=s.driver,to=p.path[s.k],tx=p.x+p.dx*to[0]+p.nx*to[1],tz=p.z+p.dz*to[0]+p.nz*to[1],dx=tx-d.position.x,dz=tz-d.position.z,dist=Math.hypot(dx,dz);let moved=false;
 if(s.rest>0)s.rest-=step;
 else if(dist<.2){if(++s.k>=p.path.length)return true;s.near=1e9;s.stuck=0;s.rest=s.k>1?Math.max(.5,(s.stay-p.steps/1.25-4)/(p.path.length-2)):0}
 else{
  if(dist<s.near-.05){s.near=dist;s.stuck=0}else s.stuck+=step;
  const ghost=s.stuck>10,go=Math.min(dist,1.25*step);/* blocked for 10 s: walk straight on, so the driver always gets back */
  s.body.x=9999;
  for(const a of fsParkTurns){const c=Math.cos(a),q=Math.sin(a),mx=(dx*c-dz*q)/dist*go,mz=(dx*q+dz*c)/dist*go,x=d.position.x+mx,z=d.position.z+mz;
   if(!ghost){if(!inRoom&&Math.hypot(x-avatar.position.x,z-avatar.position.z)<1&&mx*(avatar.position.x-x)+mz*(avatar.position.z-z)>0)continue;
    if((x-p.x)*p.nx+(z-p.z)*p.nz<2.3||npcSpotBlocked(x,z,d))continue}
   d.position.x=x;d.position.z=z;let turn=Math.atan2(mx,mz)-d.rotation.y;turn=Math.atan2(Math.sin(turn),Math.cos(turn));d.rotation.y+=THREE.MathUtils.clamp(turn,-6*step,6*step);moved=true;break}
  if(!ghost){s.body.x=d.position.x;s.body.z=d.position.z}
 }
 const u=d.userData;if(moved)u.walkPhase+=step*8;const swing=moved?Math.sin(u.walkPhase)*.48:0,l=d.children[3],r=d.children[4];l.rotation.x+=(swing-l.rotation.x)*Math.min(1,step*10);r.rotation.x+=(-swing-r.rotation.x)*Math.min(1,step*10);
 return false;
}
/* once per frame: choose the next spot, and move the drivers */
function fsParkTick(step){
 if(!fsParkMax)return;fsParkClock+=step;fsParkWait-=step;
 if(fsParkWait<=0){
  if(fsParkNext){fsParkNext=null;fsParkWait=5}
  else{if(!fsParkSlots.length)fsParkCrew();let used=0;for(const s of fsParkSlots)if(s.car)used++;const p=fsParkSpots[Math.floor(Math.random()*fsParkSpots.length)];
   if(used<fsParkMax&&p&&!p.busy&&fsParkReady(p)&&fsParkDriving(p.route)>2){fsParkNext=p;fsParkWait=40}else fsParkWait=3}
 }
 for(const s of fsParkSlots){
  if(!s.car)continue;s.t+=step;const p=s.spot,d=s.driver,state=s.car.userData.traffic;
  if(s.phase==='sit'){
   if(s.t<1)continue;s.x=p.x+p.nx*p.path[0][1];s.z=p.z+p.nz*p.path[0][1];
   if((inRoom||Math.hypot(s.x-avatar.position.x,s.z-avatar.position.z)>1.3)&&!npcSpotBlocked(s.x,s.z,d)){city.add(d);d.rotation.y=Math.atan2(p.nx,p.nz);d.children[3].rotation.x=d.children[4].rotation.x=0;fsParkSeat(s,0);fsParkPhase(s,'getout')}
   else if(s.t>12)fsParkPhase(s,'wait'); /* no room to get out: just drive on */
  }else if(s.phase==='getout'){fsParkSeat(s,Math.min(1,s.t/.8));if(s.t>=.8){s.k=1;s.near=1e9;s.stuck=0;s.rest=.6;s.body.x=s.x;s.body.z=s.z;fsParkPhase(s,'walk')}}
  else if(s.phase==='walk'){if(fsParkWalk(s,step)){s.x=d.position.x;s.z=d.position.z;s.body.x=9999;fsParkPhase(s,'getin')}}
  else if(s.phase==='getin'){d.rotation.y=Math.atan2(-p.nx,-p.nz);fsParkSeat(s,Math.max(0,1-s.t/.8));if(s.t>=.8)fsParkGone(s)}
  else if(s.phase==='wait'&&s.t>1.2){
   /* drive off only into a real gap: nobody in the way, no car coming */
   const person=fsParkPerson(p,0,fsParkOff,1.5,fsParkLen+3,1.7),behind=s.t>25?10:17;let free=!person&&!fsParkCar(p,0,fsParkOff,s.car,1,fsParkLen+4,2.4);
   if(free)for(const o of trafficCars){const q=o.userData.traffic;if(o===s.car||q.route!==p.route)continue;const gap=((q.distance-p.from)%state.length+state.length)%state.length;if(gap<fsParkLen+7||gap>state.length-behind){free=false;break}}
   if(s.t>8)fsParkAskAside(s,person);
   if(free){state.route=p.route;s.u=0;s.c=0;s.h=fsParkOff;s.v=0;fsParkPhase(s,'out')}
  }
 }
}
function updateTraffic(dt){
```

**Part B.** Find this code (it appears exactly once):
```
const step=Math.min(Math.max(dt,0),.06);
```
Replace it with:
```
const step=Math.min(Math.max(dt,0),.06);fsParkTick(step);
```

**Part C.** Find this code (it appears exactly once):
```
const here=trafficPoint(state.route,state.distance),look=
```
Replace it with:
```
if(fsParkDrive(vehicle,state,step))continue; /* this car is parking */
  const here=trafficPoint(state.route,state.distance),look=
```

**Part D.** Find this code (it appears exactly once):
```
const roots=[avatar,...npcs];
```
Replace it with:
```
const roots=[avatar,...npcs,...fsParkCrew()];
```

**Part E.** (Only after #130, this text is part of #130.) Find this code (it appears exactly once):
```
if(missions.some(m=>near(x,z,m[3],m[4],6))
```
Replace it with:
```
if(fsParkSpots.some(p=>fsParkReady(p)&&(near(x,z,p.x+p.nx*fsParkOff,p.z+p.nz*fsParkOff,6)||fsParkOnWay(p,0,fsParkOff,x,z,-fsParkLen,fsParkLen,3))))continue;if(missions.some(m=>near(x,z,m[3],m[4],6))
```

Apply all 4 parts together (they belong together), and part E only if #130 is in the game.

**How to test:** 1. Start the game and wait about a minute near the south road (below the main street) or the west road. Watch a car park: it leaves the road smoothly, stops, and the cars behind drive on.
2. The driver gets out, walks around and gets back in. Then the car waits for a gap and drives off.
3. Stand in front of the parked car when it wants to leave: it waits. Step aside: it goes.
4. Walk against the parked car and the driver: you cannot walk through them, and you never get stuck.
5. Press E next to the driver: he does not talk.
6. Save and reload: no error.
7. Check on a phone too: smooth when a driver appears?

---

### #133: 🚨 SAVE BUG, please do this first: loading a save stops halfway and changing clothes crashes (`devilHead is not defined`)
**Status:** 🟢 Done (`64b3308`) · **Severity:** Critical · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `cf9fc1b`
**Tested:** Browser test (headless Edge on a PC, normal screen) with only this fix on `cf9fc1b`. An old save from `1326d31` was loaded, saved again and loaded a second time. Before: the DJ name and position were lost and the stats box showed 0 XP (the real XP, coins, gear and beats stayed in the save). After: name, position, XP, coins, inventory and outfit all stay. Buying and changing outfits (devil, penguin, bomber, back to the hoodie): no errors. A new player starts normally. Each "find this code" text occurs exactly once and `node --check` passes. **Good to know:** a DJ name or position that the broken version already overwrote does not come back, so the name has to be typed again. The head of the Devil Suit still floats too high, that is a separate small bug (fix follows). **Not tested:** a real phone and your own real save.

**Problem (simple):** Since the DY Devil Suit was added, the game gives an error every time clothes are put on, also while your save is loading. The loading then stops halfway: you go back to the start point and your DJ name can disappear, and the autosave then writes that over your save.

**What it does (use this if the code below no longer matches):** `applyWardrobe` uses `devilHead` and `humanFaceParts`, but those only exist inside `fsWardrobeFit`. The fix moves those two lines into `fsWardrobeFit` and gives it a third value, `isDevil`. It also hides the normal hair lock and nose while the devil suit is on.

**Part A.** Find this code (it appears exactly once):
```
hairLock.visible=!isPenguin&&s.hair==='classic';
```
Replace it with:
```
hairLock.visible=!isPenguin&&!isDevil&&s.hair==='classic';
```

**Part B.** Find this code (it appears exactly once):
```
devilHead.visible=isDevil;humanFaceParts.forEach(p=>{p.visible=!isPenguin&&!isDevil});fsWardrobeFit(s,isPenguin)}
```
Replace it with:
```
fsWardrobeFit(s,isPenguin,isDevil)}
```

**Part C.** Find this code (it appears exactly once):
```
return (s,isPenguin)=>{
```
Replace it with:
```
return (s,isPenguin,isDevil)=>{
```

**Part D.** Find this code (it appears exactly once):
```
penguinHead.visible=isPenguin;humanFaceParts.forEach(p=>p.visible=!isPenguin);
```
Replace it with:
```
penguinHead.visible=isPenguin;devilHead.visible=!!isDevil;humanFaceParts.forEach(p=>p.visible=!isPenguin&&!isDevil);
```

**Part E.** Find this code (it appears exactly once):
```
if(g)g.visible=!isPenguin});nose.visible=!isPenguin;
```
Replace it with:
```
if(g)g.visible=!isPenguin});nose.visible=!isPenguin&&!isDevil;
```

Apply all 5 parts together (they belong together).

**How to test:** Use a private window, so your real save is not touched.
1. Start a new game, choose a DJ name, walk away from the start point, change your clothes and wait 20 seconds.
2. Reload in the same private window: your name, clothes and place are still there, and the browser console shows no `devilHead` error.
3. Put on another outfit and change back: it works.

---

### #134: Studio beats are silent: every drum and sample in the sequencer crashes (mixer has no "verb"); per-sound reverb and delay can be heard on their own
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Critical · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test (headless Edge on a PC). BEFORE (64b3308): PLAY gives a crash, no sound at all, the beat stops. AFTER: the beat plays, about as loud as in the older version 1326d31. With MASTER at 0, KICK reverb and delay send a measured sound into their own room/echo. Slider settings are kept after a reload. Measured, not listened to by ear. AFTER is also checked together with all our other open fixes on f941511 (computer and phone-size screen, no errors). Not tested on a real phone.

**Problem (simple):** In the studio, press PLAY on a beat: you hear nothing and the beat stops at the first drum. The new mixer tries to connect every sound to a part called "verb", but the mixer never hands that part out, so the game crashes on every drum and sample. Also, the REVERB and DELAY sliders of a single sound would stay silent as long as the MASTER reverb/delay is at 0.

**What it does (use this if the code below no longer matches):** Hands out the missing part and gives the per-sound REVERB and DELAY sliders their own room and echo, so they work without the MASTER sliders. With all sliders at 0 the sound goes through unchanged.

**Part A.** Find this code (it appears exactly once):
```
mixerNodes={input,low,mid,high,verbWet,delay,delayWet,feedback,comp,outputGain};
```
Replace it with:
```
/* own room and echo for the per-sound REVERB / DELAY sliders, so they work while the MASTER ones are at 0 */const trackVerb=audio.createConvolver(),trackVerbWet=audio.createGain(),trackDelay=audio.createDelay(1.2),trackFeedback=audio.createGain(),trackDelayWet=audio.createGain();trackVerb.buffer=impulse;trackVerbWet.gain.value=.65;trackVerb.connect(trackVerbWet);trackVerbWet.connect(comp);trackDelay.delayTime.value=.22;trackFeedback.gain.value=.35;trackDelayWet.gain.value=.75;trackDelay.connect(trackFeedback);trackFeedback.connect(trackDelay);trackDelay.connect(trackDelayWet);trackDelayWet.connect(comp);mixerNodes={input,low,mid,high,verb,verbWet,delay,delayWet,feedback,comp,outputGain,trackVerb,trackDelay};
```

**Part B.** Find this code (it appears exactly once):
```
revSend.connect(master.verb);high.connect(delaySend);delaySend.connect(master.delay);
```
Replace it with:
```
revSend.connect(master.trackVerb);high.connect(delaySend);delaySend.connect(master.trackDelay);
```

**Part C.** Find this code (it appears exactly once):
```
if(n.delay)n.delay.delayTime.setTargetAtTime(
```
Replace it with:
```
for(const d of [n.delay,n.trackDelay])if(d)d.delayTime.setTargetAtTime(
```

Apply all 3 parts together (they belong together).

**How to test:** 1. Go to your home studio, open the Beatmaker, put in some kicks and snares and press PLAY: you hear the beat and it keeps going.
2. Open the MIXER, REVERB tab, set KICK to 100% (leave MASTER at 0): only the kick gets a room sound.
3. The same with DELAY: only the kick echoes.

---

### #135: Producer Business: you can sell the same beat again and again (endless coins)
**Status:** 🟢 Done (`f1ab220`) · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test (headless Edge on a PC, normal screen and phone-size touch screen) on `f941511`, before and after. Before: the same beat was sold 4 times in a row and the featured beat twice. After: the second save and the featured beat are refused, a changed beat can be sold, and coins, REP and sales are the same after a reload. Beats sold before this fix are not remembered, so those can be sold one more time. Changing only one step still counts as a new beat. **Not tested:** a real phone.

**Problem (simple):** The desk says every beat can be sold only once. But after selling, the same beat is still in the Beatmaker: press SAVE BEAT and you can sell it again, as often as you like. You also get +35 Producer REP for every save, and the "first beat" reward (65 XP and 20 coins) comes back every time your library is empty. The free featured beat can be sold again and again too.

**What it does (use this if the code below no longer matches):** Remembers what every sold beat sounds like (which sounds on which steps; name, volume and BPM do not count). A beat with the same steps cannot be sold or saved again until you change some steps. Empty beats and the unchanged featured beat cannot be sold. The first-beat reward does not come back after a sale.

**Part A.** Find this code (it appears exactly once):
```
function fsBusinessSyncSoldBeats(){
```
Replace it with:
```
/* what a beat sounds like: which sound plays on which step (name, volume and BPM don't count) */
function fsBusinessBeatSig(b){return JSON.stringify((b?.tracks||[]).filter(t=>t.steps?.length).map(t=>[t.name,t.sampleId||null,t.sampleStart||0,t.kitSoundId||null,[...t.steps].sort((x,y)=>x-y)]).sort((x,y)=>JSON.stringify(x)<JSON.stringify(y)?-1:1))}
function fsBusinessSoldBefore(b){const sig=fsBusinessBeatSig(b);return fsBusinessState.sales.some(x=>x?.sig===sig)}
function fsBusinessSyncSoldBeats(){
```

**Part B.** Find this code (it appears exactly once):
```
if(producerRep<a.unlockRep){say('Build more Producer REP before approaching
```
Replace it with:
```
const sig=fsBusinessBeatSig(b);if(sig==='[]'){say('This beat is empty. Add some hits first.');return}if(featuredBeatPresets.some(f=>fsBusinessBeatSig(f)===sig)){say('This is the featured beat of the game. Make your own version before you sell it.');return}if(fsBusinessSoldBefore(b)){say('You already sold this beat. Change some steps to make a new one.');return}if(producerRep<a.unlockRep){say('Build more Producer REP before approaching
```

**Part C.** Find this code (it appears exactly once):
```
fsBusinessState.sales.push({beatId:id,
```
Replace it with:
```
fsBusinessState.sales.push({beatId:id,sig,
```

**Part D.** Find this code (it appears exactly once):
```
savedBeats.push(snapshot);persistSavedBeats();producerRep+=35;
```
Replace it with:
```
if(fsBusinessSoldBefore(snapshot)){say('You already sold this beat. Change some steps to make a new one.');return}
 savedBeats.push(snapshot);persistSavedBeats();producerRep+=35;
```

**Part E.** Find this code (it appears exactly once):
```
careerProgress('style_saved');if(savedBeats.length===1)award(65,20);
```
Replace it with:
```
careerProgress('style_saved');if(savedBeats.length===1&&!fsBusinessState.sales.length)award(65,20);
```

Apply all 5 parts together (they belong together).

**How to test:** 1. Save a beat and sell it at the Producer Business desk (MY BEATS LIBRARY).
2. Press SAVE BEAT again without changes: the game says you already sold this beat.
3. Save the featured beat and try to sell it: not possible.
4. Change some steps and save: this new beat can be sold.

---

### #136: DY Devil Suit: head floats above the player and the badge and sleeves are at head height
**Status:** 🟢 Done (`f1ab220`) · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test with photos. BEFORE: no head visible from the front, orange plate without letters, no horns. AFTER: front, back and with cap, headphones and gold chain look right; penguin suit and hoodie look normal. The shop doll shows DY. The doll still has small human ears, eyebrows and nose on the devil head (not changed). Only looked at while standing still. AFTER is also checked together with all our other open fixes on f941511 (computer and phone-size screen, no errors). Not tested on a real phone.

**Problem (simple):** Wearing the DY Devil Suit in the city looks broken: the devil head floats above the body (from the front you see a player without a head), the sleeves stand next to it, the DY letters are not readable and the horns are missing. The suit was made with the measurements of the bigger doll in the shop. In the shop preview, a brown plate covers the DY letters.

**What it does (use this if the code below no longer matches):** Puts the head on the shoulders, shows the horns, puts a readable DY badge on the chest and removes the loose sleeves (the normal arms are used). The shop doll gets the same DY letters.

**Part A.** Find this code (it appears exactly once):
```
const devil=wardrobeGroup('top','devil');add(devil,new THREE.CapsuleGeometry(.37,.58,8,16),mat(0x17191f,.38,.16),0,1.18,0);for(const side of [-1,1]){const sleeve=add(devil,new THREE.CylinderGeometry(.115,.16,.72,12),mat(0x17191f,.38,.16),side*.52,1.72,0);sleeve.rotation.z=side*-.12;}
```
Replace it with:
```
const devil=wardrobeGroup('top','devil');add(devil,new THREE.CapsuleGeometry(.37,.58,8,16),mat(0x17191f,.38,.16),0,1.18,0);const devilBadge=new THREE.Group();devilBadge.position.set(0,-.48,0);devil.add(devilBadge);/* badge on the chest of the player's body; the sleeves are the normal arms */
```

**Part B.** Find this code (it appears exactly once):
```
add(devil,new THREE.BoxGeometry(.34,.34,.045),mat(0xff6a16,.32,.12),0,1.72,.31);add(devil,new THREE.BoxGeometry(.25,.25,.025),mat(0xf49a28,.3,.08),0,1.72,.34);for(const [x,y,w,h] of [[-.065,1.72,.018,.14],[-.015,1.78,.09,.018],[-.015,1.66,.09,.018],[.03,1.72,.018,.12],[.105,1.77,.018,.07],[.15,1.72,.018,.12],[.105,1.67,.018,.07]])add(devil,new THREE.BoxGeometry(w,h,.012),mat(0x64220d,.4,.05),x,y,.36);
```
Replace it with:
```
add(devilBadge,new THREE.BoxGeometry(.34,.34,.045),mat(0xff6a16,.32,.12),0,1.72,.31);add(devilBadge,new THREE.BoxGeometry(.27,.27,.025),mat(0xf49a28,.3,.08),0,1.72,.335);for(const [x,y,w,h,r] of [[-.095,1.72,.022,.15,0],[-.06,1.784,.07,.022,0],[-.06,1.656,.07,.022,0],[-.02,1.72,.022,.115,0],[.045,1.757,.022,.085,.5],[.091,1.757,.022,.085,-.5],[.068,1.685,.022,.08,0]]){const bar=add(devilBadge,new THREE.BoxGeometry(w,h,.012),mat(0x64220d,.4,.05),x,y,.355);bar.rotation.z=r;bar.userData.noOutline=true}
```

**Part C.** Find this code (it appears exactly once):
```
const devilHead=new THREE.Group();fsHead.add(devilHead);devilHead.visible=false;
```
Replace it with:
```
const devilHead=new THREE.Group();fsHead.add(devilHead);devilHead.visible=false;devilHead.position.y=-.88;/* same height as the player's own head */
```

**Part D.** Find this code (it appears exactly once):
```
mat(0x090d16,.28,.45));const eye=
```
Replace it with:
```
mat(0x090d16,.28,.45),0,0,0);const eye=
```

**Part E.** Find this code (it appears exactly once):
```
box(.25,.25,.025,material('#f49a28',.3,.08),0,1.72,.34);for(const [x,y,w,h] of [[-.065,1.72,.018,.14],[-.015,1.78,.09,.018],[-.015,1.66,.09,.018],[.03,1.72,.018,.12],[.105,1.77,.018,.07],[.15,1.72,.018,.12],[.105,1.67,.018,.07]])box(w,h,.012,material('#64220d',.4,.05),x,y,.36);box(.17,.18,.012,material('#6d260b'),0,1.72,.36);
```
Replace it with:
```
box(.27,.27,.025,material('#f49a28',.3,.08),0,1.72,.335);for(const [x,y,w,h,r] of [[-.095,1.72,.022,.15,0],[-.06,1.784,.07,.022,0],[-.06,1.656,.07,.022,0],[-.02,1.72,.022,.115,0],[.045,1.757,.022,.085,.5],[.091,1.757,.022,.085,-.5],[.068,1.685,.022,.08,0]])box(w,h,.012,material('#64220d',.4,.05),x,y,.355).rotation.z=r;
```

Apply all 5 parts together (they belong together).

**How to test:** 1. Buy or put on the DY Devil Suit and look from the front and back: head on the body, two horns, DY on the chest.
2. Put on a cap and headphones too: they stay hidden under the devil head.
3. Change back to the hoodie: your normal face and hair are back.

---

### #137: "New mission unlocked" pops up (with a crash sound) every time the game starts
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test. BEFORE: the popup came at every start with a save where missions are done. AFTER: no popup at the start; finishing missions 1 to 4 still gives one popup each. Missions were set to done by the test, not played. AFTER is also checked together with all our other open fixes on f941511 (computer and phone-size screen, no errors). Not tested on a real phone.

**Problem (simple):** After you finished at least one of the ring missions, every start of the game shows "NEW MISSION UNLOCKED" again, although nothing new was unlocked. It counts from mission 1 before your save is loaded.

**What it does (use this if the code below no longer matches):** Loading a save no longer counts as unlocking. The popup still comes when you really finish a mission.

Find this code (it appears exactly once):
```
(Array.isArray(p.careerDone)?p.careerDone:[]).forEach(x=>careerDone.add(String(x)));window.syncMissionRings?.();
```
Replace it with:
```
(Array.isArray(p.careerDone)?p.careerDone:[]).forEach(x=>careerDone.add(String(x)));lastUnlockedMissionIndex=null;/* loading a save is not a new unlock */window.syncMissionRings?.();
```

**How to test:** 1. Use a save where Explore & Collect is done and reload the page: no popup.
2. Finish the next mission: the popup comes once and the next ring appears.

---

### #138: Kairo stands in the Producer Quarter, but the game sends you to The Underground
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test. BEFORE: Kairo stands in the Producer Quarter. AFTER: he stands in The Underground, E opens his talk, and the whole job (accept, save a beat, show) works; the reward is paid only once. People who walk by can stand closer than Kairo; then E talks to them. AFTER is also checked together with all our other open fixes on f941511 (computer and phone-size screen, no errors). Not tested on a real phone.

**Problem (simple):** After you save the beat for Kairo, the game says "Find him in The Underground". But Kairo stands in the north-west, in the Producer Quarter. Players look for him in the wrong place.

**What it does (use this if the code below no longer matches):** Moves Kairo to a free spot in The Underground (south-west, near the Cipher Yard), away from the graffiti wall and doors so E always talks to him.

Find this code (it appears exactly once):
```
const fsRapperContact=npc(-99,-58,0xb85a78,
```
Replace it with:
```
const fsRapperContact=npc(-88,78,0xb85a78,
```

**How to test:** Walk to The Underground (south-west on the map): Kairo stands there, and E starts the talk.

---

### #139: People walk into moving cars (side effect of our own #84)
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test (headless Edge on a PC) on `1326d31`, before and after. After 60 seconds of play, 9 of the 12 driving cars were not seen by people; with the fix all 12 are seen, and the result is the same as without #84 on all tested spots. **On `f941511`**, applied together with all our other open suggestions: the game starts on a normal and a phone-size screen, an old save loads completely, and there are no errors. This fix itself was not tested again there.

**Problem (simple):** Our speed fix #84 remembers which walls are near each spot. Moving cars were remembered at their old place too, so after a minute people no longer noticed most of the cars. Our mistake, sorry!

**What it does (use this if the code below no longer matches):** In the list of walls that #84 builds for walking people, everything of the kind "moving traffic" goes in the short list that is always checked, instead of the list that is made once.

Find this code (it appears exactly once):
```
if(!(reach<64)){fsNpcBigBlockers.push(b);continue}
```
Replace it with:
```
if(!(reach<64)||b.kind==='moving traffic'){/* moving cars change place: always check them */fsNpcBigBlockers.push(b);continue}
```

**How to test:** Watch people near the road for a few minutes: they no longer walk through a car that drives there.

---

### #140: Studio Hub: the session countdown stands still at 04:00
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test (headless Edge on a PC) on `1326d31`, before and after. 4 visits (2 producers, a beatmaker, a collection visit) with the real buttons. Before: an error at every open and the clock frozen. After: it counts down, no errors, and the floating timer is gone after completing or leaving. **On `f941511`**, applied together with all our other open suggestions: the game starts on a normal and a phone-size screen, an old save loads completely, and there are no errors. This fix itself was not tested again there.

**Problem (simple):** When you open a Studio Hub session, the game gives an error and the clock stays at the same time. The small floating timer never shows. The session itself still counts on and pays out.

**What it does (use this if the code below no longer matches):** Makes fsStudioSessionStartProgress reachable as window.fsStudioSessionStartProgress (three places call it that way, but it was never set). Because the timer now really runs, the second part keeps it running until the session is over, so the floating timer also disappears after COMPLETE SESSION.

**Part A.** Find this code (it appears exactly once):
```
function fsStudioSessionStartProgress(id){
```
Replace it with:
```
window.fsStudioSessionStartProgress=fsStudioSessionStartProgress;
function fsStudioSessionStartProgress(id){
```

**Part B.** Find this code (it appears exactly once):
```
if(!left&&fsStudioSessionProgressTimer){clearInterval(fsStudioSessionProgressTimer);fsStudioSessionProgressTimer=null}}
```
Replace it with:
```
}
```

Apply all 2 parts together (they belong together).

**How to test:** Accept a request in the Studio Hub and open the session: the clock counts down, and the floating timer shows after closing the window. It disappears after COMPLETE SESSION.

---

### #141: Gear rename: the same fusion adds a duplicate recipe card after every reload
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test (headless Edge on a PC) on `1326d31`, before and after. Real fusions with reloads in between. Before: 1, 2, 3, 4 cards. After: it stays 1. **On `f941511`**, applied together with all our other open suggestions: the game starts on a normal and a phone-size screen, an old save loads completely, and there are no errors. This fix itself was not tested again there.

**Problem (simple):** The rename of the gear works well, all 30 items stay in old saves. But the conversion damages the hidden key of saved fusion recipes. The game then does not recognise a recipe you already have, so making the same fusion after a reload adds another copy.

**What it does (use this if the code below no longer matches):** In the save conversion, the regular expression that removes "[Rare]" etc. from recipe names has double backslashes (\\[ and \\s), so it never matches. Use single backslashes. It does not remove duplicate cards that are already in a save.

Find this code (it appears exactly once):
```
replace(/^\\[(Common|Uncommon|Rare|Epic|Legendary|Mythic)\\]\\s*/i,'').trim().toLowerCase()).sort().join('::'):recipe.key;
```
Replace it with:
```
replace(/^\[(Common|Uncommon|Rare|Epic|Legendary|Mythic)\]\s*/i,'').trim().toLowerCase()).sort().join('::'):recipe.key;
```

**How to test:** Make a fusion, reload the game, make the same fusion again: there is still one recipe card.

---

### #142: Jam Section: a jam recorded over a sample pack also saves a beat that was not playing (side effect of our own #115)
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test (headless Edge on a PC) on `1326d31`, before and after. Before: the saved jam had a beat that was not playing. After: no beat is saved with it. **On `f941511`**, applied together with all our other open suggestions: the game starts on a normal and a phone-size screen, an old save loads completely, and there are no errors. This fix itself was not tested again there.

**Problem (simple):** When you record a melody while a sample pack plays, the jam also saves the beat from the sequencer, although you did not hear it. Playing the jam back then sounds different. Our mistake in #115.

**What it does (use this if the code below no longer matches):** When a jam recording starts, only save the beat if a beat is really playing (npcJamState or seqTimer). A playing sample deck does not count as a beat.

Find this code (it appears exactly once):
```
const beatSnapshot=window.jamBeatPlaying()?
```
Replace it with:
```
const beatSnapshot=npcJamState||seqTimer?
```

**How to test:** Jam Section: stop the beat, start a pack in the Collected Sample Deck, record a melody and save it. Play the jam: no extra beat.

---

### #143: Mixer: two sounds with the same name share one set of sliders
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `0aa81e9`
**Tested:** Browser test (PC) with all our open suggestions applied: a drum-kit sound in a beat plays without errors and gets its own mixer channel. That two sounds share sliders was seen in the code, not tested by ear. Needs #134: without it, sounds that go through the mixer give an error and stay silent, and now the drum-kit sounds do too.

**Problem (simple):** The mixer remembers EQ, REVERB and DELAY by the name of the sound. Two different samples or drum-kit sounds with the same name share one set of sliders: change one and the other changes too. (You already sent the drum-kit sounds through the mixer yourself, thanks! That part of this suggestion is gone.)

**What it does (use this if the code below no longer matches):** fsTrackMixKey also uses the sample or drum-kit sound id, so each sample or kit sound gets its own settings. The built-in sounds (KICK, SNARE...) keep their saved settings; settings already made for samples and kit sounds start at 0 again.

Find this code (it appears exactly once):
```
return String(track?.mixKey||track?.name||'TRACK').slice(0,80)
```
Replace it with:
```
return String(track?.mixKey||(track?.name||'TRACK')+(track?.sampleId?' #'+track.sampleId+':'+(track.sampleStart||0):track?.kitSoundId?' #'+track.kitSoundId:'')).slice(0,80)
```

**How to test:** Add a drum-kit sound to a beat, open the MIXER and change its DELAY: only that sound changes.

---

### #144: Kairo: START THE CLUB PERFORMANCE does nothing when you have no saved beat (any more)
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test. BEFORE: pressing the button without a saved beat shows nothing. AFTER: the message comes, and after saving a beat the show works. AFTER is also checked together with all our other open fixes on f941511 (computer and phone-size screen, no errors). Not tested on a real phone.

**Problem (simple):** If you delete your saved beats before the show, the button START THE CLUB PERFORMANCE does nothing at all.

**What it does (use this if the code below no longer matches):** The game now says that Kairo needs a beat first.

Find this code (it appears exactly once):
```
window.fsRapperPerform=()=>{if(fsRapperCollabStage!==2||!savedBeats.length)return;
```
Replace it with:
```
window.fsRapperPerform=()=>{if(fsRapperCollabStage!==2)return;if(!savedBeats.length){window.closeDialog();say('Kairo needs a beat · save one in the studio sequencer first.');return}
```

**How to test:** Save a beat for Kairo, delete all saved beats, talk to Kairo and press START THE CLUB PERFORMANCE: a message tells you to save a beat.

---

### #145: Mixer: volume sliders are called "undefined", and every track volume is there twice
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test. BEFORE: "undefined" 8 times on the page and 17 volume sliders. AFTER: no "undefined", 9 sliders (MASTER + 8 sounds), and the volume you set is kept after a reload. Not compared by ear. AFTER is also checked together with all our other open fixes on f941511 (computer and phone-size screen, no errors). Not tested on a real phone.

**Problem (simple):** In the mixer, VOLUME tab, every sound's slider is called "undefined". Below it is a second, older list with the same volume sliders, and the two lists do not follow each other.

**What it does (use this if the code below no longer matches):** Names the sliders VOLUME and removes the second list.

**Part A.** Find this code (it appears exactly once):
```
const defs={low:['LOW',-12,12,1,' dB'],
```
Replace it with:
```
const defs={volume:['VOLUME',0,100,1,'%'],low:['LOW',-12,12,1,' dB'],
```

**Part B.** Find this code (it appears exactly once):
```
+mixerMarkup()+renderSeqTrackVolumes()+
```
Replace it with:
```
+mixerMarkup()+
```

Apply all 2 parts together (they belong together).

**How to test:** Open the MIXER: every sound has one slider called VOLUME, and the word "undefined" is gone. Move one, go back to the Beatmaker and press PLAY: that sound is louder or softer.

---

### #146: World map: the unlocked mission 5 is missing, and missions without a ring are still shown
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test with photos. BEFORE: with missions 1 to 4 done, mission 5 is missing on the world map. AFTER: BEATBOX CYPHER is there and the finished missions are green. The map of a brand-new game was not photographed. AFTER is also checked together with all our other open fixes on f941511 (computer and phone-size screen, no errors). Not tested on a real phone.

**Problem (simple):** The popup says "A new mission ring is waiting on the map", but mission 5 (Beatbox Cypher) is not on the big WORLD MAP. The map also shows missions that have no ring in the city yet.

**What it does (use this if the code below no longer matches):** The world map shows the finished missions (green) and the one that is open now, also number 5.

**Part A.** Find this code (it appears exactly once):
```
const colors=['#ff5555','#ffad42','#52e58a','#438cff'],missionNames=['EXPLORE & COLLECT','CREATE THE SOUND','DRUM HERO','FALLING PIANO'],
```
Replace it with:
```
const colors=['#ff5555','#ffad42','#52e58a','#438cff','#9c82bd'],missionNames=['EXPLORE & COLLECT','CREATE THE SOUND','DRUM HERO','FALLING PIANO','BEATBOX CYPHER'],
```

**Part B.** Find this code (it appears exactly once):
```
markers.forEach((m,i)=>{if(i>3)return;const color=careerDone.has(missionIds[i])?'#52e58a':colors[i],
```
Replace it with:
```
markers.forEach((m,i)=>{if(!m.visible&&!careerDone.has(missionIds[i]))return;const color=careerDone.has(missionIds[i])?'#52e58a':colors[i],
```

Apply all 2 parts together (they belong together).

**How to test:** Open the WORLD MAP in a new game: only mission 1 is shown. With missions 1 to 4 done, BEATBOX CYPHER is on the map too.

---

### #147: Selling beats takes away your achievements ("Save your first beat", "Save five beats")
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test (headless Edge on a PC, normal screen and phone-size touch screen) on `f941511`, before and after. With five beats, one sold: before, the gold record was locked again; after, it stays unlocked. The two achievement lists use the same count (changed in the code, not looked at on screen).

**Problem (simple):** Achievements and the gold record count the beats in your library. A sold beat leaves the library, so if you had five beats and sell one, "Save five beats" is locked again.

**What it does (use this if the code below no longer matches):** Adds fsBeatsMade(): the beats in the library plus the sold beats. The achievements "Save your first beat" and "Save five beats" and the gold record for the studio use that number.

**Part A.** Find this code (it appears exactly once):
```
function fsBusinessIsSold(b){
```
Replace it with:
```
function fsBeatsMade(){/* sold beats count too */return savedBeats.length+fsBusinessState.sales.length}
function fsBusinessIsSold(b){
```

**Part B.** Find this code (it appears exactly once):
```
goldRecord:{requirement:'SOUND SIGNATURE · save five beats',check:()=>savedBeats.length>=5}
```
Replace it with:
```
goldRecord:{requirement:'SOUND SIGNATURE · save five beats',check:()=>fsBeatsMade()>=5}
```

**Part C.** Find this code (it appears exactly once):
```
[['FIRST FLIP',savedBeats.length>0,'Save your first beat'],['STUDIO BUILDER',gearOwned>=3
```
Replace it with:
```
[['FIRST FLIP',fsBeatsMade()>0,'Save your first beat'],['STUDIO BUILDER',gearOwned>=3
```

**Part D.** Find this code (it appears exactly once):
```
['SOUND SIGNATURE',savedBeats.length>=5,'Save five beats']];
```
Replace it with:
```
['SOUND SIGNATURE',fsBeatsMade()>=5,'Save five beats']];
```

**Part E.** Find this code (it appears exactly once):
```
[['FIRST FLIP',savedBeats.length>0,'Save your first beat'],['STUDIO BUILDER',studioOwnedGear().length>=3
```
Replace it with:
```
[['FIRST FLIP',fsBeatsMade()>0,'Save your first beat'],['STUDIO BUILDER',studioOwnedGear().length>=3
```

**Part F.** Find this code (it appears exactly once):
```
['SOUND SIGNATURE',savedBeats.length>=5,'Save five beats']].map(
```
Replace it with:
```
['SOUND SIGNATURE',fsBeatsMade()>=5,'Save five beats']].map(
```

Apply all 6 parts together (they belong together).

**How to test:** Save five different beats, sell one, and open your profile: SOUND SIGNATURE is still unlocked.

---

### #148: Gear rename: Studio Hub messages, requests and record offers can be emptied when the browser storage is full
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test (headless Edge on a PC) on `1326d31`, before and after. We made the saving fail on purpose: before, the lists came back empty; after, they stay. We could not make it happen with a storage that was really full. **On `f941511`**, applied together with all our other open suggestions: the game starts on a normal and a phone-size screen, an old save loads completely, and there are no errors. This fix itself was not tested again there.

**Problem (simple):** If the browser cannot save the converted names, the game starts with empty lists instead of the ones it just read.

**What it does (use this if the code below no longer matches):** In the save conversion, a failed localStorage.setItem no longer throws away the data that was already read and converted.

Find this code (it appears exactly once):
```
const next=JSON.stringify(migrated);if(next!==raw)localStorage.setItem(key,next);return migrated}catch(e){return fallback}
```
Replace it with:
```
const next=JSON.stringify(migrated);if(next!==raw)try{localStorage.setItem(key,next)}catch(e){}return migrated}catch(e){return fallback}
```

**How to test:** Hard to test by hand. Check that Studio Hub messages and record offers are still there after a reload.

---

### #149: Gear rename: a Studio Hub visitor asks again for an item they already asked for
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test (headless Edge on a PC) on `1326d31`, before and after. With an older save: the asked list has the new names, and the old messages show the new names. **On `f941511`**, applied together with all our other open suggestions: the game starts on a normal and a phone-size screen, an old save loads completely, and there are no errors. This fix itself was not tested again there.

**Problem (simple):** The list of items visitors already asked for still has the old gear names, so the same item is asked for a second time under its new name. Old messages also still show the old names.

**What it does (use this if the code below no longer matches):** When the Studio Hub is loaded: for each renamed item in the asked list, the new name is added too, and the old names in the texts of collection messages, appointments and history are replaced with the new ones.

Find this code (it appears exactly once):
```
fsStudioHubState.collectionAsked=Array.isArray(fsStudioHubState.collectionAsked)?fsStudioHubState.collectionAsked:[];
```
Replace it with:
```
fsStudioHubState.collectionAsked=Array.isArray(fsStudioHubState.collectionAsked)?fsStudioHubState.collectionAsked:[];
/* renamed gear: a request made under the old name counts for the new name too, and its text shows the new name */
{const slug=n=>n.toLowerCase().replace(/[^a-z0-9]+/g,'-').replace(/^-|-$/g,'').slice(0,48),asked=fsStudioHubState.collectionAsked;
for(const [from,to] of FS_GEAR_NAME_MIGRATIONS){
 for(const type of ['collectible','sample-pack','drum-pack']){const oldId='collection-'+type+'-'+slug(from),newId='collection-'+type+'-'+slug(to);if(asked.includes(oldId)&&!asked.includes(newId))asked.push(newId)}
 for(const x of [...fsStudioHubState.messages,...fsStudioHubState.appointments,...fsStudioHubState.history])if(x.kind==='collection'||x.requestType==='collection'||x.activity==='collection')for(const f of ['subject','body','title','details'])if(typeof x[f]==='string')x[f]=x[f].split(from).join(to);
}}
```

**How to test:** With an older save: open the Studio Hub, collection messages show the new gear names.

---

### #150: A Mystery Crate bought before #112 can never be opened or sold
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `f941511`
**Tested:** Browser test (headless Edge on a PC) on `1326d31`, before and after. An old save with a crate, loaded three times: the crate becomes one item and stays that item. Buying a new crate still works. **On `f941511`**, applied together with all our other open suggestions: the game starts on a normal and a phone-size screen, an old save loads completely, and there are no errors. This fix itself was not tested again there.

**Problem (simple):** Since #112 a crate opens by itself when you buy it. Players who already had an unopened crate are stuck with it.

**What it does (use this if the code below no longer matches):** When a save is loaded, every "Mystery Crate" in the inventory becomes one random item from the crate list (the same kind of items #112 gives).

Find this code (it appears exactly once):
```
for(const key of ['inventory','studioEquipment','discoveredSoundPacks'])if(Array.isArray(p[key]))p[key]=p[key].map(fsMigrateGearName);
```
Replace it with:
```
for(const key of ['inventory','studioEquipment','discoveredSoundPacks'])if(Array.isArray(p[key]))p[key]=p[key].map(fsMigrateGearName);
  /* a Mystery Crate bought before crates opened by themselves could never be opened or sold: open it now */
  if(Array.isArray(p.inventory)){const crateLoot=['Lost Soul 45 Vinyl','Studio Session MiniDisc','Neon Nights Mixtape','Chrome DJ Pin','Gold Jack-Plug Charm','Producer Patch','Dusty Crate Sticker','Classic Boom Bap Vinyl'];p.inventory=p.inventory.map(n=>n==='Mystery Crate'?crateLoot[Math.floor(Math.random()*crateLoot.length)]:n)}
```

**How to test:** Only visible with an older save that has a Mystery Crate: after loading, the inventory shows an item instead of the crate.

---

### #151: Renamed sound packs: the new "Dusty Drum Loops Pack" can't be played or sold, and old saves keep the old names
**Status:** 🟢 Done (`f1ab220`) · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `6c898a8`
**Tested:** Browser test (headless Edge on a PC) on `6c898a8`. Before: the bought pack was not in the jukebox list and was worth 0 coins, and all 6 old names stayed in the save. After: it is in the list and worth 10 coins, the 6 old names were changed to the new ones, coins and number of items stayed the same, no errors. If you had both the old and the new pack, you now have it twice, and can sell one. Not tested on a real phone.

**Problem (simple):** The game knows sound packs by the words "Sample Pack" in the name. The new name "Dusty Drum Loops Pack" does not have those words. So you pay 65 coins, but the pack is not in your play list and you cannot sell it. "Basement Drum Loops · Drum Pack" has the same problem. Also, old saves keep the old names (Dusty Breaks, Jazz Chops, Midnight Jazz, Rare Funk 45, Basement Breaks), so the shop offers a pack you already have as if it were new.

**What it does (use this if the code below no longer matches):** Changes the two names to "Dusty Drum Loops Sample Pack" and "Basement Drum Loops · Sample Pack", and adds the 6 renamed packs and records (and the two short names) to FS_GEAR_NAME_MIGRATIONS, the list that already converts the renamed gear in old saves. Tip for later: keep "Sample Pack" in the name of every sound pack, and add a line to that list with every rename.

**Part A.** Find this code (it appears exactly once):
```
['Dusty Drum Loops Pack',65,'Classic drum loops ready for chopping'],['Soul Chords
```
Replace it with:
```
['Dusty Drum Loops Sample Pack',65,'Classic drum loops ready for chopping'],['Soul Chords
```

**Part B.** Find this code (it appears exactly once):
```
{name:'Dusty Drum Loops Pack',price:65,
```
Replace it with:
```
{name:'Dusty Drum Loops Sample Pack',price:65,
```

**Part C.** Find this code (it appears exactly once):
```
['Dusty Drum Loops Pack',65,'Classic drum loops ready for chopping'],
  ['Soul Chords
```
Replace it with:
```
['Dusty Drum Loops Sample Pack',65,'Classic drum loops ready for chopping'],
  ['Soul Chords
```

**Part D.** Find this code (it appears exactly once):
```
'Dusty Soul Chops · Sample Pack','Basement Drum Loops · Drum Pack',
```
Replace it with:
```
'Dusty Soul Chops · Sample Pack','Basement Drum Loops · Sample Pack',
```

**Part E.** Find this code (it appears exactly once):
```
{name:'Basement Drum Loops · Drum Pack',rarity:'RARE',type:'Sound pack',pack:true}
```
Replace it with:
```
{name:'Basement Drum Loops · Sample Pack',rarity:'RARE',type:'Sound pack',pack:true}
```

**Part F.** Find this code (it appears exactly once):
```
const FS_GEAR_NAME_MIGRATIONS=[
```
Replace it with:
```
const FS_GEAR_NAME_MIGRATIONS=[
  /* renamed packs and records: old saves get the new names */
  ["Dusty Breaks Sample Pack","Dusty Drum Loops Sample Pack"],
  ["Dusty Drum Loops Pack","Dusty Drum Loops Sample Pack"],
  ["Jazz Chops Sample Pack","Soul Chords Sample Pack"],
  ["Basement Breaks · Drum Pack","Basement Drum Loops · Sample Pack"],
  ["Basement Drum Loops · Drum Pack","Basement Drum Loops · Sample Pack"],
  ["Midnight Jazz · Vinyl LP","Midnight Soul · Vinyl LP"],
  ["Rare Funk 45 · Vinyl Single","Rare Soul 45 · Vinyl Single"],
  ["Basement Breaks · Mixtape","Basement Drum Loops · Mixtape"],
```

Apply all 6 parts together (they belong together).

**How to test:** 1. Buy "Dusty Drum Loops Sample Pack" from Sol in the Sample Gardens: it is in the list of the jukebox at home, and you can sell it.
2. Load an older save with Jazz Chops or Dusty Breaks: it has the new name and the shop says OWNED.

---

### #152: Phone speed: draw each driving car as a few pieces instead of 71
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Medium (speed) · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `6c898a8`
**Tested:** Browser test (headless Edge on a PC) on `f941511` with all our open suggestions applied, before and after, from 4 fixed viewpoints with many people placed in view. Phone-size screen: 58 to 328 fewer draws per view (331 to 269, 364 to 306, 1841 to 1597, 2018 to 1690). Normal screen: 46 to 160 fewer. The pictures are the same except for the random paint on a spray wall. One minute of game time without errors. **Not measured:** how many milliseconds this saves, and a real phone.

**Problem (simple):** Every driving car is drawn in about 71 separate pieces, and there are 12 of them. On a phone, every piece costs time, also for cars you cannot see because they are behind you.

**What it does (use this if the code below no longer matches):** Lets fsRigidParts (which already glues the parts of the player and the people together) do the same for the cars in trafficCars, and lets fsCullNpcs also skip cars outside the view on phones. The cars look and drive the same.

**Part A.** Find this code (it appears exactly once):
```
for(const r of roots)visit(r);
```
Replace it with:
```
for(const r of roots)visit(r);for(const c of trafficCars)visit(c);/* the driving cars too: about 17 draws per car instead of 71 */
```

**Part B.** Find this code (it appears exactly once):
```
for(const n of npcs){if(!n.visible||!n.parent)continue;n.getWorldPosition(fsCullSphere.center);
```
Replace it with:
```
for(const list of [npcs,trafficCars])for(const n of list){if(!n.visible||!n.parent)continue;n.getWorldPosition(fsCullSphere.center);
```

Apply all 2 parts together (they belong together).

**How to test:** Watch cars drive past, by day and by night: they look the same as before, also when you turn around quickly.

---

### #153: Phone speed: draw people who are far away in 3 pieces instead of about 20
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Medium (speed) · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `0aa81e9`
**Tested:** Browser test (headless Edge on a PC, phone-size screens 412x915 and 844x390) on `f941511` with all our open suggestions and #152 applied, simple people off and on, from 8 street views each. Upright: 13 to 171 fewer draws per view (for example 563 to 404, 717 to 546). Sideways: 197 to 717 fewer (for example 923 to 726, 2300 to 1583). In the street pictures at most 13 dots changed; in many views the far people were hidden behind buildings. Close-up pictures at 35, 45 and 60 m, day and night, standing and walking: nearly the same, with small differences in single dots. Also fine: 20 times back and forth over the 40-45 m line, changed clothes, a person added later, talking, a police arrest, and 3 minutes of game time per screen size without errors. Everybody was put back correctly after every checked draw. On `6c898a8` with all open suggestions: also 10 times in and out of 5 kinds of buildings, plus 30 seconds of game time, without errors. On `0aa81e9` we only checked that the game starts and that an old save loads. **Not tested:** a real phone, how many milliseconds this saves, and how it looks in motion to a human eye.

**Problem (simple):** On a phone, a person far down the street is only a few dots high, but the game still draws them in about 10 to 20 separate pieces, like someone right in front of you. This also happens when they are hidden behind a building. Every piece costs time.

**What it does (use this if the code below no longer matches):** Phones only. People more than 45 m from the camera are drawn as 3 simple shapes: the body (with head, arms, clothes and boombox) and two legs that still swing. When they come closer than 40 m, they are drawn in full detail again. Nobody disappears, and talking, police, missions and saves are not changed. If something goes wrong in this code, it switches itself off and everybody is drawn in full again. Please apply all 5 parts together. Works with or without #152 (the cars).

**Part A.** Find this code (it appears exactly once):
```
{n.visible=false;fsCullList.push(n)}}}catch(e){for(const n of fsCullList)n.visible=true;fsCullList.length=0}return fsCullList}
```
Replace it with:
```
{n.visible=false;fsCullList.push(n)}else if(!n.userData.traffic)fsFarPerson(n)}}catch(e){for(const n of fsCullList)n.visible=true;fsCullList.length=0}return fsCullList}
/* phones: people further than 45 m from the camera are drawn as 3 simple shapes (body and two swinging legs, with the same colours and clothes) instead of about 20 parts; closer than 40 m always in full detail. Only the drawing changes, for this one frame: the setter "visible" below puts everything back through the same list as the people outside the view. */
const fsFar={ready:false,off:false,frame:-1,left:0,mat:new THREE.MeshStandardMaterial({vertexColors:true,roughness:.8})},fsFarOf=new Map();
function fsFarShape(g){const p=g.parameters,small=p&&p.radius<.06;if(g.type==='SphereGeometry')return new THREE.SphereGeometry(p.radius,Math.min(p.widthSegments,small?6:12),Math.min(p.heightSegments,small?4:8),p.phiStart,p.phiLength,p.thetaStart,p.thetaLength);if(g.type==='CapsuleGeometry')return new THREE.CapsuleGeometry(p.radius,p.length,2,8);if(g.type==='TorusGeometry')return new THREE.TorusGeometry(p.radius,p.tube,4,12,p.arc);return g}
/* what a part looks like now, as text; null = has something that can not be simplified (text, light, glow, see-through) and stays drawn as it is */
function fsFarLook(c,leg){const r=x=>Math.round(x*40);let s=leg?'':[c.position.x,c.position.y,c.position.z,c.rotation.x,c.rotation.y,c.rotation.z,c.scale.x,c.scale.y,c.scale.z].map(r).join(),ok=true;c.traverse(o=>{if(o.userData.fsGlue)return;const m=o.material;s+='|'+o.id+o.visible;if(o.isMesh&&!o.isInstancedMesh&&!o.isSkinnedMesh&&m.isMeshStandardMaterial&&!m.transparent&&!m.map&&!(m.emissive.getHex()&&m.emissiveIntensity)&&!o.renderOrder)s+=m.color.getHex();else if(o.type!=='Group')ok=false});return ok?s:null}
function fsFarBuild(n,f){const lists=[[],[],[]],walk=(o,M,l)=>{if(!o.visible||o.userData.fsGlue)return;if(o.isMesh)l.push([fsFarShape(o.geometry),M,o.material.color.clone().multiplyScalar(1-o.material.metalness)/* shiny metal looks darker */]);for(const k of o.children){k.updateMatrix();walk(k,M.clone().multiply(k.matrix),l)}};
 f.hide=[];f.looks=[];f.count=n.children.length;
 n.children.forEach((c,i)=>{if(c===f.group)return;if(c.userData.fsGlue){f.hide.push(c);return}const leg=i===3||i===4?i-2:0,look=f.own.has(c)?null:fsFarLook(c,leg);if(look===null)return;f.looks.push([c,leg,look]);f.hide.push(c);c.updateMatrix();walk(c,leg?new THREE.Matrix4():c.matrix.clone(),lists[leg])});
 lists.forEach((l,i)=>{const pos=[],nor=[],col=[],idx=[],v=new THREE.Vector3(),N=new THREE.Matrix3();for(const [g,M,c] of l){const P=g.attributes.position,Q=g.attributes.normal,at=pos.length/3;N.getNormalMatrix(M);for(let k=0;k<P.count;k++){v.fromBufferAttribute(P,k).applyMatrix4(M);pos.push(v.x,v.y,v.z);v.fromBufferAttribute(Q,k).applyMatrix3(N).normalize();nor.push(v.x,v.y,v.z);col.push(c.r,c.g,c.b)}for(let k=0,e=g.index?g.index.count:P.count;k<e;k++)idx.push(at+(g.index?g.index.getX(k):k))}
  const g=new THREE.BufferGeometry();g.setAttribute('position',new THREE.Float32BufferAttribute(pos,3));g.setAttribute('normal',new THREE.Float32BufferAttribute(nor,3));g.setAttribute('color',new THREE.Float32BufferAttribute(col,3));g.setIndex(idx);const m=f.group.children[i];m.geometry.dispose();m.geometry=g;m.visible=idx.length>0});f.built=true}
function fsFarPerson(n){if(fsFar.off||!fsFar.ready)return;let f=fsFarOf.get(n);try{
 const d=fsCullSphere.center.distanceTo(camera.position),u=n.userData;
 if(d<(f&&f.far?40:45)||u.police&&performance.now()<policeAttentionUntil){if(f)f.far=false;return}
 if(fsFar.frame!==renderer.info.render.frame){fsFar.frame=renderer.info.render.frame;fsFar.left=1}
 if(!f){f={far:false,built:false,wait:0,own:new Set(),times:new Map(),hidden:[],group:new THREE.Group(),set visible(on){for(const o of this.hidden)o.visible=true;this.hidden.length=0;this.group.visible=false;n.userData.fsFarNow=false}};f.group.visible=false;f.group.userData.noWorldCollision=true;for(let i=0;i<3;i++){const m=new THREE.Mesh(new THREE.BufferGeometry(),fsFar.mat);m.userData.noOutline=m.userData.noWorldCollision=true;f.group.add(m)}n.add(f.group);fsFarOf.set(n,f)}
 if(f.built&&--f.wait<0){f.wait=20;/* clothes or props changed: build again; a part that keeps moving (basketball) is drawn on its own from then on */
  if(f.count!==n.children.length)f.built=false;for(const [c,leg,look] of f.looks)if(fsFarLook(c,leg)!==look){f.built=false;const t=(f.times.get(c)||0)+1;f.times.set(c,t);if(t>3)f.own.add(c)}}
 if(!f.built){if(!fsFar.left)return;fsFar.left--;fsFarBuild(n,f)}
 f.far=true;fsCullList.push(f);u.fsFarNow=true;for(const o of f.hide)if(o.visible){o.visible=false;f.hidden.push(o)}
 for(const i of [1,2]){const leg=n.children[i+2],m=f.group.children[i];m.position.copy(leg.position);m.quaternion.copy(leg.quaternion);m.scale.copy(leg.scale)}f.group.visible=true;
 }catch(e){fsFar.off=true;if(f)f.visible=true;console.warn('FlippingSoundz: simple far people switched off',e)}}
```

**Part B.** Find this code (it appears exactly once):
```
mesh.userData.noWorldCollision=true;P.add(mesh);batches.push(
```
Replace it with:
```
mesh.userData.noWorldCollision=true;mesh.userData.fsGlue=true;P.add(mesh);batches.push(
```

**Part C.** Find this code (it appears exactly once):
```
if(p.parent||p!==scene||!b.P.visible)continue;
```
Replace it with:
```
if(p.parent||p!==scene||!b.P.visible||b.P.userData.fsFarNow)continue;
```

**Part D.** Find this code (it appears exactly once):
```
for(const m of [floor,panel]){const o=new THREE.Mesh(geo,m)
```
Replace it with:
```
for(const m of [floor,panel,fsFar.mat]){const o=new THREE.Mesh(geo,m)
```

**Part E.** Find this code (it appears exactly once):
```
.finally(()=>{geo.dispose();tex.dispose()})
```
Replace it with:
```
.finally(()=>{fsFar.ready=true;geo.dispose();tex.dispose()})
```

Apply all 5 parts together (they belong together).

**How to test:** On a phone, look down a long street by day and by night. People far away should look the same and their legs should move. Walk towards them: you should not see a change. Then talk to someone, and let the police chase you.

---

### #154: Safety net: if a save cannot be loaded, the autosave must not overwrite it
**Status:** 🟢 Done (`f1ab220`) · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `0aa81e9`
**Tested:** Browser test (PC): we made the loading crash on purpose. BEFORE: the DJ name and place were gone from the save AND the backup right after starting, without any message. AFTER: save and backup were unchanged, also after 35 seconds of playing, the message was shown, and once the crash was removed everything loaded and saving worked again. A damaged main save still loads from the backup. An old save loads completely (with all open suggestions applied). Not tested: a real phone.

**Problem (simple):** If a save can't be loaded completely (for example because of a new bug, like the Devil Suit one), the game says nothing and just goes on. The autosave then writes the half-loaded game over the good save after about 15 seconds, and later over the backup too. That is how a DJ name could be lost.

**What it does (use this if the code below no longer matches):** While a save is being loaded, saving is off. If loading works, saving goes on again as normal. If loading fails, saving stays off, a small message tells the player that the save is kept safe, and the error is written to the browser console. As soon as a save loads without errors (after the bug is fixed, or with RESTORE BACKUP), saving works again. New players without a save notice nothing.

**Part A.** Find this code (it appears exactly once):
```
playerSaveAvailable=false,preserveBackupOnNextSave=false;
```
Replace it with:
```
playerSaveAvailable=false,preserveBackupOnNextSave=false,fsSaveLocked=false;
/* the save could not be loaded completely: don't save over it, and tell the player */
function fsLockSave(on){fsSaveLocked=on;let n=document.querySelector('#fsSaveLockNotice');if(!on){n?.remove();return}if(n)return;n=document.createElement('div');n.id='fsSaveLockNotice';n.textContent='YOUR SAVE COULD NOT BE LOADED · It is kept safe. Saving is off until it works again. Please tell the maker of the game.';n.style.cssText='position:fixed;left:50%;bottom:8px;transform:translateX(-50%);z-index:30;max-width:92vw;padding:8px 12px;border:1px solid #ff8d6b;border-radius:8px;background:#2a1210;color:#ffd9c9;font:700 12px system-ui;text-align:center;pointer-events:none';document.body.appendChild(n)}
```

**Part B.** Find this code (it appears exactly once):
```
window.savePlayer=()=>{try{const next=JSON.stringify(playerSaveSnapshot());
```
Replace it with:
```
window.savePlayer=()=>{if(fsSaveLocked)return false;try{const next=JSON.stringify(playerSaveSnapshot());
```

**Part C.** Find this code (it appears exactly once):
```
const restoredFromBackup=saveKey===PLAYER_SAVE_BACKUP_KEY;
```
Replace it with:
```
const restoredFromBackup=saveKey===PLAYER_SAVE_BACKUP_KEY;fsSaveLocked=true;/* no saving while the save is only half loaded */
```

**Part D.** Find this code (it appears exactly once):
```
playerSaveLastAt=Date.now();if(restoredFromBackup)preserveBackupOnNextSave=true;
```
Replace it with:
```
playerSaveLastAt=Date.now();fsLockSave(false);if(restoredFromBackup)preserveBackupOnNextSave=true;
```

**Part E.** Find this code (it appears exactly once):
```
return true}catch(e){if(!quiet)say('Could not load player save
```
Replace it with:
```
return true}catch(e){console.error('FlippingSoundz: save could not be loaded:',e);fsLockSave(true);if(!quiet)say('Could not load player save
```

Apply all 5 parts together (they belong together).

**How to test:** Play, save and reload: everything is still there and there is no message. Start as a new player: saving works as normal. (The failing case is hard to make by hand; we tested it by making the loading crash on purpose.)

---

### #155: Saved and featured beats play without sound if you do not own the right studio gear
**Status:** 🟢 Done (`f1ab220`) · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `4f23b12`
**Tested:** Browser test (PC). BEFORE: in the street without studio gear, a saved beat with 22 drum hits per loop played 0 of them, and a featured beat 0 too, while the message said it was playing. AFTER: all 22 hits, and the featured beat plays. In the beat maker at home without gear everything stays silent and locked, and with only a Starter Drum Machine exactly the 4 basic drums play. Tested together with all our open suggestions (you also need #134 to hear the drums). Not tested on a real phone.

**Problem (simple):** Since the new studio locks, every drum that is locked in the beat maker is also silent when a finished beat is played. So if you have no drum machine placed in your home studio, PLAY on a saved beat or a featured beat plays (almost) nothing, although the game says you can play it anywhere in the city.

**What it does (use this if the code below no longer matches):** The locks only count while the beat maker is open on the screen. Everywhere else a beat plays all its drums. Making beats is locked exactly as before.

Find this code (it appears exactly once):
```
seqTracks.forEach(t=>{if(sequencerTrackUnlocked(t)&&t.steps.includes(seqStep)){
```
Replace it with:
```
const inMaker=panel&&!!document.querySelector('#content #beatMakerMode');/* the locks are for making beats; a finished beat always plays completely */
 seqTracks.forEach(t=>{if((!inMaker||sequencerTrackUnlocked(t))&&t.steps.includes(seqStep)){
```

**How to test:** With no gear in your home studio, open your beat library or the featured beats in the street and press PLAY: you hear the whole beat. In the beat maker, locked drums stay locked and silent.

---

### #156: Studio locks: samplers have no kick or snare, and some drum machines unlock nothing
**Status:** 🟢 Done (`f1ab220`) · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `4f23b12`
**Tested:** Browser test (PC) with 20 gear names. BEFORE: samplers and pad controllers gave no basic drums, and a Foundry Vintage Drum Machine placed in the home studio opened 0 of 128 buttons. AFTER: that one opens all 128, samplers and pad controllers open all drums, the Starter Drum Machine still opens only the 4 basic ones, and the knob, case and mixtape open nothing. Not tested on a real phone.

**Problem (simple):** A Compact Sampler, a BPC Pad Controller and the other pad controllers unlock the 808, BASS, PERC and OPEN HAT, but not KICK, SNARE, CLOSED HAT and CLAP. The hidden Foundry Vintage Drum Machine and the DIY Drum Pad Kit can unlock nothing at all, and the Vintage Underground Sampler does not open any drums.

**What it does (use this if the code below no longer matches):** Every drum machine, sampler and pad controller unlocks the 4 basic drums. All of them except the Starter Drum Machine and the DIY Drum Pad Kit also unlock the other drums. Things that only have a similar name (a knob, a case, a mixtape) unlock nothing. Your locks stay.

**Part A.** Find this code (it appears exactly once):
```
function hasStarterDrumMachine(){return installedGear(/starter drum machine|portable drum machine|analog drum machine|rare drum machine/i)}
```
Replace it with:
```
/* every playable drum machine, sampler or pad controller has the 4 basic drums; knobs, cases and records are not machines */
function hasStarterDrumMachine(){return installedGear(/^(?!.*(\bknob\b|\bcase\b|human drum machine)).*(drum machine|drum computer|drum pad kit|sampler|bpc|pad controller)/i)}
```

**Part B.** Find this code (it appears exactly once):
```
function hasAdvancedDrumMachine(){return installedGear(/analog drum machine|portable drum machine|rare drum machine|compact sampler|vintage sampler|bpc pad controller|pad controller/i)}
```
Replace it with:
```
function hasAdvancedDrumMachine(){return installedGear(/^(?!.*(\bknob\b|\bcase\b|human drum machine|starter drum machine)).*(drum machine|drum computer|sampler|bpc|pad controller)/i)}
```

Apply all 2 parts together (they belong together).

**How to test:** Place only a Compact Sampler in your home studio and open the beat maker: all drums work. With only a Starter Drum Machine: the 4 basic drums work and the rest stays locked, as before.

---

### #157: Your choice: public studios have their own drum machine, so new players can make their first beat
**Status:** 🟢 Done (`f1ab220`) · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `4f23b12`
**Tested:** Browser test (PC) as a new player in a public studio. BEFORE: 0 of 128 drum buttons worked, and SAVE BEAT still finished the first mission. AFTER: all 128 work, and at home without gear still 0. Not tested on a real phone.

**Problem (simple):** In a public studio every drum is locked too, until you own an apartment and have a drum machine placed there. A new player who goes to a studio for the first mission (make your first beat) can't press any drum button. They can still press SAVE BEAT, which finishes the mission with a beat they didn't make. Your mixer lock already works only at home. If you want it locked on purpose, skip this one.

**What it does (use this if the code below no longer matches):** In every building except your own apartment, all drums in the beat maker work, as if the studio has its own drum machine. At home you still need your own gear, so buying gear stays useful.

Find this code (it appears exactly once):
```
function sequencerTrackUnlocked(track){if(!track)return false;
```
Replace it with:
```
function sequencerTrackUnlocked(track){if(!track)return false;if(inRoom&&activeBuilding&&activeBuilding.type!=='apartment')return true;/* studios in the city have their own drum machines; at home you need your own */
```

**How to test:** Start as a new player, enter a studio and open FLIP THE KIT: all drum buttons work. In your own apartment without gear they are locked.

---

### #158: Playing a beat from the library erases the beat you are working on
**Status:** 🟡 Open · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: own beat KICK 1,2,3,4,6 at 77 BPM; after PLAY on a featured beat the Beatmaker and the save snapshot held the featured beat at 94 BPM. AFTER: own beat and 77 BPM back, also in the save snapshot, after two beats in a row, after a saved jam, after a Studio Hub restore and with a kit sound added in between. LOAD IN BEATMAKER and LOAD BEAT from a USB stick still replace the beat. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** You are making a beat and have not saved it yet. You open MY BEATS and press PLAY on another beat. That beat silently replaces yours in the Beatmaker, and the autosave keeps it that way. Your unsaved beat is gone.

**What it does (use this if the code below no longer matches):** The game remembers the beat you were working on while a library beat or a saved jam plays, and puts it back when you open the Beatmaker again. LOAD IN BEATMAKER still replaces it, as the button says.

**Part A.** Find this code (it appears exactly once):
```
let seqBpm=90,seqTimer=null,seqStep=0,beatSaved=false;
```
Replace it with:
```
let seqBpm=90,seqTimer=null,seqStep=0,beatSaved=false;
/* the beat you are working on is kept while a beat from the library or a saved jam plays */
let fsBeatDraft=null;function fsKeepBeatDraft(){if(!fsBeatDraft)fsBeatDraft={bpm:seqBpm,tracks:[...seqTracks]};fsBeatDraft.marked=false}function fsRestoreBeatDraft(){if(!fsBeatDraft)return;const added=fsBeatDraft.marked?seqTracks.filter(t=>!t.fsLibraryBeat):[];seqTracks.splice(0,seqTracks.length,...fsBeatDraft.tracks,...added);seqBpm=fsBeatDraft.bpm;fsBeatDraft=null}
```

**Part B.** Find this code (it appears exactly once):
```
say('That saved beat could not be found.');return false}window.stopPattern();
```
Replace it with:
```
say('That saved beat could not be found.');return false}window.stopPattern();if(playOnly)fsKeepBeatDraft();else fsBeatDraft=null;
```

**Part C.** Find this code (it appears exactly once):
```
const b=featuredBeatPresets[i];if(!b)return false;window.stopPattern();
```
Replace it with:
```
const b=featuredBeatPresets[i];if(!b)return false;window.stopPattern();if(playOnly)fsKeepBeatDraft();else fsBeatDraft=null;
```

**Part D.** Find this code (it appears exactly once):
```
seqBpm=THREE.MathUtils.clamp(Number(session.beat.bpm)||90,65,150);
```
Replace it with:
```
fsKeepBeatDraft();seqBpm=THREE.MathUtils.clamp(Number(session.beat.bpm)||90,65,150);
```

**Part E.** Find this code (it appears exactly once):
```
window.playPattern=()=>{window.stopPattern();
```
Replace it with:
```
window.playPattern=()=>{window.stopPattern();if(fsBeatDraft&&!fsBeatDraft.marked){for(const t of seqTracks)t.fsLibraryBeat=1;fsBeatDraft.marked=true}
```

**Part F.** Find this code (it appears exactly once):
```
say('Enter a room before opening the Beatmaker.');return} window.stopPattern();
```
Replace it with:
```
say('Enter a room before opening the Beatmaker.');return} window.stopPattern();fsRestoreBeatDraft();
```

**Part G.** Find this code (it appears exactly once):
```
say('USB BEAT HAS NO PLAYABLE TRACKS.');return}
```
Replace it with:
```
say('USB BEAT HAS NO PLAYABLE TRACKS.');return}fsBeatDraft=null;
```

**Part H.** Find this code (it appears exactly once):
```
say('Complete Mission 2 first to save its drum pattern.');return}
```
Replace it with:
```
say('Complete Mission 2 first to save its drum pattern.');return}fsRestoreBeatDraft();
```

**Part I.** Find this code (it appears exactly once):
```
if(!a.collabIdeaAdded){
  const ideas=[
```
Replace it with:
```
if(!a.collabIdeaAdded){
  fsRestoreBeatDraft();const ideas=[
```

**Part J.** Find this code (it appears exactly once):
```
bpm:seqBpm,tracks:seqTracks.map(t=>({...t,steps:[...t.steps]}))}}}
```
Replace it with:
```
bpm:fsBeatDraft?fsBeatDraft.bpm:seqBpm,tracks:(fsBeatDraft?fsBeatDraft.tracks:seqTracks).map(t=>({...t,steps:[...t.steps]}))}}}
```

**Part K.** Find this code (it appears exactly once):
```
if(restoredTracks.length)seqTracks.splice(0,seqTracks.length,...restoredTracks)}
```
Replace it with:
```
fsBeatDraft=null;if(restoredTracks.length)seqTracks.splice(0,seqTracks.length,...restoredTracks)}
```

Apply all 11 parts together (they belong together).

**How to test:** In a studio make a small beat and do not save it. MY LIBRARY → OPEN / PLAY MY BEATS → PLAY on a featured beat. Then press CREATE A BEAT: your own beat and BPM are back.

---

### #159: The BACK button shows an old page, so SELL and DELETE hit the wrong thing
**Status:** 🟡 Open · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Browser test (PC) with the real buttons. BEFORE: DELETE on BEAT B removed BEAT C; SELL on Chrome DJ Pin sold Dusty Crate Sticker. AFTER: BEAT B removed, Chrome DJ Pin sold, and the sold beat is no longer listed. Loop Exchange, Bunker and the gear stores use the same fix but BACK was not tested there one by one. BACK to the Beatmaker and mixer: BEFORE the screen did not match the beat, AFTER it does. Not tested: a real phone. Also tested together with all other open suggestions.

**Problem (simple):** If you sell a beat and press BACK, the beat library is an old copy. DELETE on BEAT B then deletes BEAT C for good. In Mara's shop, after a fusion and BACK, SELL sells a different item than the one on the card. The new Artist Beat Briefs page has it too: DELIVER on BEAT A delivers BEAT B. BACK to the Beatmaker or the mixer also shows an old copy: wrong steps lit, a BPM slider that does nothing, old mixer sliders.

**What it does (use this if the code below no longer matches):** BACK builds pages with BUY, SELL or DELETE buttons again, so each button belongs to the right item (updated on `d7f0795`: also the Artist Beat Briefs page). Other pages work as before. The Beatmaker and the mixer are opened fresh too.

Find this code (it appears exactly once):
```
const previous=fsNavHistory.pop();fsNavRestoring=true;show(previous);fsNavRestoring=false
```
Replace it with:
```
const previous=fsNavHistory.pop(),key=fsNavPageKey(previous);/* pages with BUY, SELL or DELETE buttons are built again, so every button still belongs to the right item */const live=[[/^mara.s studio supply/,'openRecordStore'],[/loop exchange/,'openLoopExchange'],[/^studio equipment store/,'openGearStore'],[/instrument store$/,'openInstrumentStore'],[/^bassline bunker/,'openBunkerSampleShop'],[/fusion lab$/,'openRecordEnhancer'],[/^producer business desk/,'openProducerBusinessDesk'],[/^my beats library/,'openBeatLibrary'],[/artist (request|beat briefs)/,'openArtistBeatBriefs']].find(x=>x[0].test(key));fsNavRestoring=true;try{if(live&&window[live[1]])window[live[1]]();else if(inRoom&&previous.includes('id="beatMakerMode"'))window.kit();else if(inRoom&&previous.includes('beatMixer"'))window.openVolumeMixer();else show(previous)}finally{fsNavRestoring=false}
```

**How to test:** Save 4 beats, open MY BEATS LIBRARY, go to the business desk, sell the first beat, press BACK and delete the second one. The right beat must be gone. Also: open the Beatmaker, open the mixer, press BACK: the steps and the BPM slider work.

---

### #160: Hidden district finds come back after every reload
**Status:** 🟡 Open · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Browser test (PC), all 9 finds collected, then two reloads. BEFORE: 9 finds, +495 XP, +270 coins and 9 items again after each reload. AFTER: nothing to collect after either reload. Not tested: a real phone. Also tested together with all other open suggestions.

**Problem (simple):** The 9 hidden finds (Rare Session Guitar, record crates and so on) can be collected again each time the page is opened. That gives endless items, XP and coins, and the game forgets which ones you really found.

**What it does (use this if the code below no longer matches):** After loading a save, the game reads again which finds and rumours you already have and hides those finds.

Find this code (it appears exactly once):
```
careerCounts=p.careerCounts&&typeof p.careerCounts==='object'?p.careerCounts:{};
```
Replace it with:
```
careerCounts=p.careerCounts&&typeof p.careerCounts==='object'?p.careerCounts:{};/* hidden district finds stay found after loading */fsDistrictCacheFound.clear();(Array.isArray(careerCounts.fsDistrictCacheFound)?careerCounts.fsDistrictCacheFound:[]).forEach(x=>fsDistrictCacheFound.add(x));fsDistrictRumoursHeard.clear();(Array.isArray(careerCounts.fsDistrictRumoursHeard)?careerCounts.fsDistrictRumoursHeard:[]).forEach(x=>fsDistrictRumoursHeard.add(x));fsDistrictCacheMeshes.forEach(g=>{g.visible=!fsDistrictCacheFound.has(g.userData.id)});
```

**How to test:** Collect a hidden find (for example the crate at the Boulevard), reload the page and go back. It must be gone.

---

### #161: An old tab can overwrite newer progress
**Status:** 🟡 Open · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Browser test (PC), the second tab was simulated (a second page of the same address wrote the newer save). BEFORE: the old tab wrote 100 coins over the newer 9000. AFTER: the old tab did not save, showed the message, and 9000 stayed; LOAD SAVE in the old tab loaded the 9000 and saving worked again. Not tested: two real tabs with the full game, and a real phone. Also tested together with all other open suggestions.

**Problem (simple):** If the game is open in two tabs, the old tab keeps saving its old progress every 15 seconds. It can overwrite everything you did in the newer tab.

**What it does (use this if the code below no longer matches):** The newest tab saves. An older tab stops saving and shows a message. Reload the old tab or press LOAD SAVE there to go on in it.

Find this code (it appears exactly once):
```
function fsLockSave(on){fsSaveLocked=on;let n=document.querySelector('#fsSaveLockNotice');if(!on){n?.remove();return}if(n)return;
```
Replace it with:
```
const fsTabId=Date.now()+'-'+Math.random();function fsClaimTab(){try{localStorage.setItem('FS_ACTIVE_TAB',fsTabId)}catch(e){}}fsClaimTab();/* the newest tab saves; an older tab stops, so it can't write old progress over new progress */window.addEventListener('storage',e=>{if(e.key==='FS_ACTIVE_TAB'&&e.newValue&&e.newValue!==fsTabId){fsLockSave(true);const n=document.querySelector('#fsSaveLockNotice');if(n)n.textContent='THE GAME IS OPEN IN ANOTHER TAB · Saving is off here. Play in the other tab, or reload this page to go on here.'}});
function fsLockSave(on){fsSaveLocked=on;let n=document.querySelector('#fsSaveLockNotice');if(!on){fsClaimTab();n?.remove();return}if(n)return;
```

**How to test:** Open the game in two tabs. The first tab must show a message. Play in the second, close it, reload the first: the newer progress must be there.

---

### #162: Mission 2 is undone after a reload if you did it before mission 1
**Status:** 🟡 Open · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Browser test (PC). BEFORE: mission gone after reload, one groove paid +500 XP and +195 coins again. AFTER: mission stays done after two reloads, replay pays 0. Not tested: a real phone. Also tested together with all other open suggestions.

**Problem (simple):** You can finish all 5 grooves through the Neon Exchange venue before mission 1 is done. After a reload the mission is open again, and playing one groove pays the full reward again, after each reload.

**What it does (use this if the code below no longer matches):** If all 5 grooves are cleared, the finished mission stays finished after loading.

Find this code (it appears exactly once):
```
if(!careerDone.has('city_explorer'))for(const id of ['sound_recreation','rhythm_hero']){
```
Replace it with:
```
if(!careerDone.has('city_explorer')&&!(Array.isArray(p.recreateStages)&&p.recreateStages.length>=5)/* mission 2 was really finished first: keep it */)for(const id of ['sound_recreation','rhythm_hero']){
```

**How to test:** New game: do the 5 grooves in The Neon Exchange, reload. Mission 2 must still be complete.

---

### #163: The piano mission can get stuck forever
**Status:** 🟡 Open · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Browser test (PC), notes hit automatically. BEFORE: 8 of 8 hits, mission still 0/1. AFTER: mission complete, +115 XP and +40 coins. Not tested: a real phone. Also tested together with all other open suggestions.

**Problem (simple):** If you pass piano level 1 before you start the mission Piano Falling Notes (for example during Keyboard Melody Tour), the mission never counts. You can play it again and again and it stays at 0/1.

**What it does (use this if the code below no longer matches):** Passing level 1 while the mission is active now always finishes the mission.

Find this code (it appears exactly once):
```
}else if(!old.cleared){
    if(pianoRecreation&&level===1&&activeCareerMission==='piano_recreation')careerProgress('piano_recreation_clear');
    else award(
```
Replace it with:
```
}else if(pianoRecreation&&level===1&&activeCareerMission==='piano_recreation')careerProgress('piano_recreation_clear');
   else if(!old.cleared){
    award(
```

**How to test:** Pass piano level 1 in Keyboard Melody Tour first. Then start the piano mission and pass level 1 again. The mission must be complete.

---

### #164: Long samples pile up on top of each other and keep playing after STOP
**Status:** 🟡 Open · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: 12-second sample, 120 BPM: 1, 2, 3, 4 copies playing at once after four bars; after STOP 4 copies still audible (level 0.08), also after leaving the building. AFTER: always 1 copy, after STOP 0 copies and silence (0.000). Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** If you add your own longer sound (a loop, a vocal, a melody) to a beat, a new copy starts every bar while the old copies are still playing. The sound turns into a mess. STOP only stops the steps: the samples keep playing until the file is finished, even after you close the menu and leave the building.

**What it does (use this if the code below no longer matches):** Each sample track plays one copy at a time (a new hit cuts off the old one, like a real sampler) and STOP also stops the samples of the beat.

**Part A.** Find this code (it appears exactly once):
```
beatSampleBuffers.set(id,b)}const src=audio.createBufferSource();src.buffer=b;const trackGain=audio.createGain();
```
Replace it with:
```
beatSampleBuffers.set(id,b)}/* a sample track of the beat plays one copy at a time and stops with the beat */const beatTrack=trackIndex!=null?seqTracks[trackIndex]:null;if(quiet&&trackIndex!=null&&!seqTimer)return;const src=audio.createBufferSource();src.buffer=b;if(beatTrack){try{fsBeatVoices.get(beatTrack)?.stop()}catch(e){}fsBeatVoices.set(beatTrack,src)}const trackGain=audio.createGain();
```

**Part B.** Find this code (it appears exactly once):
```
const samplerPlaybackSources=new Set(),collectiblePreviewSources=new Set();
```
Replace it with:
```
const samplerPlaybackSources=new Set(),collectiblePreviewSources=new Set(),fsBeatVoices=new Map();
```

**Part C.** Find this code (it appears exactly once):
```
window.stopPattern=()=>{if(seqTimer)clearTimeout(seqTimer);seqTimer=null;
```
Replace it with:
```
window.stopPattern=()=>{if(seqTimer)clearTimeout(seqTimer);seqTimer=null;for(const voice of fsBeatVoices.values()){try{voice.stop()}catch(e){}}fsBeatVoices.clear();
```

Apply all 3 parts together (they belong together).

**How to test:** Beatmaker: import a WAV or MP3 of 10 seconds or longer, press PLAY LOOP and let it run for 4 bars: you hear one clean copy. Press STOP: it is silent right away.

---

### #165: The microphone stays on after you leave the Vocal Booth or a beatbox challenge
**Status:** 🟡 Open · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE (fake microphone): still live after CLOSE and after leaving the building, STOP greyed out when coming back; HEAR MY VOICE stayed on after CLOSE and STOP MUSIC. AFTER: microphone ended within 1 second in both cases. Not tested with a real microphone, and not during a running beatbox challenge. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** Start a vocal recording at home and close the menu without STOP: the microphone stays on, even after you leave the building, and there is no way to stop it except reloading the game (STOP is greyed out when you come back). With HEAR MY VOICE at a beatboxer you keep hearing yourself after closing; even STOP MUSIC does not help.

**What it does (use this if the code below no longer matches):** The microphone switches off by itself when you leave the Vocal Booth or the beatbox page. An unfinished recording is dropped with a message.

**Part A.** Find this code (it appears exactly once):
```
fsVocalRecorder.start();document.querySelector('#vocalRecordBtn').disabled=true;
```
Replace it with:
```
fsVocalRecorder.start();const boothMic=fsVocalStream,boothWatch=setInterval(()=>{/* leaving the booth switches the microphone off */if(!boothMic.active){clearInterval(boothWatch);return}if(panel&&document.querySelector('#vocalStopBtn'))return;clearInterval(boothWatch);boothMic.getTracks().forEach(t=>t.stop());say('RECORDING STOPPED · Press STOP & SAVE TAKE before you leave the booth.')},300);document.querySelector('#vocalRecordBtn').disabled=true;
```

**Part B.** Find this code (it appears exactly once):
```
beatboxStream=await beatboxPermissionPromise}return beatboxStream}
```
Replace it with:
```
beatboxStream=await beatboxPermissionPromise}const mic=beatboxStream,micWatch=setInterval(()=>{/* leaving the beatbox page switches the microphone off */if(beatboxStream!==mic||!mic.active){clearInterval(micWatch);return}if(beatboxRunning||(panel&&document.querySelector('#beatboxMonitorButton')))return;clearInterval(micWatch);mic.getTracks().forEach(t=>t.stop());beatboxStream=null;if(beatboxMonitorOn){beatboxMonitorSource?.disconnect();beatboxMonitorGain?.disconnect();beatboxMonitorOn=false}},300);return beatboxStream}
```

Apply all 2 parts together (they belong together).

**How to test:** At home open the Vocal Booth, press START RECORDING, then CLOSE. The microphone sign in the browser tab goes away within a second. Same with HEAR MY VOICE at B-Bop.

---

### #166: Phone: swiping over a button does not scroll the menu
**Status:** 🟡 Open · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE (412x915, real touch events): swipe over text scrolls 135 px, over a button 0 px, mixer tabs 0, piano 0. AFTER: 135, 135, 135 and 105 px; a tap on a button still works. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** On a phone, a swipe that starts on a button does nothing: the page stays where it is. Many music screens (MY BEATS, the sampler, the jukebox, kits) are full of big buttons, so scrolling keeps getting stuck. The mixer tabs DELAY and COMPRESSOR and the lower and higher piano keys can only be reached by swiping exactly between the buttons.

**What it does (use this if the code below no longer matches):** Swiping over buttons in menus scrolls normally. The walking and camera buttons stay as they are.

Find this code (it appears exactly once):
```
#content button{min-height:40px;
```
Replace it with:
```
#content button{touch-action:manipulation;min-height:40px;
```

**How to test:** On the phone open MY BEATS, put your finger on a PLAY button and swipe up: the page scrolls. A normal tap still works.

---

### #167: Mission 2 gives no reward if another mission is being tracked
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Browser test (PC). BEFORE: last groove +340 XP, +91 coins, no badge. AFTER: +740 XP, +251 coins, badge received, the other mission still tracked. Not tested: a real phone. Also tested together with all other open suggestions.

**Problem (simple):** If you finish the last groove while another mission is tracked, Create the Sound is marked as done, but you never get its 400 XP, 160 coins and badge.

**What it does (use this if the code below no longer matches):** The mission reward is always paid. The other mission stays tracked.

Find this code (it appears exactly once):
```
careerProgress('drum_recreated');careerDone.add('sound_recreation');
```
Replace it with:
```
const otherMission=activeCareerMission;activeCareerMission='sound_recreation';/* pay the mission reward, also when another mission is tracked */careerProgress('drum_recreated');if(otherMission&&otherMission!=='sound_recreation'&&!careerDone.has(otherMission))activeCareerMission=otherMission;careerDone.add('sound_recreation');
```

**How to test:** Start Keyboard Melody Tour, go BACK TO RECREATION MISSIONS and clear all 5 grooves. You must get the big reward and the Sound Recreation Badge.

---

### #168: Meet the OG cannot be finished
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Browser test (PC), notes hit automatically. BEFORE: Sol only offers a jam session and the boombox, no way to finish. AFTER: button is there, 11 of 12 hits, mission complete and OG Gold Chain received. Also passed in a phone-size window (412x915). Not tested: a real phone. Also tested together with all other open suggestions.

**Problem (simple):** The mission says to do Sol's rhythm challenge, but Sol has no button for it.

**What it does (use this if the code below no longer matches):** While the mission is tracked, Sol has a button TAKE THE OG RHYTHM CHALLENGE. It opens the falling notes game that already belongs to this mission.

**Part A.** Find this code (it appears exactly once):
```
START A JAM SESSION</button>':'';
```
Replace it with:
```
START A JAM SESSION</button>':'',ogButton=u.isOG&&activeCareerMission==='meet_og'?'<button onclick="window.openFallingChallenge(&quot;drum&quot;)">TAKE THE OG RHYTHM CHALLENGE</button>':'';
```

**Part B.** Find this code (it appears exactly once):
```
'</b></p>'+jamButton+boomboxButton+
```
Replace it with:
```
'</b></p>'+ogButton+jamButton+boomboxButton+
```

Apply all 2 parts together (they belong together).

**How to test:** Track Meet the OG, talk to DJ Grandmaster Sol, take the challenge and pass it.

---

### #169: The Missing Record cannot be finished
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Browser test (PC), all three record crates collected. BEFORE: mission stayed at 0. AFTER: mission complete. Not tested: a crate found before the mission was available, and a real phone. Also tested together with all other open suggestions.

**Problem (simple):** The mission asks you to find a hidden record, but no record in the city counts for it.

**What it does (use this if the code below no longer matches):** Finding one of the three hidden record crates now counts. A crate you found earlier counts too, when you open the missions page.

**Part A.** Find this code (it appears exactly once):
```
careerProgress(isRecord?'hidden_record_crate':'hidden_music_gear',1,u.id);
```
Replace it with:
```
careerProgress(isRecord?'hidden_record_crate':'hidden_music_gear',1,u.id);if(isRecord)careerProgress('missing_record',1,u.id);
```

**Part B.** Find this code (it appears exactly once):
```
crafted_item:craftedItemUnlocks.size
```
Replace it with:
```
crafted_item:craftedItemUnlocks.size,
  missing_record:fsDistrictCacheDefs.filter(d=>d.kind==='record'&&fsDistrictCacheFound.has(d.id)).length
```

Apply all 2 parts together (they belong together).

**How to test:** Track The Missing Record and open a hidden record crate, for example the one in Southside. The mission must be complete.

---

### #170: One fusion can eat four items
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Browser test (PC) with the real buttons. BEFORE: 4 items used, among them a Gold Chain Item and Custom Patch that were not chosen. AFTER: only the 2 chosen items used. Not tested: a real phone. Also tested together with all other open suggestions.

**Problem (simple):** Press CONFIRM FUSION, then quickly BACK and CONFIRM FUSION again. The fusion runs twice and the second time it takes two other items from your inventory.

**What it does (use this if the code below no longer matches):** A fusion can only be confirmed once. Just before the items are used, the game checks that they are still the right ones.

**Part A.** Find this code (it appears exactly once):
```
const indexes=[...p.indexes],names=[...p.names],result=p.result;
```
Replace it with:
```
const indexes=[...p.indexes],names=[...p.names],result=p.result;pendingFusion=null;
```

**Part B.** Find this code (it appears exactly once):
```
indexes.sort((a,b)=>b-a).forEach(i=>inventory.splice(i,1));inventory.push(result.name);
```
Replace it with:
```
if(indexes.some((i,n)=>inventory[i]!==names[n])){say('Fusion cancelled · your inventory changed. Nothing was used.');return}
  indexes.sort((a,b)=>b-a).forEach(i=>inventory.splice(i,1));inventory.push(result.name);
```

Apply all 2 parts together (they belong together).

**How to test:** Do a fusion and press BACK while it is running. Only the two chosen items may be gone.

---

### #171: The search in the equipment store never shows results
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Browser test (PC). BEFORE: violin and microphone both showed the same 14 instruments. AFTER: 1 result for violin, 10 for microphone; CLEAR and the FURNITURE tab work. Not tested: a real phone. Also tested together with all other open suggestions.

**Problem (simple):** You type for example violin and press SEARCH, but the store always shows the normal instruments page.

**What it does (use this if the code below no longer matches):** The search results are no longer overwritten by the normal page.

Find this code (it appears exactly once):
```
if(tab==='instruments'){
```
Replace it with:
```
if(catalogQuery){/* keep the search results */}else if(tab==='instruments'){
```

**How to test:** Open the equipment store, search for microphone. You must see SEARCH RESULTS. CLEAR and the tabs must still work.

---

### #172: The beat plays slower than the BPM you set (worst on slow phones)
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: 120 BPM for 16 seconds: 111 steps, 2.1 s too late (the test browser is slow, so on a fast PC the difference is smaller). AFTER: 127 steps, 0.007 s late. Not measured on a phone. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** Every step of the beat starts a little late and the delays add up, so the beat is slower than the BPM on screen. The recording metronome does keep time, so beat and metronome drift apart while you record a jam.

**What it does (use this if the code below no longer matches):** The beat keeps its own clock: a late step no longer pushes all later steps back.

Find this code (it appears exactly once):
```
const tick=()=>{seqTimer=setTimeout(()=>{playSequenceStep();tick()},60000/seqBpm/4)};tick();syncNpcBeat()};
```
Replace it with:
```
let due=performance.now();const tick=()=>{const gap=60000/seqBpm/4;due=Math.max(due+gap,performance.now()-gap);/* fixed clock, so late steps do not add up */seqTimer=setTimeout(()=>{playSequenceStep();tick()},Math.max(0,due-performance.now()))};tick();syncNpcBeat()};
```

**How to test:** On the phone, play a beat at 120 BPM and count 8 bars with a stopwatch: that should take 16 seconds.

---

### #173: Phone upright: the action text is hidden behind the buttons
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Checked with screenshots and an overlap check at 412x915 and 360x640. BEFORE: covered by CROUCH, JUMP and ACTION. AFTER: no overlap. Sideways phone and tablet were already fine. Also tested together with all other open suggestions.

**Problem (simple):** On an upright phone the text such as PRESS E · SIT ON THE BENCH sits behind the CROUCH and ACTION buttons, so you can only read the middle of it.

**What it does (use this if the code below no longer matches):** Moves the text up, just above the buttons.

Find this code (it appears exactly once):
```
#prompt{bottom:145px;font-size:10px
```
Replace it with:
```
#prompt{bottom:212px;font-size:10px
```

**How to test:** Hold the phone upright and walk to a bench: the whole text can be read.

---

### #174: Phone held upright: Drum Hero missions with many drums do not fit on the screen
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE (412x915): 5 of 8 pads and 6 of 8 lanes visible at most. AFTER: 8 and 8 (screenshot checked). 9 of the 25 campaign missions use 8 lanes. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** In Drum Hero missions with 6 to 8 drums, only 5 lanes and 5 pads fit on an upright phone. Notes also fall in the lanes you cannot see, and those pads are off the screen, so you miss them.

**What it does (use this if the code below no longer matches):** On narrow screens all lanes and pads share the width, so all 8 are visible.

Find this code (it appears exactly once):
```
@media(max-width:520px){.dh-lane{flex-basis:58px}
```
Replace it with:
```
@media(max-width:520px){.dh-stage{gap:3px;padding:5px}.dh-lane{flex:1 1 0;min-width:0}.dh-lane strong{white-space:normal;font-size:7px;letter-spacing:0;height:26px}.dh-padrow{gap:3px}#content .dh-padrow button{flex:1 1 0;min-width:0;min-height:62px;padding:4px 0;font-size:8px;letter-spacing:0;overflow:hidden}
```

**How to test:** On the upright phone play the mode DRUM FILL CHALLENGE: you see 8 lanes and 8 pads.

---

### #175: Phone held sideways: Drum Hero and the piano games start with the pads off the screen
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE (844x390): hit line at 477 to 519 px and pads at 522 to 730 px on a screen of 390 px. AFTER: hit line and pads fully visible (pads end at 314 to 328 px) in Drum Hero, Mission 3 and Piano Recreation. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** On a sideways phone the game starts right away, but the hit line and the pads are below the screen. You must scroll down first, and by then you have already missed notes. In Mission 3 the falling notes and the pads do not even fit on the screen together.

**What it does (use this if the code below no longer matches):** On low screens the page jumps to the lanes when a round starts, so the lanes and pads are visible together. The Mission 3 explanation box between them is hidden there.

**Part A.** Find this code (it appears exactly once):
```
function dhPlaySound(lane,vol=.62){
```
Replace it with:
```
/* low screens (sideways phone): show the lanes and pads right away */
function fsShowStage(id){if(innerHeight<=560)requestAnimationFrame(()=>document.querySelector(id)?.scrollIntoView({block:'start'}))}
function dhPlaySound(lane,vol=.62){
```

**Part B.** Find this code (it appears exactly once):
```
<button onclick="window.openDrumHero()">EXIT DRUM HERO</button>');
```
Replace it with:
```
<button onclick="window.openDrumHero()">EXIT DRUM HERO</button>');fsShowStage('#dhStage');
```

**Part C.** Find this code (it appears exactly once):
```
document.querySelector('#fallStatus').textContent='Notes incoming · get ready!';
```
Replace it with:
```
document.querySelector('#fallStatus').textContent='Notes incoming · get ready!';fsShowStage('#careerRhythm');
```

**Part D.** Find this code (it appears exactly once):
```
.dh-padrow button:active{
```
Replace it with:
```
@media(max-height:560px){.dh-mission-brief{display:none}}
.dh-padrow button:active{
```

Apply all 4 parts together (they belong together).

**How to test:** Hold the phone sideways and start a Drum Hero mission: you see the lanes, the hit line and the pads without scrolling.

---

### #176: The jukebox plays your beats with the wrong sounds, and on top of other beats
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: a beat with a kit sound and a sample: 0 kit sounds, 0 samples, 4 replacement beeps; library beat and jukebox beat ran at the same time in both orders. AFTER: kit and sample sounds are played, 0 beeps, only one beat runs; STOP JUKEBOX stops it and leaves a library beat alone. Tested together with #158. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** Beats made with drum kits or your own samples sound wrong on the jukebox: every kit sound and sample is replaced by the same short beep. And if a beat is already playing, the jukebox beat starts on top of it, so you hear two beats at once.

**What it does (use this if the code below no longer matches):** The jukebox uses the same player as the rest of the game: right sounds, right volumes, one beat at a time. Needs #158 (otherwise the jukebox beat replaces the beat you are working on).

**Part A.** Find this code (it appears exactly once):
```
window.stopApartmentJukebox=()=>{if(apartmentJukeboxTimer)clearTimeout(apartmentJukeboxTimer);
```
Replace it with:
```
window.stopApartmentJukebox=()=>{if(apartmentJukeboxName)window.stopPattern();if(apartmentJukeboxTimer)clearTimeout(apartmentJukeboxTimer);
```

**Part B.** Find this code (it appears exactly once):
```
if(importedTrack&&!importedTrack.paused)importedTrack.pause();apartmentJukeboxName=beat.name;let step=0;const tracks=Object.fromEntries(beat.tracks.map(t=>[t.name,t.steps]));say('JUKEBOX · '+beat.name);const tick=()=>{if(apartmentJukeboxName!==beat.name)return;for(const [instrument,steps] of Object.entries(tracks))if(steps.includes(step))drum(instrument,.58);step=(step+1)%16;apartmentJukeboxTimer=setTimeout(tick,60000/beat.bpm/4)};tick()};
```
Replace it with:
```
if(importedTrack&&!importedTrack.paused)importedTrack.pause();/* same player as the Beatmaker: right sounds and one beat at a time */if(!window.loadSavedBeat(i,true))return;window.playPattern();apartmentJukeboxName=beat.name;say('JUKEBOX · '+beat.name)};
```

**Part C.** Find this code (it appears exactly once):
```
window.stopNpcStreetMusic?.();document.querySelectorAll('.seqStep.playing')
```
Replace it with:
```
apartmentJukeboxName='';window.stopNpcStreetMusic?.();document.querySelectorAll('.seqStep.playing')
```

**Part D.** Find this code (it appears exactly once):
```
say('Choose kicks, snares or hi-hats.');return}if(apartmentJukeboxTimer)
```
Replace it with:
```
say('Choose kicks, snares or hi-hats.');return}if(apartmentJukeboxName)window.stopPattern();if(apartmentJukeboxTimer)
```

**Part E.** Find this code (it appears exactly once):
```
window.playJukeboxTrack=id=>{window.stopCollectedSample?.();
```
Replace it with:
```
window.playJukeboxTrack=id=>{window.stopCollectedSample?.();if(apartmentJukeboxName)window.stopPattern();
```

**Part F.** Find this code (it appears exactly once):
```
say('Import a track from Street Performance first.');return}
```
Replace it with:
```
say('Import a track from Street Performance first.');return}if(apartmentJukeboxName)window.stopPattern();
```

Apply all 6 parts together (they belong together).

**How to test:** Save a beat with a sound from DEEP KICKS. Play it on the home jukebox: it sounds the same as in the Beatmaker. Press PLAY on a beat in MY BEATS, then play one on the jukebox: only one beat plays.

---

### #177: MIDI pads play and write into locked drums, and keep changing your beat after you close the Beatmaker
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE (fake MIDI pad, home, 0 drums unlocked): 3 hits gave 3 sounds, 3 steps and 3 lit squares; with the menu closed 2 hits still changed the beat. AFTER: 0 sounds, 0 steps, 0 changes. Not tested with a real MIDI device. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** At home without a drum machine the drums are locked for the mouse, but a MIDI pad still plays them, lights them up and writes them into the pattern. And after closing the Beatmaker every MIDI hit still secretly adds steps to your beat while you walk through the city.

**What it does (use this if the code below no longer matches):** MIDI follows the same locks as the mouse and only works while a menu is open.

**Part A.** Find this code (it appears exactly once):
```
if(kind===0x90&&v>0){
   const beatMode=
```
Replace it with:
```
if(kind===0x90&&v>0){
   if(!panel)return;
   const beatMode=
```

**Part B.** Find this code (it appears exactly once):
```
const row=beatDrumRow;if(row!==undefined){
```
Replace it with:
```
const row=beatDrumRow;if(row!==undefined&&seqTracks[row]&&!sequencerTrackUnlocked(seqTracks[row])){say('LOCKED TRACK · Install the required drum machine in your home studio.');return}if(row!==undefined){
```

Apply all 2 parts together (they belong together).

**How to test:** With a MIDI pad: at home without a drum machine, hit the kick pad: you see LOCKED TRACK and no square lights up. Close the menu, hit some pads, open the Beatmaker again: nothing was added.

---

### #178: Pad arrangements keep recording after STOP, and the timing goes wrong
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: 2 hits, STOP at 1.9 s, one more hit after STOP: saved 3 hits and 6.0 s, hits landed on steps 2, 4 and 12. AFTER: 2 hits, 2.5 s, steps 4 and 12. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** In the 16-pad sampler, hits after STOP RECORDING are still added to the arrangement. The waiting time until you press SAVE is counted too, so SEND TO DRUM SEQUENCER squeezes your performance into the first few steps.

**What it does (use this if the code below no longer matches):** STOP really stops the recording and the length is measured at STOP.

**Part A.** Find this code (it appears exactly once):
```
if(padArrangementRecording)padArrangementRecording.events.push(
```
Replace it with:
```
if(padArrangementRecording&&padArrangementRecording.duration==null)padArrangementRecording.events.push(
```

**Part B.** Find this code (it appears exactly once):
```
duration:Math.max(500,performance.now()-padArrangementRecording.startedAt),events:
```
Replace it with:
```
duration:padArrangementRecording.duration??Math.max(500,performance.now()-padArrangementRecording.startedAt),events:
```

Apply all 2 parts together (they belong together).

**How to test:** Record 2 pad hits, press STOP RECORDING, wait 5 seconds, tap a pad, press SAVE ARRANGEMENT: it says 2 hits and the length is right.

---

### #179: A jam with a city producer is saved with the wrong beat
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: jam over the BOOM BAP drums (kick 1, 8, 11), own Beatmaker had kick 16: the jam was saved with kick 16. AFTER: saved with kick 1, 8, 11. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** When you record a melody over the drums of a producer in the city, the saved jam does not contain those drums. It saves the pattern from your own Beatmaker, which was not playing at all. PLAY SESSION then sounds completely different.

**What it does (use this if the code below no longer matches):** The drums of the producer are saved with the jam.

Find this code (it appears exactly once):
```
{bpm,tracks:seqTracks.map(t=>({...t,steps:[...(t.steps||[])]}))}:null;const rec=
```
Replace it with:
```
{bpm,tracks:npcJamState?/* the drums of the producer you jam with */baseSeqTrackDefaults.map(t=>({...t,steps:[...((npcJamPatterns.find(p=>p.bpm===npcJamState.bpm)||npcJamPatterns[0]).tracks[t.name]||[])]})):seqTracks.map(t=>({...t,steps:[...(t.steps||[])]}))}:null;const rec=
```

**How to test:** Start a jam with a producer in the street, record a few notes, save, press PLAY SESSION: you hear the same drums as during the jam.

---

### #180: Piano: black and white keys look the same
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: white key, black key and pressed key had the same green background. AFTER: white, black and gold; screenshots of the Beatmaker and Piano Recreation checked. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** All piano keys are the same dark green, also in Piano Recreation, because the general button style is stronger than the piano style. You cannot see which keys are black or white, and a key does not light up when you play it.

**What it does (use this if the code below no longer matches):** White keys are white, black keys are black, and a key you play lights up again.

**Part A.** Find this code (it appears exactly once):
```
.pianoKey.white.down,.pianoKey.black.down{background:#e8b66e}
```
Replace it with:
```
#content .pianoKey{margin:0;padding:0;min-height:0;box-shadow:none;border-radius:0 0 6px 6px}#content .pianoKey:hover{transform:none}#content .pianoKey.white{background:#f2f0ea;color:#555;border:1px solid #8a8a8a;padding-bottom:6px}#content .pianoKey.black{background:#17191b;border:1px solid #000}#content .pianoKey.white.down,#content .pianoKey.black.down{background:#e8b66e}
```

**Part B.** Find this code (it appears exactly once):
```
.fallControls.pianoFallControls button{flex:1;min-width:0;min-height:88px;margin:0;border-radius:0 0 7px 7px;border:1px solid #9aa5a3;background:
```
Replace it with:
```
.fallControls.pianoFallControls button,#content .fallControls.pianoFallControls button{flex:1;min-width:0;min-height:88px;margin:0;border-radius:0 0 7px 7px;border:1px solid #9aa5a3;background:
```

Apply all 2 parts together (they belong together).

**How to test:** Open the Beatmaker: the piano has white and black keys, and a key turns gold when you press it.

---

### #181: Record shops: 6 of the 9 search crates cannot be reached
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Tested in headless Edge (desktop) by mapping every spot you can walk to from the entrance. BEFORE: 6 of 9 crates out of reach (nearest spot 2.94 to 7.65 away, 2.65 needed) in all 6 record shops. AFTER: 9 of 9 reachable, checked in Corner Studio Supplies only (all six shops use the same room). Not tested on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** In every record shop the back part is closed off. The aisles are a little too narrow for the player, so you see HUNT GEAR / HUNT SAMPLES signs you can never walk to. Only 3 of the 9 crates can be searched.

**What it does (use this if the code below no longer matches):** In record shops only, the player may walk closer to furniture (0.45 instead of 0.68). All aisles open up.

Find this code (it appears exactly once):
```
function interiorBlocked(x,z){const r=.68;
```
Replace it with:
```
function interiorBlocked(x,z){const r=activeBuilding?.type==='record'?.45:.68;/* record shops: the aisles are narrow, so walk closer to the furniture */
```

**How to test:** Go into Corner Studio Supplies and walk to the crates at the back and sides. You can reach and search all 9.

---

### #182: Record shop: E near the front throws you out instead of searching or talking
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: at (2.3, 4.4) with the text TALK TO MARA (another run: SEARCH HUNT GEAR), E left the shop. AFTER: E opens Mara's shop, and E at the doorway still leaves. The search distance change itself (2.65 to 2.85) was not tested on its own. Also tested together with all other open suggestions.

**Problem (simple):** Near the front of a record shop the screen says TALK TO MARA or SEARCH, but pressing E (phone: ACTION) puts you out on the street. This is also so on the spot where you come in.

**What it does (use this if the code below no longer matches):** Removes the extra exit rule. The normal exit at the doorway (where it says EXIT) still works. Searching a crate now works from the same distance as the text shows it.

**Part A.** Find this code (it appears exactly once):
```
if(avatar.position.z>3.9){window.exitBuilding();return;}const counterZone=
```
Replace it with:
```
const counterZone=
```

**Part B.** Find this code (it appears exactly once):
```
const dig=storeDigSpots.filter(x=>!x.used&&avatar.position.distanceTo(x.position)<2.65)
```
Replace it with:
```
const dig=storeDigSpots.filter(x=>!x.used&&avatar.position.distanceTo(x.position)<2.85)
```

Apply all 2 parts together (they belong together).

**How to test:** Go into a record shop and press E right away: Mara's shop opens. Walk to the doorway until it says EXIT and press E: you leave.

---

### #183: Police cannot catch you at the illegal spray walls
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Officer simulated for up to 22 game seconds, player standing still, 28 runs per wall. BEFORE: caught 6 of 28 (Backstreet) and 8 of 28 (Cipher Yard). AFTER: 28 of 28 at both, average 5.5 s and 6.4 s, never inside a wall. Some of the 28 spots repeat. The chase was started by the test, not by really spraying; a running player was not tested. Also tested together with all other open suggestions.

**Problem (simple):** After you spray the Backstreet wall or the Cipher Yard wall, the officer runs to the back of the wall and gets stuck there. If you just stay standing on the spraying side, you are almost never caught. This is a side effect of the earlier fix that stopped officers walking through walls.

**What it does (use this if the code below no longer matches):** The officer picks one way round the wall and keeps going that way. If that does not work, they try the other way.

Find this code (it appears exactly once):
```
for(const a of [.7,-.7,1.4,-1.4]){const c=Math.cos(a),s=Math.sin(a),sx=mx*c-mz*s,sz=mx*s+mz*c;if(!npcSpotBlocked(n.position.x+sx,n.position.z+sz,n)){mx=sx;mz=sz;ok=true;break}}if(!ok){mx=0;mz=0}}
```
Replace it with:
```
/* walk along the wall and keep going the same way round until the end of it, so officers do not get stuck in front of a wall */const go=side=>{for(const a of [.4,.8,1.2,1.6,2,2.5,3]){const c=Math.cos(a*side),s=Math.sin(a*side),sx=mx*c-mz*s,sz=mx*s+mz*c;if(!npcSpotBlocked(n.position.x+sx,n.position.z+sz,n))return{a,sx,sz}}return null};if(!(u.chaseTurn>performance.now())){const l=go(1),r=go(-1);u.chaseSide=!r||(l&&l.a<=r.a)?1:-1}u.chaseTurn=performance.now()+1500;u.chaseTime=(u.chaseTime||0)+dt;if(u.chaseTime>1.2){/* no progress: try the other way round */if(Math.hypot(n.position.x-(u.chaseX??999),n.position.z-(u.chaseZ??999))<1)u.chaseSide*=-1;u.chaseTime=0;u.chaseX=n.position.x;u.chaseZ=n.position.z}const way=go(u.chaseSide)||go(-u.chaseSide);if(way){mx=way.sx;mz=way.sz;ok=true}if(!ok){mx=0;mz=0}}
```

**How to test:** Spray the Backstreet wall and stay there: the officer walks around the wall and catches you after about 5 seconds. Running away still works.

---

### #184: Trying on clothes many times can turn the whole game picture off
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** 24 clicks. BEFORE: game picture lost once on desktop and once on phone size, 16 3D views still alive (in one desktop run it was not lost, it depends on browser clean-up); the preview still drew 43 frames in 0.8 s after closing. AFTER: never lost, 1 view alive, 0 frames after closing. The picture came back by itself in the test; a real phone may behave worse, not tested. Also tested together with all other open suggestions.

**Problem (simple):** Each PREVIEW ITEM click in Fresh Fits makes a new 3D view and does not give the old one back. Browsers only allow a few. After about 13 to 18 clicks on the phone test, the browser switched off the picture of the game itself for a moment. Also, the preview keeps drawing after you close the shop, which costs speed.

**What it does (use this if the code below no longer matches):** Gives the old 3D view back at once, and stops drawing the preview when the shop is closed.

**Part A.** Find this code (it appears exactly once):
```
wardrobePreview3DState.renderer?.dispose();wardrobePreview3DState=null;}
```
Replace it with:
```
wardrobePreview3DState.renderer?.dispose();wardrobePreview3DState.renderer?.forceContextLoss();/* give the graphics memory back at once: browsers allow only a few 3D views */wardrobePreview3DState=null;}
```

**Part B.** Find this code (it appears exactly once):
```
const animate=now=>{if(!host.isConnected){renderer.dispose();return;}state.raf=requestAnimationFrame(animate);
```
Replace it with:
```
const animate=now=>{if(!host.isConnected){renderer.dispose();renderer.forceContextLoss();if(wardrobePreview3DState===state){state.observer?.disconnect();wardrobePreview3DState=null}return;}state.raf=requestAnimationFrame(animate);if(!host.getClientRects().length)return;/* shop closed: do not keep drawing */
```

Apply all 2 parts together (they belong together).

**How to test:** Open Fresh Fits and tap PREVIEW ITEM on 25 items. The preview keeps working and the city is still there when you close the shop.

---

### #185: Changing the graphics quality breaks the shadows
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Counted pixels of the player's own shadow. BEFORE: HIGH 812, MEDIUM 0. AFTER: HIGH 829, MEDIUM 797, LOW 0, HIGH again 790, MEDIUM after LOW 801. Start on LOW, then HIGH: BEFORE 2 pixels, AFTER 846. Phones have no shadows, so nothing changes there. Also tested together with all other open suggestions.

**Problem (simple):** On a computer: HIGH to MEDIUM makes shadows disappear. LOW leaves an old shadow on the ground. If the game starts on LOW and you choose HIGH, there are no shadows until you reload. Section 4 of NOTES.md mentions this only as "sharpness does not change", but it is worse than that.

**What it does (use this if the code below no longer matches):** Removes the old shadow picture when the size changes, and really switches shadows off on LOW and on again on MEDIUM / HIGH.

Find this code (it appears exactly once):
```
sun.shadow.mapSize.set(shadowSize,shadowSize);sun.shadow.camera.updateProjectionMatrix();
```
Replace it with:
```
sun.castShadow=renderer.shadowMap.enabled;/* shadows off = no old shadow stays behind; shadows on = they come back at once */if(sun.shadow.map&&sun.shadow.map.width!==shadowSize){sun.shadow.map.dispose();sun.shadow.map=null}sun.shadow.mapSize.set(shadowSize,shadowSize);sun.shadow.camera.updateProjectionMatrix();
```

**How to test:** On a computer in daylight, switch HIGH, MEDIUM, LOW, HIGH. Your shadow is there on HIGH and MEDIUM, gone on LOW, and comes back.

---

### #186: Spray walls: no text on screen, and E opens the wall instead of talking or picking up
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: no text at all 7 walls; person and pickup beside the Practice Wall: text said TALK / INTERACT, E opened the wall. AFTER: text at 6 walls (at the 7th a person stood closer and E talked to them, as intended), person and pickup work. Tested on desktop; the phone button label was not checked separately. When somebody stands right at the wall, step a bit to the side to spray. Also tested together with all other open suggestions.

**Problem (simple):** At a spray wall nothing tells you that E does something. And when a person or a find is near the wall, the screen says TALK TO ... or INTERACT, but E opens the spray wall, so you cannot talk or pick up there.

**What it does (use this if the code below no longer matches):** Shows PRESS E · SPRAY THIS WALL (phone button: SPRAY) and SPRAY CAN CRATE. A person or find right next to you goes first.

**Part A.** Find this code (it appears exactly once):
```
function interact(){if(panel)return;
```
Replace it with:
```
function fsSprayWallNear(){/* the spray wall or can crate that E uses here; a person or item right next to you goes first */if(inRoom)return null;const p=avatar.position,flat=o=>Math.hypot(p.x-o.x,p.z-o.z);for(const z of graffitiZones){const wall=flat(z);if(flat({x:z.supplyX??z.x+4.25,z:z.z+.15})<2.5)return{zone:z,crate:true};if(wall<6){const close=o=>{const d=flat(o.position);return d<2.2&&d<wall};if(npcs.some(close)||pickups.some(o=>o.visible&&close(o)))return null;return{zone:z,crate:false}}}return null}
function interact(){if(panel)return;
```

**Part B.** Find this code (it appears exactly once):
```
if(avatar.position.distanceTo(new THREE.Vector3(z.x,0,z.z))<6){graffitiBoard(z);return;}
```
Replace it with:
```
if(avatar.position.distanceTo(new THREE.Vector3(z.x,0,z.z))<6){if(!fsSprayWallNear())break;graffitiBoard(z);return;}
```

**Part C.** Find this code (it appears exactly once):
```
if(actionBtn){actionBtn.textContent=sitting?'STAND UP':'SIT';actionBtn.style.opacity='1'}}}
```
Replace it with:
```
if(actionBtn){actionBtn.textContent=sitting?'STAND UP':'SIT';actionBtn.style.opacity='1'}}else if(!ballNear&&!(near?.userData?.door&&dist<4.5)){/* spray walls and can crates: show what E does here */const w=fsSprayWallNear();if(w){prompt.style.display='block';prompt.textContent=w.crate?'PRESS E · SPRAY CAN CRATE':'PRESS E · SPRAY THIS WALL';if(actionBtn){actionBtn.textContent=w.crate?'CANS':'SPRAY';actionBtn.style.opacity='1'}}}}
```

Apply all 3 parts together (they belong together).

**How to test:** Stand at the Legal Practice Wall: the text appears and E opens the wall. If somebody stands next to you there, E talks to them.

---

### #187: Studio Hopper counts the same studio five times
**Status:** 🟡 Open · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Browser test (PC). BEFORE: 5 visits to Bedroom Studio finished the mission. AFTER: it counts 1; visiting all studios finishes it. Not tested: a real phone. Also tested together with all other open suggestions.

**Problem (simple):** The mission says visit 5 different studios, but going in and out of one studio 5 times is enough when the mission is not tracked.

**What it does (use this if the code below no longer matches):** Each studio counts once.

Find this code (it appears exactly once):
```
}else value=Math.min(target,(careerCounts[sm.id]||0)+amount);
```
Replace it with:
```
}else if(event==='studio_visit'){if(!detail||studioVisits.has(detail))return;studioVisits.add(detail);value=Math.min(target,studioVisits.size);/* five different studios */
  }else value=Math.min(target,(careerCounts[sm.id]||0)+amount);
```

**How to test:** Without tracking the mission, enter Bedroom Studio 5 times. It must count as 1.

---

### #188: Sold gear stays in your home studio until you reload
**Status:** 🟡 Open · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Browser test (PC) with the real buttons. BEFORE: after selling the microphone to Mara and a mixer at the Loop Exchange, both were still in the home studio list and the game said there is a microphone. AFTER: both gone at once. Not tested: gear used up in a fusion or given to a producer (same check), and a real phone. Also tested together with all other open suggestions.

**Problem (simple):** If you sell a microphone that stands in your home studio, the game still thinks it is there (also for beat contracts). After a reload it is suddenly gone.

**What it does (use this if the code below no longer matches):** When the game saves, gear you no longer own is taken out of the home studio list.

Find this code (it appears exactly once):
```
window.savePlayer=()=>{if(fsSaveLocked)return false;try{
```
Replace it with:
```
window.savePlayer=()=>{if(fsSaveLocked)return false;/* gear that was sold or fused is not in the home studio any more */for(let i=studioEquipment.length-1;i>=0;i--)if(!inventory.includes(studioEquipment[i]))studioEquipment.splice(i,1);try{
```

**How to test:** Place the Studio Microphone at home, sell it to Mara. The vocal booth and the contracts must no longer count it.

---

### #189: LOAD SAVE inside a building puts you at the wall of that room
**Status:** 🟡 Open · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Browser test (PC). BEFORE: still in the room, at its left wall. AFTER: outside at the saved spot and able to walk. Not tested: a real phone. Also tested together with all other open suggestions.

**Problem (simple):** If you press LOAD SAVE while you are inside a building, you stay in the room and are pushed against the wall. You are not where you saved.

**What it does (use this if the code below no longer matches):** The game leaves the building first and then puts you at the saved place.

Find this code (it appears exactly once):
```
avatar.position.set(THREE.MathUtils.clamp(Number(d.player.x)||0,-108,108)
```
Replace it with:
```
if(inRoom)window.exitBuilding();avatar.position.set(THREE.MathUtils.clamp(Number(d.player.x)||0,-108,108)
```

**How to test:** Save outside, enter a store, press LOAD SAVE. You must be outside at the saved place.

---

### #190: LOAD DRUM HERO PATTERN does nothing you can see at home
**Status:** 🟡 Open · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: at home a message to visit a studio, 0 squares lit and 90 BPM on screen while the game already used the new pattern at 92. AFTER: 4 squares lit, 92 BPM. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** In the Beatmaker at home the button says: visit a city studio. But it did change your beat; the squares and the BPM on screen just stay the old ones.

**What it does (use this if the code below no longer matches):** The button also works at home and shows the loaded pattern.

Find this code (it appears exactly once):
```
if(inRoom&&activeBuilding?.type==='studio'){window.openKit();say('DRUM HERO PATTERN
```
Replace it with:
```
if(inRoom&&['studio','apartment'].includes(activeBuilding?.type)){window.openKit();say('DRUM HERO PATTERN
```

**How to test:** Finish Drum Hero mission 3, open the Beatmaker at home and press LOAD DRUM HERO PATTERN: the squares change right away.

---

### #191: An empty beat can be saved: +35 rep and it counts as the beat for Kairo
**Status:** 🟡 Open · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: beat with 0 hits saved, +35 rep, Kairo went to the next step. AFTER: not saved, +0, Kairo unchanged. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** Press CLEAR and then SAVE BEAT: a beat with 0 hits is saved. You get +35 producer rep, mission progress, and Kairo loves it. Changing the BPM makes it a new beat again.

**What it does (use this if the code below no longer matches):** An empty beat cannot be saved.

Find this code (it appears exactly once):
```
if(fsBusinessSoldBefore(snapshot)){
```
Replace it with:
```
if(!snapshot.tracks.some(t=>t.steps.length)){say('This beat is still empty · switch on some steps first.');return}if(fsBusinessSoldBefore(snapshot)){
```

**How to test:** Press CLEAR, then SAVE BEAT: you get a message and nothing is saved.

---

### #192: Drum Hero: all pads are dead after closing Mission 3 halfway
**Status:** 🟡 Open · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: from the campaign to Mission 3, 3 times BACK and START MISSION: hits still went to the old lesson (MISS WRONG DRUM). AFTER: hits reach the new mission. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** Close a Mission 3 lesson halfway, or walk back out of it with ← BACK, and start a normal Drum Hero mission from the campaign page: every hit is sent to the old lesson. The pads do nothing and you score 0%.

**What it does (use this if the code below no longer matches):** Starting a normal Drum Hero mission ends the old lesson first.

Find this code (it appears exactly once):
```
const pattern=dhPattern(m,mode),bpm=
```
Replace it with:
```
dhCareer2StopLoop();dhCareer2State=null;const pattern=dhPattern(m,mode),bpm=
```

**How to test:** Open the campaign, go to the missions, start Mission 3, press ← BACK until you see the campaign again and start a mission: the pads react.

---

### #193: Your imported music is much too quiet at a lower game volume
**Status:** 🟡 Open · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: song level 0.186 at 80% and 0.046 at 40% (4 times quieter). AFTER: 0.232 and 0.116 (2 times quieter, as expected). Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** For imported songs the game volume is applied twice. At 40% volume a song plays at only 16%, while beats play at 40%.

**What it does (use this if the code below no longer matches):** The game volume is applied once, like for all other sounds.

**Part A.** Find this code (it appears exactly once):
```
importedTrackGain=audio.createGain();importedTrackGain.gain.value=(gameSettings.volume||80)/100;
```
Replace it with:
```
importedTrackGain=audio.createGain();importedTrackGain.gain.value=1;/* the master volume already does the rest */
```

**Part B.** Find this code (it appears exactly once):
```
if(importedTrackGain&&audio)importedTrackGain.gain.setTargetAtTime((gameSettings.volume||80)/100,
```
Replace it with:
```
if(importedTrackGain&&audio)importedTrackGain.gain.setTargetAtTime(1,
```

**Part C.** Find this code (it appears exactly once):
```
importedTrack.currentTime=0;if(importedTrackGain)importedTrackGain.gain.setTargetAtTime((gameSettings.volume||80)/100,
```
Replace it with:
```
importedTrack.currentTime=0;if(importedTrackGain)importedTrackGain.gain.setTargetAtTime(1,
```

Apply all 3 parts together (they belong together).

**How to test:** Play an imported song on the jukebox and set the volume to 40%: the song is about half as loud as at 80%, not almost silent.

---

### #194: Phone: a message can block the HQ / MENU button
**Status:** 🟡 Open · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** 412x915, tap point where message and button overlap. BEFORE: the message gets the tap. AFTER: the menu button gets it. Also tested together with all other open suggestions.

**Problem (simple):** On an upright phone, messages such as "Entered ..." lie over the HQ / MENU button for 3 seconds. A tap there does nothing.

**What it does (use this if the code below no longer matches):** Taps go through the message to the button under it.

Find this code (it appears exactly once):
```
#toast{min-width:min(340px
```
Replace it with:
```
#toast{pointer-events:none;min-width:min(340px
```

**How to test:** On an upright phone walk into a shop and tap HQ / MENU at once, also where the message covers it.

---

### #195: The C key does not crouch
**Status:** 🟡 Open · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: C = WALK, CTRL = CROUCH. AFTER: C = CROUCH, CTRL = CROUCH, let go = WALK. Also tested together with all other open suggestions.

**Problem (simple):** The help text says CTRL / C is crouch, but C does nothing. CTRL + W also closes the browser tab, so C is the safe key.

**What it does (use this if the code below no longer matches):** C now crouches, like CTRL.

**Part A.** Find this code (it appears exactly once):
```
{const crouch=!!(keys.control||keys.ctrl||keys.crouch),run=!!(keys.shift||keys.run);setMoveMode(
```
Replace it with:
```
{const crouch=!!(keys.control||keys.ctrl||keys.crouch||keys.c),run=!!(keys.shift||keys.run);setMoveMode(
```

**Part B.** Find this code (it appears exactly once):
```
const crouch=!!(keys.control||keys.ctrl||keys.crouch),running=!crouch&&
```
Replace it with:
```
const crouch=!!(keys.control||keys.ctrl||keys.crouch||keys.c),running=!crouch&&
```

Apply all 2 parts together (they belong together).

**How to test:** On a computer hold C and walk: the player crouches and moves slowly.

---

### #196: Player keeps walking after you switch to another window
**Status:** 🟡 Open · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: after the window lost focus W stayed pressed and the player kept moving. AFTER: W is released, the player stops (moved 0.01 in the next second, 1.21 before the fix), and pressing W again walks again. The focus loss was simulated. Also tested together with all other open suggestions.

**Problem (simple):** If you hold W and switch to another window (alt-tab), the game never hears that you let go. The player keeps walking by themselves.

**What it does (use this if the code below no longer matches):** Lets go of all keys when the game window loses focus.

Find this code (it appears exactly once):
```
let drag=false,last=0;renderer.domElement.addEventListener('pointerdown'
```
Replace it with:
```
addEventListener('blur',()=>{/* window lost the focus: the key-up never arrives, so let go of all keys */for(const k in keys)keys[k]=false;refreshMoveMode()});let drag=false,last=0;renderer.domElement.addEventListener('pointerdown'
```

**How to test:** On a computer hold W, press alt-tab, let go of W, look at the game: the player has stopped.

---

### #197: Your choice: Endless XP with crew art, saved artwork and the chop lesson
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** Browser test (PC). BEFORE: 10 crew clicks = 350 XP, 10 times saving the same artwork = 400 XP. AFTER: 35 XP and 40 XP. Chop lesson, 5 times: 375 XP before, 275 XP after (that includes the rewards for missions it completes). Not tested: a real phone. Also tested together with all other open suggestions.

**Problem (simple):** You can press ADD MY CREW ART or SAVE ARTWORK again and again without doing anything new, and repeat the 3-click chop lesson. Each time you get XP and coins.

**What it does (use this if the code below no longer matches):** Crew art pays once per wall. Artwork that is already saved, without changes, can't be saved again. The chop lesson pays once. Everything can still be used as often as you want.

**Part A.** Find this code (it appears exactly once):
```
graffitiCrewCount++;const e=graffitiCanvases[id]
```
Replace it with:
```
graffitiCrewCount++;const crewPaid=Array.isArray(careerCounts.crewMuralWalls)?careerCounts.crewMuralWalls:[],firstCrew=!crewPaid.includes(id);if(firstCrew){crewPaid.push(id);careerCounts.crewMuralWalls=crewPaid}const e=graffitiCanvases[id]
```

**Part B.** Find this code (it appears exactly once):
```
e.tex.needsUpdate=true;award(35,5);
```
Replace it with:
```
e.tex.needsUpdate=true;if(firstCrew)award(35,5);/* one reward per wall */
```

**Part C.** Find this code (it appears exactly once):
```
data:muralCanvas.toDataURL('image/png')};
```
Replace it with:
```
data:muralCanvas.toDataURL('image/png')};if(muralSaved.some(x=>x.data===art.data)){say('This artwork is already saved · change it first.');return}
```

**Part D.** Find this code (it appears exactly once):
```
careerProgress('chop_complete');award(25,5);
```
Replace it with:
```
careerProgress('chop_complete');if(!careerCounts.chopLessonPaid){careerCounts.chopLessonPaid=true;award(25,5)}
```

Apply all 4 parts together (they belong together).

**How to test:** Press ADD MY CREW ART 10 times on one wall. Only the first one may give XP.

---

### #198: Your choice: Jam Section: the 3-octave piano is gone, only 8 keys are left
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: 8 plain keys, no black keys. AFTER: 22 white and 15 black keys; a black key is recorded (1 note). The computer keys A, S, D and F still play a note each. Colours need #180. Tested in headless Edge on Windows with the hooked build; not heard by a person and not tried on a real phone. Also tested together with all other open suggestions.

**Problem (simple):** The Jam Section used to have the big piano with black keys (#18). Since the piano was moved to the Beatmaker, the Jam Section only shows 8 plain buttons, without black keys and without other octaves.

**What it does (use this if the code below no longer matches):** The big piano shows up in the Jam Section again. The computer keys A to K keep playing notes there.

**Part A.** Find this code (it appears exactly once):
```
const section=document.querySelector('#content .fsPianoSection');if(!section)return;
```
Replace it with:
```
const section=document.querySelector('#content .fsPianoSection')||document.querySelector('#content .jamSessionPanel');if(!section)return;
```

**Part B.** Find this code (it appears exactly once):
```
document.querySelector('#content .key'))window.note(n)
```
Replace it with:
```
document.querySelector('#content .key,#content .jamSessionPanel'))window.note(n)
```

Apply all 2 parts together (they belong together).

**How to test:** Open the Jam Section: you see 3 octaves with black keys. Record a melody with black keys and play it back.

---

### #199: Your choice: New game: a street post stands exactly in front of the player
**Status:** 🟡 Open · **Severity:** Low · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `30f9326`
**Tested:** BEFORE: post covers the player on phone and tablet pictures. AFTER: phone picture is clear, and the start spot is free to walk. Also tested together with all other open suggestions.

**Problem (simple):** The very first picture of the game shows a dark post right through the middle of the player.

**What it does (use this if the code below no longer matches):** Starts a new player 1.8 to the side, so you see them completely. Saved players keep their own place.

Find this code (it appears exactly once):
```
avatar.position.set(0,0,10);let activeParkRide=null,
```
Replace it with:
```
avatar.position.set(1.8,0,10);/* a bit to the side: a street post stood exactly between the camera and the player */let activeParkRide=null,
```

**How to test:** Start without a save: the player is fully visible.

---

### #200: Players who already sold beats start at 0 studio prestige
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `cadab1c`
**Tested:** **Tested in headless Edge (PC and phone size), with all other open suggestions applied too.** Not tried on a real phone. A player with 12 old sales: BEFORE 0 REP, AFTER 204 REP (City Recognised). Reloading does not add points again.

**Problem (simple):** The new Studio Prestige only counts beats sold after the update. Someone who already sold many beats still sees "Bedroom Studio · 0 STUDIO REP · JUST GETTING STARTED", while those sales are in their sales history.

**What it does (use this if the code below no longer matches):** When the business data is loaded, the studio reputation is at least what the sales in the history are worth, with the same points as a new sale (12 + 1 for every 8 sound quality above 48). A higher saved value stays.

Find this code (it appears exactly once):
```
reputation:Math.max(0,Number(saved.reputation)||0)}}catch(e){}
```
Replace it with:
```
reputation:Math.max(0,Number(saved.reputation)||0,(Array.isArray(saved.sales)?saved.sales:[]).reduce((n,x)=>n+12+Math.floor(Math.max(0,(Number(x?.quality)||48)-48)/8),0))}}catch(e){}
```

**How to test:** Open a save from before this update with sold beats, then open the Producer Business Desk: the prestige matches the sales history. Reload: the number stays the same.

---

### #201: Kairo: double quotation marks in the new studio lines
**Status:** 🟡 Open · **Severity:** Small · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `cadab1c`
**Tested:** **Tested in headless Edge (PC and phone size), with all other open suggestions applied too.** Not tried on a real phone. BEFORE two opening and two closing marks, AFTER one of each.

**Problem (simple):** When your studio has prestige, Kairo's text shows quotation marks inside quotation marks: “...for me? “Your studio is getting a serious name. (...)””.

**What it does (use this if the code below no longer matches):** The extra studio line no longer has its own quotation marks, because it is already inside Kairo's quote.

Find this code (it appears exactly once):
```
studioTalk=studioLevel>=4?' “Your studio is elite now. I came here because the best artists are talking about it.”':studioLevel>=2?' “Your studio is getting a serious name. I would rather record here than across town.”':studioLevel>=1?' “I heard you have been putting real work into your studio. People are starting to notice.”':'';
```
Replace it with:
```
studioTalk=studioLevel>=4?' Your studio is elite now. I came here because the best artists are talking about it.':studioLevel>=2?' Your studio is getting a serious name. I would rather record here than across town.':studioLevel>=1?' I heard you have been putting real work into your studio. People are starting to notice.':'';
```

**How to test:** Sell 4 beats at the Producer Business Desk, then talk to Kairo: his text starts with one “ and ends with one ”.

---

### #202: Artist Beat Briefs: the same beat (or an empty one) pays again and again
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `d7f0795`
**Tested:** **Tested in headless Edge (PC and phone size), together with all other open suggestions.** Not tried on a real phone. BEFORE: the same beat paid 210 coins four times in a row, and an empty beat paid 65 coins. AFTER: only the first delivery pays, and a changed beat pays again.

**Problem (simple):** You can deliver the same saved beat for every new request, and get the full reward each time: 210 coins, 180 XP and reputation. An empty beat works too: deliver it twice and you get 65 coins and 60 XP.

**What it does (use this if the code below no longer matches):** Before a delivery, the game checks the beat the same way as when you sell one: not empty, not the featured beat of the game, and not a beat you already delivered for an earlier request. The delivered pattern is stored with the finished request.

**Part A.** Find this code (it appears exactly once):
```
if(!b||!beat){say('That request or saved beat is no longer available.');window.openArtistBeatBriefs();return;}
```
Replace it with:
```
if(!b||!beat){say('That request or saved beat is no longer available.');window.openArtistBeatBriefs();return;}
 const sig=fsBusinessBeatSig(beat);
 if(sig==='[]'){say('This beat is empty. Add some hits first.');return;}
 if(featuredBeatPresets.some(f=>fsBusinessBeatSig(f)===sig)){say('This is the featured beat of the game. Make your own version first.');return;}
 if(fsArtistBriefState.completed.some(x=>x&&x.sig===sig)){say('You already delivered this beat for an earlier request. Change some steps to make a new one.');return;}
```

**Part B.** Find this code (it appears exactly once):
```
grade:finalGrade,feedback,completedAt:
```
Replace it with:
```
grade:finalGrade,feedback,sig,completedAt:
```

Apply all 2 parts together (they belong together).

**How to test:** Deliver a beat. Wait for the next request and deliver the same beat: you get a message and no reward. Change some steps, save it and deliver again: that works. An empty beat is refused.

---

### #203: Artist Beat Briefs: most drum kit sounds do not count as drums
**Status:** 🟡 Open · **Severity:** Medium · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `d7f0795`
**Tested:** **Tested in headless Edge (PC and phone size), together with all other open suggestions.** Not tried on a real phone. A beat with 8 kit drum hits: BEFORE 0 drum hits and 3/4, AFTER 8 drum hits and 4/4.

**Problem (simple):** A beat made with drum kit sounds like Subquake or Basement Crack shows "0 drum hits". The game only looks for words like kick or snare in the name. So a beat with a real kit misses the drum requirement, also when the artist asks for a kit sound.

**What it does (use this if the code below no longer matches):** Every sound from a drum kit counts as drums, except the 808 bass kit. Normal tracks work as before.

Find this code (it appears exactly once):
```
const drumHits=active.filter(t=>drumNames.test(String(t.name||'')))
```
Replace it with:
```
const drumHits=active.filter(t=>t.kitSoundId?t.kitPackId!=='808-bass':drumNames.test(String(t.name||'')))
```

**How to test:** Make a beat with sounds from Deep Kicks, save it and open an artist request: the card shows the right number of drum hits.

---

### #204: Artist Beat Briefs: you do not see that a new request came in
**Status:** 🟡 Open · **Severity:** Small · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `d7f0795`
**Tested:** **Tested in headless Edge (PC and phone size), together with all other open suggestions.** Not tried on a real phone. BEFORE: the same button with and without a request. AFTER: the button shows the name of the artist.

**Problem (simple):** A new request arrives when you open the Producer Business Desk, but nothing on that page tells you. The button looks the same with or without a request. The empty inbox only says "check back later", not where.

**What it does (use this if the code below no longer matches):** The button in the Producer Business Desk and in MY BEATS shows "NEW REQUEST FROM ..." while a request is waiting. The empty inbox says that requests arrive at the Producer Business Desk.

**Part A.** Find this code (it appears exactly once):
```
+'<button onclick="window.openArtistBeatBriefs()">📨 ARTIST BEAT BRIEFS</button><button onclick="window.openBeatLibrary()">BACK TO MY BEATS</button>'+
```
Replace it with:
```
+'<button onclick="window.openArtistBeatBriefs()">📨 '+(fsArtistBriefState.active?'NEW REQUEST FROM '+fsBriefSafe(fsArtistBriefState.active.artistName).toUpperCase():'ARTIST BEAT BRIEFS')+'</button><button onclick="window.openBeatLibrary()">BACK TO MY BEATS</button>'+
```

**Part B.** Find this code (it appears exactly once):
```
<button onclick="window.openArtistBeatBriefs()">📨 ARTIST BEAT BRIEFS</button><button onclick="window.openProducerBusinessDesk()">
```
Replace it with:
```
<button onclick="window.openArtistBeatBriefs()">📨 '+(fsArtistBriefState.active?'NEW REQUEST FROM '+fsBriefSafe(fsArtistBriefState.active.artistName).toUpperCase():'ARTIST BEAT BRIEFS')+'</button><button onclick="window.openProducerBusinessDesk()">
```

**Part C.** Find this code (it appears exactly once):
```
check back later — artists will get in touch when they need a sound.
```
Replace it with:
```
visit the Producer Business Desk now and then — that is where artists get in touch when they need a sound.
```

Apply all 3 parts together (they belong together).

**How to test:** Open the Producer Business Desk a few times until a request comes in: the button changes to NEW REQUEST FROM and the name of the artist. After you deliver a beat it is ARTIST BEAT BRIEFS again.

---

### #205: Studio visitors: after the first finished visit, no new request ever comes
**Status:** 🟡 Open · **Severity:** High · **Found by:** gitDlaZy + Claude · **Based on:** `integration/combined-game` @ `d7f0795`
**Tested:** **Tested in headless Edge (PC), together with all other open suggestions.** We played a full visit and moved the clock 20 minutes forward. BEFORE: no new request, and a deleted visit came back. AFTER: a new request each time, and the deleted visit stays away. Not tried on a real phone.

**Problem (simple):** A finished visit stays "accepted" in the inbox. The new check for repeated requests sees that as a visitor who is still coming, so it never sends a new request. This also stops the requests about your sample packs, drum packs and collectibles. And if you delete a finished visit, the same visitor is back in your calendar.

**What it does (use this if the code below no longer matches):** An accepted message only counts as busy while its visit is not finished yet. When you delete a finished visit, its message is marked as completed, so the visit does not come back. The 20-minute pause between requests stays.

**Part A.** Find this code (it appears exactly once):
```
m&&['visit','session','collection'].includes(m.kind)&&['unread','accepted'].includes(m.status))
```
Replace it with:
```
m&&['visit','session','collection'].includes(m.kind)&&(m.status==='unread'||(m.status==='accepted'&&!fsStudioHubState.appointments.some(a=>a&&a.id===m.id&&a.status==='completed'))))
```

**Part B.** Find this code (it appears exactly once):
```
fsStudioHubState.appointments=fsStudioHubState.appointments.filter(a=>a.id!==id);
```
Replace it with:
```
fsStudioHubState.appointments=fsStudioHubState.appointments.filter(a=>a.id!==id);
 const doneMsg=fsStudioHubState.messages.find(m=>m&&m.id===id);if(doneMsg&&doneMsg.status==='accepted')doneMsg.status='completed';
```

Apply all 2 parts together (they belong together).

**How to test:** Accept a request, welcome the visitor and end the visit. Wait 20 minutes and open the Studio Hub: a new request is in the inbox. Delete a finished visit: it stays away.

---

## 4. Notes for the owner (no fix yet)
- **Never copy the whole index.html from another branch:** `e35ab4a` replaced the game with the older version from `main`, and `b0180c6` restored it. `main` still has 51 changes that this version doesn't have (for example save export/import, Jax's street shop and store search). If you want some of them, bring them over one at a time.
- **Busy market area: the last bit of lag (your choice):** after #82 to #100, the only place still over our smoothness target on a slow phone is the busy area around the start point, where about 300 to 440 things are drawn per frame (city pieces, about 8 people far away, the player). Getting it lower needs a small visible change, for example drawing people who are far away in a simpler way, or a bigger code change. Tell us if you want that, and how much of a change you're OK with. A few one-time hitches are also left (the first time a music beat starts, about 0.2 s on a slow phone).
- **Dark world and black NPCs on the phone (solved by #77):** before #77 the game had 46 point lights. Phone graphics chips have a small budget for light data per shader, and with 46 lights the shader for the city and the NPCs went over it, so they came out dark or black. The player uses a different (cartoon) shader, so it still looked normal. #77 brought it down to 17 lights, which is well within the budget. We simulated a phone limit: the old version breaks and the new version draws normally. **Tip for the future:** keep the number of point lights that are on at the same time below about 40 (lights inside buildings and on collectibles count too). If you add many new lights, ask us and we'll add a safety cap for phones.
- **Graphics quality and shadows:** it was worse than we wrote here before (shadows disappear on MEDIUM). There is a fix now: #185.
- **Crates in Corner Records refill on every visit:** each visit gives about 1,400 to 1,900 XP and 105 to 200 coins again. If you don't want that, ask for a fix.
- **Drum kits:** adding a sound from a second drum kit to a beat removes the sounds of the first kit without a message. Ask if you want that to work differently.
- **Flip the Kit PLAY also starts the street boomboxes (since `7a0145d`):** pressing ▶ PLAY LOOP also starts the drum loops of up to 3 nearby boombox NPCs, each in its own style and tempo, and STOP stops them. The code comment says this is on purpose. We could only check it with a muted test browser, so we haven't heard it. If it sounds messy on top of your own beat, ask and we can write a fix.
- **Benches and trash cans in front of doors:** after #7, some street furniture stands right in front of doors (for example Bedroom Studio and Producer Hangout). You may want to move it a bit to the side.
- **Lampposts can block the camera outside:** when the camera is right behind a lamppost, it covers the middle of the screen (seen in a test screenshot). It could get the same see-through treatment as the walls in #12. No fix written yet. Ask if you want one.
- **Left/right controls and walking through buildings** are fixed on your branch `phase1/building-collision`, which isn't in the sprint branch yet.
- **The screen stays empty** if the 3D engine fails to download, with no error message. The older branch `fix/restore-eddy2-and-reliable-three-loader` has a more reliable loader.
