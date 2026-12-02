# FlippingSoundz — Master Development Plan

## Product vision

FlippingSoundz is a 3D music world where people explore music spaces, discover artists and tracks, create and play with music, and eventually compete and connect with a community.

**Experience direction:** a real-time 3D third-person world with the camera behind the player. Build a manageable, playable city first and expand it over time. Keep the experience mobile-first, premium, music-inspired and easy to navigate.

## Current project baseline

- GitHub repository: `flippingsoundz/FlippingSoundz-game`
- Test/preview URL: https://flippingsoundz.github.io/FlippingSoundz-game/ (GitHub Pages serves the latest `integration/combined-game` after each push)
- Production URL: https://flippingsoundz-game.vercel.app (production only; `main`)
- Main entry point: `index.html`
- Selected foundation: `gameddy.html` (the 3D city version with buildings and locations).
- The selected Gameddy source is also retained as `gameddy.html` backup.
- Production `index.html` was set to the exact Gameddy source in commit `201cee09697c82c214fde72418ca3db909612ee6`.
- Vercel production deployment for that commit reached READY. This confirms deployment, not complete gameplay testing.
- Earlier versions remain available in Git history. Do not delete backups or history as part of routine development.

## Roadmap and milestones

### Phase 1 — Stabilise the 3D foundation (start here)

Goal: make the existing game reliably playable before expanding it.

1. Verify startup and 3D rendering on desktop and mobile.
2. Verify player movement, camera follow/look, and mobile touch controls.
3. Verify city layout, building access, interiors, and interactions.
4. Check for console/runtime errors, failed dependencies, and loading failures.
5. Check resize/orientation handling and performance on mobile.
6. Verify what progress is saved, where it is saved, and whether it survives reloads.
7. Fix the highest-impact issues in small, isolated changes.

**Exit condition:** the core world consistently loads and can be explored on supported desktop and mobile browsers.

### Phase 2 — Make the city worth exploring

Goal: turn the prototype environment into a coherent, readable music neighbourhood.

1. Polish the central boulevard, roads, sidewalks, lighting and navigation landmarks.
2. Improve existing buildings and interiors before adding many new locations.
3. Make entrances, exits and interaction points clear.
4. Add useful NPC presence and environmental details where performance allows.
5. Improve collision and boundaries so the player cannot walk through important buildings or objects.
6. Keep the city compact and performant; expand only when the existing area feels complete.

**Exit condition:** players can understand where they are, find places, enter key buildings and move around without getting stuck.

### Phase 3 — Make music activities meaningful

Goal: give every important location a useful purpose.

1. Define the core activity for each existing location (studio, record shop, supplies, hangout, club).
2. Improve beat-making interactions and controls.
3. Add music discovery/listening experiences using legitimate catalogue, preview and playback sources.
4. Make activity feedback clear and consistent.
5. Design activities so they can later connect to progression without requiring it now.

**Exit condition:** users can complete a small set of satisfying music-focused activities in the world.

### Phase 4 — Add progression and gamification

Only after Phases 1–3 are stable:

1. Balanced XP and level progression.
2. Daily, weekly and special missions.
3. Achievements, badges, titles and unlockables.
4. Anti-cheat and fair progression rules.
5. Rewards tied to genuine participation, not repetitive artificial activity.

**Exit condition:** progression supports the experience without undermining fairness or fun.

### Phase 5 — Competition and community

1. Player accounts and profiles.
2. Friends and community identity.
3. Head-to-head music challenges and DJ battles.
4. Leaderboards, tournaments and seasonal events.
5. Reporting, moderation, privacy and anti-abuse controls.

**Exit condition:** users can safely participate and compete with other real players.

### Phase 6 — Launch, operations and monetisation

1. Test onboarding and accessibility with real users.
2. Add analytics and crash/performance monitoring with appropriate privacy controls.
3. Confirm music licensing and content rights for every integration.
4. Introduce optional Free, Premium and VIP offerings.
5. Explore sponsored missions, brand partnerships and special events.
6. Keep competition fair: paid membership must not buy ranking advantages.

**Exit condition:** a reliable, supportable product with a sustainable business model.

## First build sprint — Phase 1

Work in this order:

1. Establish a clean baseline and preserve the selected source.
2. Run a focused code review of startup, controls, camera, interactions, resize and persistence.
3. Test the live game on at least one desktop browser and one mobile browser.
4. Record bugs with steps to reproduce and severity.
5. Fix one high-priority issue at a time on a separate test branch.
6. Verify the preview before promoting any change to production.


## Major development sprint — World, gameplay and graphics

Working branch: `sprint/world-gameplay-graphics`

This sprint expands the existing 3D prototype without replacing its foundation.

### A. World improvements
- Reliable building collision and clear interaction zones.
- Real enter/exit flow for key music locations, with distinct interiors.
- Improve the boulevard, sidewalks, road markings, street furniture and navigation landmarks.
- Give each existing location a clear identity and useful activity.
- Improve NPC placement, presentation and interaction feedback.
- Add sensible world boundaries and prevent getting trapped.

### B. Gameplay improvements
- Turn the existing mission board into a coherent activity loop.
- Make Crate Hunter collection objectives trackable and completable.
- Make Recreate the Beat stages meaningful, with clear completion conditions.
- Improve Drum Hero timing, scoring and feedback rather than awarding progress for arbitrary taps.
- Upgrade Flip the Kit and Jam Section with more satisfying controls and feedback.
- Add location-specific activities and clear player feedback.
- Keep progression temporary during prototype testing: no permanent player save system yet.

### C. Graphics and presentation
- Upgrade lighting, shadows, tone mapping, fog and material quality.
- Improve building facades, windows, signs, street surfaces and environmental props.
- Add restrained neon/music identity, ambient details and visual effects.
- Improve player/NPC presentation and animation where feasible.
- Polish HUD, prompts, menus and mobile layout to match the premium futuristic music-world direction.
- Maintain a mobile performance budget; use scalable effects and avoid heavy assets that make the game unreliable.

### Delivery rules
- Implement in small, reviewable batches on this sprint branch.
- Preserve `gameddy.html` and Git history.
- Do not promote to production until the owner tests and approves the preview.
- Distinguish code changes from features verified in actual gameplay.
- Do not add permanent player saves during this prototype sprint.

## Working rules

- `index.html` is the production entry point.
- `gameddy.html` remains an untouched backup of the selected starting version unless the owner explicitly approves changing it.
- Keep Git history; never delete previous versions to make the repository look tidy.
- Make development changes on `integration/combined-game`, then test the GitHub Pages preview before any production promotion.
- Do not replace the 3D world with a 2D fallback.
- Do not claim a feature is tested or production-ready unless it has actually been tested in a browser/device.
- Do not assume prototype elements are complete or reliable just because they exist in the code.
- Keep changes small, reversible and mobile-first.
- Respect music copyright, licensing, privacy and security.
- The order of work is stability first, city second, music activities third, then progression, competition and monetisation.

## Current development decision — progress persistence

During the early prototype/testing stage, player progress should remain temporary and may reset on refresh. Do not implement local or cloud player saves yet. This keeps testing and resets simple while the world and activities are still changing. Revisit persistence after the core city and music activities are defined, then design proper account-linked saves deliberately. This does **not** apply to source code: all approved code changes must still be committed to GitHub, with production protected by the test-branch workflow.


## Remote collaboration and version-synchronisation rules

The owner and remote collaborators may work on FlippingSoundz from different computers using GitHub, Claude Code or other development tools. These rules are mandatory to prevent one person's work from overwriting another's.

### Before every coding session
1. Open the repository and identify the exact branch and latest commit.
2. Fetch/pull the latest version from GitHub before editing. Never start from an old downloaded copy or stale browser tab.
3. Check recent commits and changes made by the other collaborator since the last session.
4. Confirm which branch is the shared development branch and which files/features are currently being worked on.

### While working
1. Each person should use their own feature branch for independent work. Do not both edit the same file on the same branch at the same time.
2. Keep changes focused and commit them to GitHub with a clear message.
3. Before pushing or updating a file, check that the remote file/branch has not changed since it was fetched. If it has changed, sync and reconcile the changes first; never blindly overwrite the newer version.
4. Tell the other collaborator which branch, commit and files were changed, and what still needs testing.
5. Do not use an old local or downloaded file to replace a newer repository version.

### Before starting the next session or making another change
1. Fetch the latest repository state again.
2. Review the newest commits from both collaborators.
3. Integrate work carefully (prefer a reviewed pull request or merge) and resolve conflicts deliberately.
4. Test the newest combined preview, not an earlier deployment.
5. Keep `main`/production protected. Only the owner approves merging or promoting changes to production.

### Required handover note
At the end of each work session, report:
- Branch name
- Latest commit SHA (or GitHub commit link)
- Files changed
- Features/fixes implemented
- What was actually tested and on which device/browser
- Known issues or unfinished work

**Golden rule: always sync from the latest GitHub version before editing, and never overwrite newer work. GitHub is the shared source of truth; chat messages or downloaded copies are not the authoritative latest version.**


## Branch, preview and release policy (owner-approved)

- Shared development/test branch: `integration/combined-game`.
- Test/preview site: https://flippingsoundz.github.io/FlippingSoundz-game/ — GitHub Pages is configured to publish the repository root from `integration/combined-game`; after each push, allow approximately 1–2 minutes for the site to update.
- Production site: https://flippingsoundz-game.vercel.app/ — production only, sourced from `main`.
- `main` is protected by owner approval. Never commit, merge, promote or deploy to `main` unless the owner explicitly approves.
- Keep `docs/` and its contents unless the owner explicitly asks to remove them. The obsolete `.github/workflows/pages.yml` workflow is not part of the current Pages publishing setup.
- When a task contains several approved file changes, stage them together and create **one commit and one push** to `integration/combined-game`. Each push starts a GitHub Pages build, so avoid unnecessary intermediate pushes.
