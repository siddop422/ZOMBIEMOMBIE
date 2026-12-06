# OUTBREAK: DEAD CITY

**An offline, free-roam zombie-apocalypse city simulation.**  
Version: 0.1.0 · Status: playable prototype / alpha

## Play

### HTML edition
Open **index.html** in a modern desktop browser with WebGL enabled. No server, account, download, API key, external library, CDN, or internet connection is required after the file is present.

### Windows edition
Extract the complete portable ZIP, keeping **OUTBREAK-DEAD-CITY.exe** and **index.html** in the same folder. Double-click the EXE. It opens the local HTML game in your default browser; the game itself runs offline in that browser. A modern browser with WebGL support is required.

## Current simulation systems

- Procedural 3D city grid with roads, varied building heights, window details, rooftop equipment, street trees, and an explorable 200 × 200 unit play area.
- Third-person follow camera, overhead camera, mouse-look, minimap, and keyboard / touch controls.
- Player survival: health, stamina, hunger, thirst, infection exposure, sidearm ammunition, melee, medical supplies, food, and water.
- Drivable cars, vans, and police cruisers with acceleration, steering, collision response, fuel/condition fields, and a noise-producing horn.
- Autonomous population with civilian, survivor, police, walker, runner, brute, and screamer roles.
- AI state changes for wandering, pursuing, fleeing, grouping, patrolling, protecting, and engaging threats.
- Fictional NIGHTFALL-7 infection progression: exposure, incubation, conversion, and new infected hosts.
- Sound events from firearms, vehicles, melee, shouting, bites, and screamers influence infected behaviour.
- NPC dialogue subtitles and optional native browser speech synthesis.
- Scavenging pickups, a field-intelligence panel, day/night clock, changing weather labels, radio dispatch, and a live minimap.
- All geometry, interface, and sound effects are generated locally. There are no remotely loaded runtime assets.

## Controls

| Input | Action |
|---|---|
| WASD | Move on foot / steer a vehicle |
| Mouse | Look around while pointer is captured |
| Shift | Sprint |
| Left mouse button | Fire sidearm |
| Space | Melee |
| E | Enter / exit vehicle or collect nearby supplies |
| R | Reload |
| H | Vehicle horn |
| Q | Shout to attract infected |
| C | Cycle follow / overhead / free camera |
| V | NIGHTFALL-7 field intelligence |
| 1 / 2 / 3 | Use medical kit / food / water |
| P / Esc | Pause |

On small touch screens, use the on-screen movement stick and action buttons.

## Performance

The default renderer is tuned for modest integrated graphics: low internal render scale, flat-shaded procedural geometry, no real-time shadow maps, and a low-cost WebGL 1 pipeline. The graphics button on the start screen switches between low and high render scale. Close other GPU-heavy browser tabs on older hardware.

## Build and release

GitHub Actions builds the lightweight Win32 launcher using the Visual Studio C++ toolchain on windows-latest. The release bundle contains the launcher and the self-contained HTML game. The launcher is intentionally tiny and dependency-free; it opens the HTML file in the installed browser rather than embedding a second browser engine.

## Project files

- index.html: complete offline game and renderer
- src/launcher.cpp: dependency-free Windows launcher
- GAME_DESIGN_PROMPT.md: detailed design and implementation brief
- .github/workflows/release.yml: Windows build and GitHub Release workflow

## Prototype limits

This is an early playable simulation, not a finished AAA game. The city and character meshes are procedural low-poly models rather than scanned or purchased character assets. AI uses lightweight local state machines and perception rules; voice output uses the browser's installed speech synthesis voices when enabled. Animation, pathfinding, vehicle traffic logic, and combat are intentionally compact to keep the game offline and light on low-end PCs.

## Safety and privacy

The game runs locally in the browser. It does not transmit gameplay data or request location, microphone, camera, or account access.
