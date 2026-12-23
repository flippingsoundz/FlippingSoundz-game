# FlippingSoundz — Professional Interiors & Studio Art Direction

**Status:** Approved design requirements; implementation not yet started  
**Target branch:** `integration/combined-game`  
**Scope:** Existing 3D browser game. This does not authorise a move to Unreal Engine or a production deployment.

## Core decisions

1. Replace basic furniture and placeholder equipment with detailed, professionally modelled 3D assets.
2. Raise visual quality through better materials, textures, lighting, reflections and shadows, using scalable settings that preserve mobile performance.
3. Every studio must have its own visual identity. Do not duplicate one room and merely recolour it.

## Art direction

Each studio receives a distinct:
- Layout and furniture arrangement.
- Equipment selection and workstation design.
- Colour palette, materials and surface finishes.
- Lighting design, practical lights and ambience.
- Decorative objects, wall treatment and environmental storytelling.

The Bedroom Studio is the first quality benchmark, but it must remain a believable personal bedroom converted into a music workspace. Other studios should be designed individually around their purpose and character (for example: high-end recording/mixing, underground hip-hop, or clean modern production), not forced into the Bedroom Studio style.

## Asset quality requirements

- Use coherent, production-quality 3D models with appropriate scale, geometry and UVs.
- Use detailed PBR-style materials where supported by the current renderer.
- Studio equipment should read clearly as real equipment: monitors, interface, microphone, headphones, keyboard/controllers, mixer and speakers as appropriate to each room.
- Furniture should include convincing construction and details rather than primitive placeholder shapes.
- Use consistent asset naming, reusable components and sensible texture sizes.
- Do not label procedural placeholder geometry as professional finished assets.

## Interaction and collision

- Preserve walkable paths and clear interaction zones.
- Add collision boundaries that match the visible furniture and equipment.
- Only make objects interactive where there is a useful player action; avoid prompts on every decoration.
- Keep production interactions attached to the appropriate equipment/workstation.

## Lighting and performance

- Improve direct and ambient lighting, shadows, reflections and material response without overwhelming the scene.
- Prefer baked/static lighting or shared/reused lighting where practical; cap dynamic lights and shadow-casting lights.
- Provide scalable quality for desktop and mobile, and test low-end/mobile rendering.
- Avoid excessive real-time reflections or high-resolution textures that cause memory or frame-rate problems.
- Keep every interior visually readable; do not make the Bedroom Studio or other rooms excessively dark.

## Implementation sequence

1. Audit existing room geometry, furniture, equipment, collision and lighting in the latest `index.html`.
2. Upgrade the Bedroom Studio as the visual benchmark.
3. Design and upgrade each remaining studio independently, preserving its own identity.
4. Verify collision, interaction, room entry/exit, camera behaviour and mobile performance after each room.
5. Review the complete set for visual consistency in quality, not sameness in appearance.

## Acceptance criteria

- Placeholder/basic furniture and equipment targeted by the upgrade are replaced with visibly detailed assets.
- Each studio has a recognisably different layout, equipment mix, palette and lighting mood.
- Furniture collisions align with visible geometry and do not block intended routes.
- No new console/runtime errors, broken room entry/exit, or interaction regressions.
- Desktop and mobile remain usable, with graphics scaled to device capability.

## Explicit non-goals

- No identical template interiors with only colour changes.
- No wholesale 2D replacement of the 3D world.
- No Unreal Engine migration as part of this task.
- No production deployment without separate owner approval.
- This document records approved design direction; it does not claim the 3D assets or visual upgrades are already implemented.
