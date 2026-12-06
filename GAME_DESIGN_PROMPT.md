# OUTBREAK: DEAD CITY — MASTER GAME DEVELOPMENT PROMPT

## Creative direction

Build OUTBREAK: DEAD CITY, a detailed, free-roam zombie-apocalypse simulation. The player is one person inside a large city whose population, emergency services, vehicles, infected, supplies, and districts react to one another. It should feel like surviving inside a disaster simulation, not like a small arena wave shooter.

Prioritise believable systemic behaviour over scripted set pieces. The world should create stories without requiring the player to trigger them: a civilian hears a scream, runs into a shop, a zombie follows the sound, a police patrol investigates, a survivor group abandons its shelter, and the infection spreads through the encounter.

Prefer complete, reliable playable systems over impressive but non-functional promises.

## Platform and delivery constraints

1. Deliver a single-file, self-contained index.html that runs by opening it locally in a modern browser.
2. Do not require npm, a local server, external APIs, a login, a CDN, an internet connection, remote fonts, or runtime downloads.
3. Use real 3D rendering through WebGL. Do not fake the world with a 2D scene, a raycast-only view, or a flat isometric drawing.
4. Keep the code and geometry lightweight enough for older dual-core CPUs, 4 GB RAM systems, and integrated graphics. Include low/high render-scale settings, cap expensive effects, avoid costly real-time shadows by default, and prevent unbounded memory allocation.
5. Provide keyboard-first PC controls, mouse camera control, and visible touch controls for mobile.
6. Build a lightweight Windows .exe launcher and a portable ZIP that includes every file it needs. The launcher may open the local HTML in the system browser, but must display a useful error if the HTML is missing.
7. Use GitHub Actions to compile the Windows executable, package the HTML edition, and publish versioned releases. Verify action results and release assets before claiming that a build succeeded.
8. Keep all required game assets local. If external models are ever introduced, verify their licence, bundle the actual model and textures in the project, and provide a procedural fallback so the offline game never depends on a remote URL.
9. Do not leave placeholder buttons, empty menu options, broken controls, hidden text, unfinished UI panels, or unimplemented systems presented as completed features.

## World and city

Create a city with a readable street plan and enough room to explore in every direction. Use connected roads, intersections, alleys, service lanes, sidewalks, parking spaces, parks, shops, apartment blocks, offices, a hospital, police station, fire station, warehouse, fuel station, supermarket, residential streets, and a quarantine perimeter.

Buildings should have distinct silhouettes and functions: different heights, rooflines, windows, doors, shopfronts, signs, rooftop vents, HVAC units, water tanks, fire escapes, fences, loading bays, and damaged facades. The player should recognise important places from a distance. Add interiors selectively where they provide meaningful gameplay: medical supplies in a clinic, food and water in a supermarket, ammunition in a guarded security room, and useful tools in a maintenance depot.

Make navigation understandable with a minimap, district names, road layout, landmarks, and optional map/intel view. The player must be able to walk around the city, enter vehicles, and switch between a close follow camera and an elevated overhead observation camera. A free camera is useful for inspecting the simulation, but it must not replace normal gameplay.

Add day/night changes, atmospheric fog, overcast weather, rain, and weather-dependent visibility. Use restrained lighting and a readable colour palette. Keep silhouettes clear; do not make the entire game so dark that the player cannot see the street.

## Detailed people and character models

Build visibly different low-poly 3D models for:
- ordinary civilians of varied silhouettes, clothing colours, body sizes, and accessories;
- survivors with backpacks, practical clothes, tools, protective equipment, and different roles;
- police officers in recognisable uniforms with belts, vests, caps, badges, and radios;
- medical responders, security personnel, and other emergency workers;
- infected walkers, fast runners, heavy brutes, and rare shriekers.

Characters need heads, torsos, arms, legs, hands or gloves, footwear, clothing layers, and readable equipment. Create consistent proportions, grounded animation, and recognisable silhouettes. Use separate model palettes and proportions for infected variants. Damage and infection should change posture, movement, colour, or visible details without obscuring readability.

Use a sensible animation budget: walking and running cycles, turning, idle breathing, flinching, attacking, stumbling, death, vehicle entry/exit, and simple interaction animations. Avoid a single rigid statue pose for every character.

## Civilian AI

Give every civilian a name, role, fear level, health, infection exposure, current goal, and a lightweight personality profile. Civilians should:
- follow daily routines and wander between sensible points;
- notice nearby infected, gunfire, screams, crashes, and emergency vehicles;
- panic, flee, hide, seek shelter, warn others, call for help, or freeze;
- regroup with family or nearby people when possible;
- remember recently dangerous locations for a while;
- use doors and alleys where the navigation system supports them;
- scavenge food, water, and medicine when safe;
- become infected after exposure and eventually convert if the strain progresses.

Do not make every NPC perform the same action at the same time. Vary reaction delay, courage, speed, hearing, perception, and willingness to help.

## Survivor AI and groups

Survivors should behave as small autonomous groups with leaders, followers, roles, shared goals, and morale. Provide roles such as scavenger, medic, guard, mechanic, and civilian escort. They should:
- travel between shelters and useful buildings;
- search for food, water, medicine, fuel, and ammunition;
- share supplies and assist wounded allies;
- recruit or escort civilians;
- guard entrances, establish watch positions, and retreat when overwhelmed;
- use melee weapons or firearms when equipped;
- conserve ammunition and reload;
- react to betrayal, nearby deaths, noise, and infection;
- abandon unsafe shelters and try to find new ones.

A group should not teleport or instantly know everything. Communication and detection should have range and delay.

## Police and emergency response

Police must be more than decorative NPCs. Include recognisable officer models, patrol behaviour, police cruisers, visible light bars, dispatch radio messages, and emergency response logic. Police should:
- patrol roads and important locations;
- investigate calls, gunfire, screams, and infected sightings;
- protect evacuation points and help civilians;
- form temporary roadblocks or defensive positions;
- engage infected when they have a clear threat and ammunition;
- retreat, call backup, or become overwhelmed;
- become injured, die, or become infected like other people.

Add occasional fire/medical emergency activity where practical. Emergency personnel need their own dialogue and reaction rules. Do not make police omniscient or perfectly accurate.

## Infected AI and behaviour

Implement distinct infected archetypes:
- Walker: slow, persistent, attracted by sound and visible targets.
- Runner: fast, aggressive, more likely to pursue isolated targets.
- Brute: durable, slow, physically dangerous at close range.
- Screamer: fragile support variant that creates a loud lure, attracting nearby infected.

Infected should:
- wander when there is no target;
- hear different sound types at different distances;
- investigate the last known sound position;
- detect living people by distance and line of sight;
- pursue targets while avoiding buildings and obstacles;
- attack at close range with cooldowns;
- change targets when a more attractive nearby stimulus appears;
- respond to vehicle horns, engines, gunfire, melee noise, shouting, and shrieks;
- lose a target after an appropriate search period rather than tracking it forever;
- crowd around entrances and choke points without all occupying the same exact position.

An infected group should be dangerous but not a perfect homing missile. Make path and perception costs lightweight enough for a large population.

## NIGHTFALL-7 fictional virus simulation

Treat the virus as an explicit simulation system, not just a red health bar. Define fictional parameters for:
- transmission by bites and close-contact exposure;
- exposure load and resistance;
- incubation time;
- fever and behavioural symptoms;
- neurological agitation;
- conversion threshold and delay;
- post-conversion behaviour;
- rare resistance or partial immunity.

Track exposure per person. A bite should not always create an instant conversion. Some hosts should show symptoms before turning. Infected NPCs should be able to transmit the strain to others through attacks. The player should see exposure and symptoms in the HUD and a field-intelligence panel. Let the city population evolve as more people become infected.

Keep this pathogen fictional. Do not present it as real medical advice or a real-world biological protocol.

## Vehicles and traffic

Build detailed low-poly cars, vans, delivery vehicles, police cruisers, ambulances, and utility vehicles. Add body panels, windows, bumpers, tyres, headlights, tail lights, roof details, and recognisable police light bars. Use varied body colours and vehicle condition.

Vehicles should support:
- entering and exiting;
- acceleration, braking, steering, reverse, friction, and collision response;
- damage and disabled states;
- fuel as a survival resource;
- horn and engine noise that attract infected;
- simple civilian traffic that flees, slows, or crashes during threats;
- parked vehicles that can be scavenged or used as cover;
- police patrol and response vehicles.

Vehicle handling should be readable and stable. Prevent cars from teleporting through walls or spinning uncontrollably. On-foot controls must return correctly after exiting.

## Scavenging, inventory, and survival

Add useful pickups and locations for ammunition, medicine, food, water, scrap, fuel, and repair materials. Provide clear interaction prompts and visible inventory counts. The player needs health, stamina, hunger, thirst, infection, ammunition, and a small loadout.

Scavenging should involve risk and choice: noisy locations may contain better supplies but attract infected; exposed roads may be fast but dangerous; sheltered alleys may be safer but longer. Supplies should be finite or respawn slowly, not appear endlessly at the player's feet.

Provide basic melee and ranged combat, reloads, ammunition limits, medical treatment, food, and water. Communicate hit feedback clearly. Keep controls consistent between keyboard, mouse, and touch.

## Dialogue, voices, and communication

Give civilians, survivors, police, and infected pools of context-sensitive lines. Dialogue should react to nearby threats, supplies, injuries, orders, group state, and recent events. Avoid repeating the same line every few seconds.

Display subtitles and radio messages even when speech is disabled. Offer optional speech using browser-native speech synthesis; never require downloaded voice packs or remote speech services. Provide a mute/voice toggle and avoid speaking every NPC at once. Use dispatch radio messages to communicate events, safe-zone changes, and major threats.

## Interface and accessibility

Create a readable, practical survival HUD with:
- health, stamina, hunger, thirst, and infection;
- ammunition and selected weapon;
- day/time and weather;
- infected and living population estimates;
- current district and interaction prompt;
- minimap showing roads, player, key NPC categories, and vehicles;
- radio/event feed and dialogue subtitles;
- inventory and virus-intelligence panels;
- pause/settings menu.

All labels and buttons must fit on common 1366 × 768 and smaller mobile screens. Do not use tiny low-contrast text. Include a low-performance graphics mode and clear control hints. Menus must be keyboard reachable.

## Audio and atmosphere

Generate modest offline sound effects with Web Audio where possible: distant ambience, footsteps, vehicle engine tones, horn, siren, gunfire, impacts, and warning cues. Respect browser audio-start restrictions and provide a volume/mute control. Use environmental audio sparingly to avoid overwhelming dialogue.

## Technical architecture

Keep systems separate even when the deliverable is one HTML file:
- renderer and geometry builders;
- world and district generation;
- collision and movement;
- player survival and inventory;
- character models and animation;
- civilian, survivor, police, and infected AI;
- sound-event propagation;
- virus progression;
- vehicles and traffic;
- UI, dialogue, and minimap;
- save/settings and diagnostics.

Use delta time, clamp large frame gaps, cap entity counts, reuse meshes and typed arrays, and clean up GPU resources. Never upload new GPU buffers for every object on every frame. Avoid expensive per-agent all-pairs work when a simpler spatial grid or nearby query can solve the task. Handle missing WebGL cleanly and show useful errors. Do not crash if speech synthesis is unavailable.

## Quality assurance checklist

Before publishing:
1. Open the HTML locally with networking disabled.
2. Confirm a WebGL context can start and the first frame renders.
3. Test W/A/S/D orientation, sprinting, collisions, camera look, and overhead view.
4. Test entering and exiting every vehicle class.
5. Test melee, shooting, reload, item collection, medicine, food, and water.
6. Confirm civilians flee, survivors react, police engage infected, and infected pursue living targets.
7. Confirm bites progress through infection and conversion.
8. Confirm speech can be muted and subtitles still work.
9. Test a long-running simulation for runaway buffers, growing arrays, and major frame-rate collapse.
10. Test low-resolution and touch-screen layouts.
11. Compile the Windows launcher on a Windows CI runner.
12. Extract the portable ZIP on a clean Windows runner and verify all expected files are present.
13. Publish a release only after the build job succeeds. Include the HTML file, launcher, and portable ZIP.
14. Report limitations honestly. Do not claim a system or build was tested if it was not.

## First playable release priorities

For the initial release, prioritise: a functioning WebGL city, controllable player, camera modes, drivable vehicles, the four infected archetypes, civilian and survivor reactions, police response, bite/infection conversion, scavenging, HUD/minimap, subtitles, offline operation, and a reproducible Windows package. Add deeper interiors, richer animation, traffic simulation, save games, and more advanced navigation in later releases without breaking the offline build.
