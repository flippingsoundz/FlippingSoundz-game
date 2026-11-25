# FlippingSoundz — Build Plan

## Product direction

FlippingSoundz is a combined music platform and interactive 3D music world.

**Non-negotiable experience direction:** the city remains a real-time 3D, third-person experience. Do not replace it with a 2D top-down world. The 2D Canvas test world is not the product experience and must never be launched as an automatic fallback.

**Current delivery scope:** build the core platform first. Do not add or expand XP, levels, missions, leaderboards, achievements, rewards, or other progression systems until that phase is explicitly approved. Existing prototype elements are preserved for now; they are not the current development priority.

## Current baseline

- Repository: `flippingsoundz/FlippingSoundz-game`
- Production: https://flippingsoundz-game.vercel.app
- Main entry point: `index.html`
- The HTML currently contains both the original Three.js 3D city and a separate 2D Canvas test implementation.
- The 2D implementation was being started directly at the bottom of the file. That bypassed the 3D startup path.
- The startup was changed to load the pinned Three.js r160 browser build and call the original 3D startup function. If the engine cannot load, the app now shows a retry/error state instead of switching to 2D.
- The 3D correction is deployed. Deployment readiness is confirmed; real-device gameplay still needs confirmation.

## Build phases

### Phase 0 — Stabilise the 3D prototype

1. Confirm the 3D world starts on desktop and mobile.
2. Confirm third-person camera, character movement, touch controls, interactions, and character customisation.
3. Confirm the world behaves when the network is slow or the 3D dependency fails to load.
4. Keep a known-good Git commit before each meaningful change.
5. Never silently fall back to the 2D test world.

**Exit condition:** the same 3D experience reliably starts on supported phones and desktop browsers.

### Phase 1 — Technical foundation

1. Keep the 3D engine version pinned and make its loading reliable; move away from depending on a single external CDN when the project structure allows.
2. Split the current single-file prototype into maintainable HTML, CSS, and JavaScript modules without changing gameplay or visuals.
3. Separate world rendering, player controls, interaction logic, menus, and local save data.
4. Add clear startup diagnostics and safe error handling.
5. Test responsive layout, performance, and touch input on mobile.
6. Keep Git history and Vercel deployments easy to roll back.

**Exit condition:** the existing 3D prototype is easier to maintain and can be changed without destabilising the whole game.

### Phase 2 — Core FlippingSoundz platform (no gamification expansion)

1. Establish the main navigation and home/dashboard experience.
2. Build the music discovery and browsing experience.
3. Build artist, track, and release detail views.
4. Build a personal library and playlist creation/management.
5. Build user profiles and basic community identity.
6. Connect the 3D city to useful music destinations such as record shops, studios, and listening spaces.

**Exit condition:** users can discover music, explore artists and tracks, organise music, and navigate the FlippingSoundz experience without relying on progression mechanics.

### Phase 3 — Music and account integrations

1. Select music catalogue, preview, and playback providers based on availability, licensing, cost, and product fit.
2. Define user accounts and secure cloud persistence.
3. Define playlist and library data structures.
4. Add privacy controls and account settings.
5. Confirm rights and permitted playback behaviour before exposing full tracks.

**Exit condition:** music and user data work reliably with clear licensing and privacy boundaries.

### Phase 4 — Gamification (later, separately approved)

Only after the core platform is stable: XP, levels, missions, leaderboards, achievements, competitions, and rewards.

## Working rules

- Preserve the current 3D look and third-person camera direction.
- Make small, isolated changes and verify each deployment.
- Do not claim a feature is tested or production-ready unless it has actually been tested.
- Do not add placeholder music playback that implies licensed tracks are available.
- Keep the project mobile-first and performance-conscious.
- Treat the original working baseline and each verified milestone as rollback points.
