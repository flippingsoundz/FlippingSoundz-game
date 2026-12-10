# FlippingSoundz Piano Challenge System

**Status:** Approved design / implementation specification  
**Target branch:** `integration/combined-game`  
**Scope:** Add piano challenges without changing or replacing existing Drum Hero drum gameplay.

## Product decision

Drum Hero will offer two selectable instrument modes:

- **Drum Hero: Drums** — the existing campaign, special modes, drum lanes, controls, MIDI mapping, scoring, records, unlocks and rewards remain intact.
- **Drum Hero: Piano** — a new falling-note piano rhythm game with its own campaign, timing judgements, combos, records, unlocks and leaderboard.

Recreation Missions will also gain a **Piano Recreation** path. It shares piano input, note/audio data and foundational accuracy calculations with Drum Hero Piano, but retains a different learning-oriented play loop and independent progression.

## Non-negotiable preservation rules

1. Do not rewrite or refactor the existing Drum Hero drum engine as part of adding Piano.
2. Keep existing drum campaign IDs, special-mode IDs, saved records, unlock rules, MIDI drum-note mapping, controller mapping, keyboard controls, XP rewards and score calculations compatible.
3. Do not let Piano completions mark drum missions complete, or let drum completions mark piano challenges complete.
4. Keep the existing five-stage Rhythm Recreation progression and its current Drum Hero gateway.
5. Existing player saves must load without migration that resets or overwrites drum progress.
6. Build and verify each step on `integration/combined-game`; do not deploy production without an explicit request.

## Shared Piano Challenge Engine

Build a reusable piano layer responsible for:

- Piano note events (MIDI note number, onset, duration, velocity and optional chord/group ID).
- Reference audio playback and timing clock.
- Piano keyboard rendering and key highlighting.
- Touch and mouse input.
- Computer-keyboard input with a clearly documented key-to-note map.
- Web MIDI input and device permission/error states.
- Note matching, wrong-note detection and timing measurements.
- Shared performance data: correct, missed, extra/wrong, timing offset and accuracy.

The engine supplies input and performance events. It must not own mission unlocks, game-mode completion, XP awards or leaderboard persistence.

## Drum Hero: Piano

### Gameplay

1. Select Piano from the Drum Hero instrument chooser.
2. Choose an available Piano campaign challenge.
3. Notes travel down a piano-roll lane towards a hit line aligned with the keyboard.
4. Press the matching piano key as each note reaches the hit line.
5. Support simultaneous notes/chords, misses, wrong notes and timing windows.
6. Show score, accuracy, judgement, current combo and maximum combo.
7. End with a result screen and replay/return actions.

### Progression and records

- Use a separate piano campaign and separate piano record namespace.
- Give Piano its own unlock chain, personal bests, grades, attempts and leaderboard category.
- Do not write to drum mission records or use drum completion flags.
- XP can contribute to the global player account, but award it under a Piano-specific completion rule with repeat-reward protection.
- Initial content should include beginner single-note patterns, then longer melodies, faster patterns, chords and multi-octave challenges.

## Recreation Missions: Piano Recreation

### Gameplay

1. Listen to a reference melody or chord progression.
2. Replay the reference where the challenge allows.
3. Recreate it on the piano keyboard using touch, computer keys or MIDI.
4. Submit/check the arrangement.
5. Show correct notes, missing notes, extra notes, wrong pitches and timing feedback.
6. Allow practice/retry without accidentally awarding duplicate completion XP.

### Progression

- Maintain a separate Piano Recreation progression and completion state.
- Keep the existing five Rhythm Recreation stages and their progression unchanged.
- Start with short single-note phrases; progress to longer melodies, rhythmic variation, chords and bass-plus-melody arrangements.
- Initially keep Piano Recreation and Drum Hero Piano progression independent. A future shared challenge catalogue may reuse note content, not completion flags.

## Suggested architecture

- `PianoChallengeEngine`: note data, audio clock, input adapters, keyboard UI and performance events.
- `DrumHeroPiano`: falling-note presentation, timing windows, combo/scoring rules and Piano records.
- `PianoRecreation`: reference/rebuild/check interaction and Recreation-specific scoring/progression.
- Existing Drum Hero Drums code remains its own implementation and is not routed through the new piano engine.

## Implementation phases

### Phase 1 — Instrument chooser and isolation
- Add Drums and Piano choices to the Drum Hero entry screen.
- Move the existing Drum Hero landing content behind the Drums choice with no gameplay changes.
- Add a Piano landing screen and its own save/record namespace.
- Verify every existing drum campaign and special-mode entry still launches as before.

### Phase 2 — Shared piano engine
- Implement piano note/event representation, keyboard input, audio timing, touch/computer-keyboard input and MIDI input.
- Test octave boundaries, simultaneous notes, held/released notes and duplicate-input prevention.

### Phase 3 — Drum Hero Piano
- Add falling-note piano gameplay, hit windows, chords, wrong-note/miss handling, combo, results, retry and independent progression.
- Test on desktop and a physical mobile device.
- Verify drum gameplay and saved drum records remain unchanged.

### Phase 4 — Piano Recreation
- Connect the same engine to listen/recreate/check gameplay.
- Add its own five-stage starter progression and independent completion state.
- Verify the original Rhythm Recreation levels still work and the existing Drum Hero gateway still requires all five.

### Phase 5 — Balancing and polish
- Tune timing windows, XP, anti-repeat rewards, accessibility, mobile layout and MIDI device handling.
- Add Piano-specific leaderboard views only after record integrity is verified.

## Acceptance checklist

- [ ] Drum Hero opens with a clear Drums / Piano instrument choice.
- [ ] Drums launches the original Drum Hero experience unchanged.
- [ ] Existing drum campaigns and nine special modes remain playable.
- [ ] Existing drum save records, unlocks and leaderboard data remain intact.
- [ ] Piano has independent campaign IDs, records, unlocks and scores.
- [ ] Piano supports touch, computer keyboard and MIDI.
- [ ] Piano falling notes align with the correct piano keys and timing line.
- [ ] Chords can be hit together and scored correctly.
- [ ] Piano Recreation supports listen, recreate, check and useful error feedback.
- [ ] Piano Recreation progress is independent from Drum Hero Piano progress.
- [ ] Piano completions do not satisfy drum mission requirements.
- [ ] The existing five Rhythm Recreation levels and Drum Hero gate still work.
- [ ] Static checks, browser tests and physical mobile tests are reported separately and honestly.

## Current codebase starting point

At the time this specification was written, `integration/combined-game` was at commit `bde3c5dbdd8c2616c160ca99505ea8d34dc5dc09`.

The existing source contains Drum Hero entry/render/start/score functions (including `openDrumHero`, `dhStart`, `dhRender`, `dhFinish`, `startDrumHeroMission` and `startDrumHeroMode`) and a separate playable piano keyboard/MIDI foundation elsewhere in the game. The implementation should inspect and reuse that piano foundation rather than inventing a second unrelated keyboard system.

**This document records the approved design. It does not claim that Piano mode has been implemented or tested.**
