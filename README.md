# FlippingSoundz — Unreal Edition

This is a **separate Unreal Engine project**. It does not replace or modify the browser game.

## Engine
- Unreal Engine 5.6 (project association; update the `.uproject` association if using another installed UE5 version).
- C++ starter project with a third-person player controller.

## Current foundation
- Standalone Unreal project descriptor and game/editor build targets.
- Third-person character with camera boom, follow camera, walking, turning and jumping.
- WASD + mouse look + Space input mappings.
- Dedicated game mode.

## Open it
1. Install Unreal Engine 5.6 through the Epic Games Launcher.
2. Clone this repository and check out the `unreal/prototype` branch.
3. Open `FlippingSoundzUnreal.uproject`.
4. Allow Unreal to generate project files and compile the C++ module.
5. Create a starter level and place lighting, floor geometry and city blockout pieces.

## Planned rebuild milestones
1. Greybox the city districts and establish the player controller.
2. Build the player appearance, clothing/wardrobe and save system.
3. Recreate studio interiors, DJ equipment and beat-making/audio workflows.
4. Add NPCs, artist relationships, missions and underground discovery.
5. Add polish, performance budgets, packaging and platform-specific builds.

## Important
The original game's Three.js meshes, browser UI, JavaScript systems and audio graph are not automatically converted into Unreal assets by this starter. Those systems need to be rebuilt with Unreal actors/components, UMG, Audio/MetaSounds and project assets. No Unreal Editor compile or packaged build has been run in this environment.
