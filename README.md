# Pac-Man Clone (`mini6410` branch)

A 2D Pac-Man clone featuring procedural level generation, built from scratch in C++ using the custom **Nox Engine**. This `mini6410` branch targets the FriendlyARM Mini6410 embedded Linux platform (`480x272` LCD, DirectFB/framebuffer, software surface blitting, and `/dev/buttons` GPIO input).

## ✨ Features
* **Procedural Map Generation:** Autonomous `Builder` agents carve paths across a `14x16` half-grid (mirrored horizontally to a symmetric `27x16` maze), surround corridors with walls, ensure connectivity, and merge contiguous wall tiles to reduce entity and collider overhead.
* **Custom ECS Engine:** Built on Nox Engine's Entity-Component-System architecture (`Transform`, `Collider`, `Sprites`, `Animator`, `Controller`, `Tile`).
* **Pre-Rotated Software Animations:** `Animator` converts sprite sheets to `RGB565` `SDL_Surface`s with magenta colorkeying and pre-computes 4 cardinal rotations (`0°`, `90°`, `180°`, `270°`) for fast software blitting.
* **Embedded Target Integration:** Renders to a `480x272` software window surface capped at `10` FPS (`FPS_CAP = 10`) and reads player/game controls from `/dev/buttons`.
* **Pellet Collection & Level Progression:** Collecting all pellets in a maze triggers procedural generation of a new level while preserving cumulative score. *(Note: ghost AI, audio, and on-screen HUD text rendering are disabled/unimplemented on this branch.)*

## 📦 Project Structure
This project uses `Nox Engine` as a Git submodule (on the `mini6410` branch).
* `main.cpp`: Application entry point and frame-capped game loop.
* `src/` & `include/`: Game-specific logic (`Game.cpp`, `GameplayScene`, `Map`, `Build`, `UserConstants`, `TestScene`).
* `engine/`: The Nox Engine ECS submodule, built into `libnox_engine.a`.
* `sprites/` & `fonts/`: Game assets (`fonts/` is currently unused while `SDL_ttf` is disabled).
* `run.sh`: DirectFB launch script for Mini6410 hardware.

## 🎮 Controls (`/dev/buttons`)
Input is read non-blockingly as an 8-byte state array (`'1'` = pressed) from `/dev/buttons`:
* **Button 0:** Toggle pause
* **Button 1:** Reload scene / regenerate map
* **Button 2:** Move Right
* **Button 3:** Move Down
* **Button 4:** Move Left
* **Button 5:** Move Up

## 🛠️ Prerequisites
You will need `g++` (supporting `-std=c++0x`), `make`, and SDL2 + SDL2_image (`SDL2_ttf` and `SDL2_mixer` are not linked on this branch).

**Ubuntu/Debian:**
```bash
sudo apt-get install g++ make libsdl2-dev libsdl2-image-dev
```
**macOS (Homebrew):**
```bash
brew install sdl2 sdl2_image
```

## 🚀 Building and Running
**Important:** Because the engine is a submodule, clone the repository recursively on the `mini6410` branch.

```bash
# 1. Clone the repository with its submodules
git clone --recurse-submodules -b mini6410 https://github.com/noxayyyy/pacman.git
cd pacman

# (If you already cloned without submodules, run: git submodule update --init --recursive)

# 2. Build the game
# The Makefile automatically builds the Engine static library first.
make

# 3. Run the game
./bin

# Or on Mini6410 DirectFB hardware:
./run.sh
```

### Make Commands
* `make`: Compiles both `engine/libnox_engine.a` and `./bin`.
* `make clean`: Removes compiled objects, dependency files, `./bin`, and cleans the engine submodule.

## 📚 Documentation
This project uses Doxygen for code documentation (with cross-links to the Engine documentation via `engine/engine.tag`).

* Generate locally with `doxygen Doxyfile` and open `docs/html/index.html`.
* **[View the Live Game Documentation (`main` branch)](https://noxayyyy.github.io/pacman)**
