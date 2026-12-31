# FlippingSoundz — Unreal Street Test

This is an isolated Unreal Engine test branch for the FlippingSoundz rebuild. It does not replace or modify the browser game.

## Engine
- Unreal Engine 5.6 project association (change the `.uproject` association if using another installed UE5 version).
- C++ third-person player controller and a generated street blockout.

## Current test
- Third-person character with camera boom, follow camera, walking, turning and jumping.
- WASD movement, mouse look and Space to jump.
- On Play, the game mode spawns a simple collision-ready street environment made from Unreal's built-in cube mesh.
- The blockout includes a road, pavements, ten surrounding building masses and a larger club landmark.

## Open and run
1. Install Unreal Engine 5.6 through the Epic Games Launcher.
2. Clone this repository and check out the `unreal/street-test` branch.
3. Open `FlippingSoundzUnreal.uproject`.
4. Allow Unreal to generate project files and compile the C++ module.
5. Open or create a level, then press Play. The game mode generates the street blockout at runtime.

## Next milestones
1. Replace blockout geometry with authored city buildings, materials, signs and street lighting.
2. Add player appearance, clothing/wardrobe and a save system.
3. Build studio interiors, DJ equipment and beat-making/audio workflows.
4. Add NPCs, artist relationships, missions and underground discovery.
5. Polish, profile, package and test platform builds.

## Important
The original game's Three.js meshes, browser UI, JavaScript systems and audio graph are not automatically converted into Unreal assets. Those systems need to be rebuilt with Unreal actors/components, UMG, Audio/MetaSounds and project assets.

This source setup has not been compiled or run in Unreal Editor in this environment. The street is a C++ blockout, not a finished art pass or packaged playable download.
