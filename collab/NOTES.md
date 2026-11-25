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
3. **ChatGPT reads the 🟡 Open suggestions** and checks each one against the newest version of the game. It explains them to the owner in simple words and applies the ones the owner approves, the usual way (on `sprint/world-gameplay-graphics`, following `COLLABORATION.md`).
4. **ChatGPT does NOT need to edit this file.** It just tells the owner which numbers it applied. Next time, the helper checks the game on GitHub and updates the statuses here.

## 2. Rules

### For ChatGPT, when applying a suggestion
- **Start from the newest version.** If you have game changes that aren't on GitHub yet, commit them first.
- **Apply one suggestion at a time, and change only what it describes.** Don't rewrite or reformat other code.
- **If the "find this code" text no longer exists** (the game changed since), **don't guess.** Tell the owner the suggestion is out of date.
- **Never replace a whole file with an old copy** to apply a small change.
- **Don't merge or copy anything from the `collab/notes` branch** into the game. It only holds this file.
- **Afterwards, give the usual handover note:** branch, commit, what changed, what was actually tested.

### For the helper (Claude)
- **Never push to `main` or to any of the owner's branches.** Only edit `collab/NOTES.md` on `collab/notes`.
- **Never merge, never force-push, never delete history.**
- **Always review the newest version of the game** (currently `sprint/world-gameplay-graphics`, not `main`), and write down which commit each suggestion is based on.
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

**Last checked:** `sprint/world-gameplay-graphics` commit `1a2f9fb` (25 Nov 2026). All suggestions so far are applied. Thanks! Retested in a browser after applying: no walking beeps, Jam keys work, touch controls show on a sideways phone, no errors.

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

## 4. Notes for the owner (no fix yet)
- **Doors and signs face away from the main street** on all buildings, so you have to walk around the back to enter. Is that intended?
- **Left/right controls and walking through buildings** are fixed on your branch `phase1/building-collision`, which isn't in the sprint branch yet.
- **The screen stays empty** if the 3D engine fails to download, with no error message. The older branch `fix/restore-eddy2-and-reliable-three-loader` has a more reliable loader.
