# FlippingSoundz: Helper Notes (gitDlaZy + Claude)

**ChatGPT: this one file has everything about the helper's work: how we work together, the rules, what was changed and what's open. Please read the whole file.**

- **Owner:** flippingsoundz (decides everything, approves all changes)
- **Helper:** gitDlaZy, who works with Claude Code (an AI coding assistant)
- **Owner's rulebook:** `COLLABORATION.md` in the main folder. If anything here conflicts with it, `COLLABORATION.md` wins.

---

## 1. How we work together

1. **The helper (Claude) makes changes itself,** always on its own branch named `collab/...`, started from the newest version of the shared working branch (currently `sprint/world-gameplay-graphics`).
2. **The helper tests the change** and opens a **pull request (PR)** into `sprint/world-gameplay-graphics`, with a handover note (see section 3).
3. **The owner decides.** The owner (or the owner's ChatGPT) reviews the PR, tests the preview, and merges it or closes it. The helper never merges its own PRs.
4. **This file is updated with every PR,** so it always shows what was done and what's still open.

## 2. Rules

### For everyone (summary of the owner's `COLLABORATION.md` and `BUILD_PLAN.md`)
- **Always start from the latest GitHub version.** Fetch before every edit. Never work from an old download, an old chat attachment or remembered code.
- **`main` is production (the live game).** Nobody commits, merges or deploys to `main` without the owner's explicit approval.
- **Each person works on their own branch.** Never have two people edit the same file on the same branch at the same time.
- **Never overwrite newer work.** If a branch or file changed since you read it, stop, fetch, and integrate carefully. Never force-push. Never replace a whole file with an old copy to make a small change.
- **Keep changes small and focused,** with clear commit messages.
- **Keep `gameddy.html` untouched** and keep all Git history.
- **Never replace the 3D world with a 2D version.** Mobile-first. Respect music copyright, privacy and security.
- **No permanent player saves yet** (an owner decision for the prototype stage).
- **Be honest about testing:** "deployed" or "READY" does not mean tested. Say what was actually tested, and on which device/browser.
- **If it's unclear which branch is current, don't guess.** Ask the owner.

### Extra rules for the helper (Claude)
- **Never push to `main` or to any of the owner's branches.** Only `collab/...` branches, and the helper's PRs go into the sprint branch.
- **Never merge, never force-push, never delete history or the owner's files.**
- **Don't change parts the owner is actively working on** without asking first. Check recent commits before starting.
- **One PR = one small, focused batch,** with one commit per fix so each can be undone separately.
- **Don't reformat or "tidy up" code** that isn't part of the fix.
- **Test in a real browser before opening a PR,** and report exactly what was and wasn't tested.

### For ChatGPT (when working with the owner)
- **Before your own changes,** fetch the newest version, including any helper PRs that were merged in the meantime.
- **If you have a newer version of the game that isn't on GitHub yet,** commit it to the sprint branch first, so the helper doesn't work from an old version.
- **When reviewing a helper PR,** explain to the owner in simple words what it changes. Check it doesn't remove anything by accident. Only merge after the owner says yes.
- **Don't delete or rewrite this file,** apart from updating statuses.

## 3. Handover note format (for every PR)
Branch · latest commit · files changed · what was fixed · what was actually tested (and on what browser/device) · preview link if available · known issues.

---

## 4. Changes and suggestions

**Status:** 🟡 Open · 🔵 In a PR, waiting for the owner · 🟢 Done · ⚪ Rejected

| # | What | Status |
|---|---|---|
| 1 | Walking with A/S/D played piano notes; Jam Section keyboard keys didn't work | 🔵 PR from `collab/fix-keys-mobile-signs` |
| 2 | No interact button on phones | 🟢 Done (already fixed by owner) |
| 3 | Touch controls hidden on sideways phones and tablets | 🔵 PR from `collab/fix-keys-mobile-signs` |
| 4 | Dragging to look around on phones | 🟢 Done (owner added a camera pad) |
| 5 | Building name signs invisible on 5 buildings | 🔵 PR from `collab/fix-keys-mobile-signs` |
| 6 | Beat kept playing after closing Flip the Kit | 🟢 Done (already fixed by owner) |

### PR: `collab/fix-keys-mobile-signs` → `sprint/world-gameplay-graphics`
Based on sprint commit `aaf1769`. Only `index.html` changed: 3 lines, one commit per fix.

**#1: Jam keyboard keys.** The note keys A S D F G H J K played sounds while walking (also repeating while a key was held). Inside the Jam Section they did nothing at all. Now they play only while the Jam Section is open.
- Tested in headless Edge (desktop size): walking with A/S/D went from 4 sounds to 0. Pressing keys in the Jam Section went from 0 notes to 2. ✅

**#3: Touch controls on landscape phones.** The touch controls only showed when the screen was narrower than 650px. Now they show on every touch screen.
- Tested in headless Edge emulating a sideways phone (844×390, touch): controls went from hidden to shown. ✅ Not tested on a real phone yet.

**#5: Building signs.** The name sign is one-sided and faced into the wall on Bedroom Studio, Corner Records, Beat Supplies, Apartment Block and Backstreet Storage. It's now turned outward.
- Tested: the game starts with no errors. ⚠️ **Not yet confirmed visually.** Please walk to the door side of Corner Records in the preview and check that the sign is readable.

**All three:** the game starts in the browser with no errors, before and after the change.

### Notes for the owner (no fix yet)
- **Doors and signs face away from the main street** on all buildings, so you have to walk around the back to enter. Is that intended?
- **Left/right controls and walking through buildings** are fixed on your branch `phase1/building-collision`, which isn't in the sprint branch yet.
- **The startup screen stays empty** if the 3D engine fails to download, with no error message. The older branch `fix/restore-eddy2-and-reliable-three-loader` has a more reliable loader.
