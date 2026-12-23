# FlippingSoundz – Character Creator 3.0
## Final Design & Development Blueprint

**Status:** Design direction confirmed; implementation not yet started.  
**Target branch:** `integration/combined-game`  
**Visual direction:** Stylised realism  
**3D asset strategy:** Professionally produced, licensed character assets adapted for FlippingSoundz  
**Development priority:** Balanced development across creation, showroom, and open-world integration

---

## 1. Product vision

Build a premium, stylised-realistic 3D character creation and fashion system that gives every FlippingSoundz player a distinctive identity.

The experience should combine:
- Detailed, believable characters with a recognisable FlippingSoundz art direction.
- Male and female character bases of comparable quality.
- From-scratch character creation.
- Face, complexion, hairstyle, and facial-hair customisation.
- Individual clothing items and complete outfits.
- A full-body 3D wardrobe showroom.
- Consistent character appearance throughout the game.
- Cosmetic rewards connected to missions, achievements, competitions, and progression.

The goal is to create an original FlippingSoundz identity, not to copy another game's visual style.

## 2. Confirmed design decisions

| Area | Decision |
|---|---|
| Character creation | Build a character completely from scratch |
| Character bases | Male and female |
| Body customisation | Mostly fixed proportions, with a small selection of realistic body types |
| Main customisation focus | Face, hair, clothing, and accessories |
| Clothing | Both complete outfits and individual items |
| Visual style | Stylised realism |
| 3D assets | Professional ready-made models, customised for FlippingSoundz |
| Development priority | Balanced: creator, showroom, and in-world integration |

Neither character base should be restricted to particular fashion styles.

## 3. Visual identity and quality bar

Characters should feature:
- Believable human anatomy with subtly stylised proportions.
- Detailed faces and natural expressions.
- High-quality hair and facial hair.
- Convincing clothing folds, stitching, and fabric textures.
- Detailed footwear and accessories.
- Consistent materials, lighting, and art direction.

Avoid overly cartoonish proportions, primitive geometric bodies, and generic-looking avatars. Do not describe placeholder geometry as professional character modelling.

## 4. Character creation

Players choose a male or female base and construct their character themselves rather than selecting a finished preset.

### Skin and complexion
- A broad, inclusive range of skin tones.
- Natural-looking skin materials.
- Optional freckles, moles, and scars.

### Face
- Face shape and jawline options.
- Cheekbones.
- Eye shape and colour.
- Eyebrows.
- Nose and lips.
- Additional facial details where supported by the selected model.

### Hair and grooming
- Fades, waves, curls, afros, braids, locs, longer styles, ponytails, and shaved styles.
- Multiple natural hair colours.
- Clean-shaven, stubble, moustache, and multiple beard styles.

### Body
- Male and female body structures.
- A modest selection of realistic body types.
- Mostly consistent proportions, keeping the focus on face and clothing.
- Clothing fitted correctly to each supported body base.

## 5. Clothing and fashion

The wardrobe must support both individual items and complete outfits.

### Individual clothing
- T-shirts and oversized shirts.
- Hoodies and sweaters.
- Jackets, coats, leather jackets, and vests.
- Jeans, baggy jeans, cargo trousers, joggers, shorts, and skate trousers.
- Sneakers, high-tops, skate shoes, and boots.
- Chains, necklaces, watches, rings, earrings, glasses, sunglasses, caps, beanies, headphones, and backpacks.

### Complete outfits
Initial outfit themes may include:
- Everyday streetwear.
- BMX rider.
- Studio producer.
- DJ performance.
- Competition.
- Exclusive FlippingSoundz collections and event outfits.

Equipping a complete outfit must not prevent players from changing individual pieces afterwards. Where practical, complete outfits should also be obtainable as separate wardrobe items.

## 6. 3D wardrobe showroom

Provide a premium full-body character preview with:
- 360-degree rotation using mouse or touch.
- Zoom in and out.
- Front, side, and rear inspection.
- Clear studio lighting and a display platform.
- Immediate live clothing previews.
- A responsive layout that keeps the character visible while browsing categories.

### Try-on and purchase behaviour
1. Selecting an item previews it immediately.
2. Players can rotate and inspect the item on the character.
3. Players can try alternatives and remove or replace items.
4. Players can restore their previous outfit.
5. Nothing is purchased until the player explicitly confirms.

Temporary try-on must not deduct currency, consume an item, or overwrite the saved outfit. Purchase and inventory changes must happen only through the confirmed purchase flow.

## 7. Shared character architecture

One central character appearance configuration must power:
1. Character creator.
2. Wardrobe showroom.
3. Open-world player character.
4. Character profile.

The same face, complexion, hair, clothing, footwear, and accessories must appear consistently in every part of the game.

Changing and saving an outfit in the wardrobe should update the in-world character through the shared configuration. Avoid maintaining separate, independently edited appearance systems that drift apart.

## 8. Outfit management and persistence

Support multiple saved outfits, with suggested slots:
- Everyday.
- Streetwear.
- BMX.
- Studio.
- DJ Performance.
- Competition.
- Custom outfits.

Persist the character base, appearance settings, equipped items, and saved outfit configurations between sessions.

Preserve compatibility with existing purchases, currency, unlocked items, inventory, and player save data. Any migration must be planned and tested before replacing existing data structures.

## 9. Animation requirements

The character should feel alive and move naturally.

Required animation groups:
- Idle: relaxed stance, weight shifting, subtle head and arm movement.
- Movement: walking, running, turning, starting, and stopping.
- BMX: riding posture, hands on handlebars, pedal motion, and smooth transitions between riding and walking.
- Music and social: head nodding, dancing, music reactions, poses, and social emotes.
- Celebrations: victory and achievement animations.

Transitions should be smooth and should not interfere with existing movement, collision, or BMX gameplay.

## 10. Identity, fashion progression, and rewards

Create a profile area called **MY FLIPPING IDENTITY** showing:
- Character portrait.
- Username.
- Level and XP progress.
- Achievements.
- Competition victories.
- Favourite music genres.
- Unlocked clothing collections.
- Special titles.

Cosmetic items can be earned through missions, achievements, competitions, XP and level progression, seasonal events, and special challenges.

Possible collections:
- FlippingSoundz Originals.
- Urban Street Collection.
- BMX Collection.
- Studio Collection.
- DJ Legends Collection.
- Seasonal and event collections.

Cosmetics must remain cosmetic and must not provide competitive gameplay advantages.

## 11. Technical approach

### 3D assets and rendering
- Prefer professionally produced and properly rigged male and female base models.
- Prefer GLB/glTF assets where compatible with the existing architecture.
- Continue using Three.js if the current game implementation supports it.
- Use modular clothing meshes designed for compatible skeletons and attachment points.
- Use suitable physically based materials for skin, fabric, leather, footwear, and hair.

### Shared appearance data
Create a central, versioned appearance configuration that can be consumed by the creator, showroom, open-world player, and profile. Keep asset identifiers and equipped-item identifiers separate from presentation-only UI state.

### Asset licensing
Before integration, verify commercial-use, modification, redistribution, and game-distribution rights for every third-party model, texture, animation, and clothing asset. Record attribution or licence obligations where applicable.

### Performance
- Optimise mesh complexity and texture sizes.
- Use level-of-detail or equivalent techniques where useful.
- Avoid loading the entire clothing catalogue at once.
- Keep mobile rendering and memory use in scope from the beginning.
- Provide sensible fallbacks for devices that cannot support the highest visual settings.

## 12. Balanced implementation roadmap

### Phase 1 – Shared character foundation
- Audit the existing character, showroom, wardrobe, inventory, and save systems.
- Identify reusable components and compatibility risks.
- Select compatible professional character assets.
- Establish shared appearance data and versioned persistence.
- Integrate both base characters without removing working functionality.

### Phase 2 – Character creation
- Build the creation interface.
- Add supported complexion, face, hair, and facial-hair options.
- Add the agreed body-type choices.
- Save and reload appearance settings.

### Phase 3 – 3D showroom
- Integrate the professional character models.
- Implement rotation, zoom, and viewing controls.
- Add showroom lighting and display presentation.
- Connect temporary live clothing previews.

### Phase 4 – Clothing and wardrobe
- Add modular clothing categories, footwear, and accessories.
- Add complete outfits alongside individual items.
- Connect existing purchase, currency, and unlock systems.
- Implement saved outfit slots and safe try-on behaviour.

### Phase 5 – Open-world and animation integration
- Connect the shared appearance configuration to the in-world player.
- Verify clothing and accessories on the moving character.
- Preserve walking, collision, and BMX functionality.
- Integrate and tune animation transitions.

### Phase 6 – Identity and rewards
- Build My Flipping Identity.
- Connect cosmetic unlocks to missions, achievements, and progression.
- Add fashion collections and seasonal drops.

Develop and test these areas in balanced increments. Do not finish an isolated showroom that cannot work with the playable character.

## 13. Acceptance criteria

The feature is not complete until:
1. Players can create male and female characters from scratch.
2. Both bases have comparable visual quality and customisation support.
3. Players can customise supported facial features, complexion, and hairstyles.
4. Players can equip individual clothing items and complete outfits.
5. The showroom supports full rotation and useful zoom.
6. Temporary try-on does not spend currency or overwrite saved appearance.
7. Purchases correctly update inventory and ownership.
8. Players can save and load multiple outfits.
9. Appearance persists after restarting the game.
10. Showroom and open-world appearances remain consistent.
11. Walking, collisions, and BMX movement remain functional.
12. Desktop and mobile layouts and controls work.
13. Existing game systems, purchases, and progression are not regressed.

## 14. Development rules

- Inspect the latest source and dependencies before editing.
- Preserve existing working functionality.
- Do not replace systems without understanding their dependencies.
- Do not introduce unlicensed assets.
- Do not misrepresent placeholders as finished professional models.
- Optimise for mobile throughout development.
- Test actual gameplay in addition to static source and syntax checks.
- Clearly label features as proposed, implemented, or tested.
- Do not deploy production unless explicitly authorised.

---

## Final creative direction

**FlippingSoundz Character Creator 3.0** is a stylised-realistic, premium character creation and fashion experience built around professionally produced 3D assets, deep appearance customisation, modular clothing, and one consistent player identity throughout the game.

**DISCOVER. CREATE. CUSTOMISE. REPRESENT.**
