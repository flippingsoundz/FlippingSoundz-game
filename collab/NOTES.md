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
| 7 | All buildings face away from the street | 🟢 Done (`b089e18`) |
| 8 | Right-click opens the browser menu on PC | 🟢 Done (`1c2fa5c`) |
| 9 | NEW: Jump (spacebar / JUMP button) | 🟢 Done (`8df9d56`) |
| 10 | Help text behind arrow buttons on sideways phones | 🟢 Done (`895fdd2`) |
| 11 | Phone buttons around the camera pad | 🟡 Open |
| 12 | Inside buildings, walls block the camera | 🟡 Open |
| 13 | Mission rings show up inside buildings | 🟡 Open |

**Last checked:** `sprint/world-gameplay-graphics` commit `8df9d56` (25 Nov 2026). #1 to #10 are done, thanks! **#11 to #13 are new.** All their "find this code" texts appear exactly once in `8df9d56`, and they were tested together in a browser.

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
**Status:** 🟡 Open · **Type:** Layout improvement, requested by gitDlaZy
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
**Status:** 🟡 Open · **Severity:** High (inside, the screen is often almost completely black)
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
**Status:** 🟡 Open · **Severity:** Medium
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

## 4. Notes for the owner (no fix yet)
- **Benches and trash cans in front of doors:** after #7, some street furniture stands right in front of doors (for example Bedroom Studio and Producer Hangout). You may want to move it a bit to the side.
- **Left/right controls and walking through buildings** are fixed on your branch `phase1/building-collision`, which isn't in the sprint branch yet.
- **The screen stays empty** if the 3D engine fails to download, with no error message. The older branch `fix/restore-eddy2-and-reliable-three-loader` has a more reliable loader.
