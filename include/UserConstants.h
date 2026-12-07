/**
 * @file UserConstants.h
 * @brief Defines game-specific constants, separate from the core engine constants.
 */

#pragma once

#include "Constants.h"
#include <SDL2/SDL_rect.h>
#include <string>

// build
const int MAX_STEP = 3; ///< Max steps a map Builder can take in one direction.

// map
const std::string PELLET_TAG = "pellet"; ///< The collider tag for pellets.
const SDL_Point MAP_PADDING { 16, 0 };   ///< The pixel padding for rendering the map on screen.
const SDL_Point MAP_SIZE { 14, 16 };     ///< Dimensions of the generated half-map grid (mirrored to 27x16 on load).
const char PATH = 'p';                   ///< Character representation for a path tile.
const char BLANK = 'n';                  ///< Character representation for an empty tile.
const char WALL = 'w';                   ///< Character representation for a wall tile.
const char GHOST_BAR_CHAR = 'g';         ///< Character representation for the ghost bar tile.
const char GHOST_SPAWN = 's';            ///< Character representation for a ghost spawn point.
const int SPAWNER_COUNT = 2;             ///< Number of BuilderSpawners to use for map generation.
const int MAP_TILE_SIZE = 50;            ///< Base pixel width and height of a tile before scaling.
const float MAP_TILE_SCALE = 0.32f;      ///< Scale factor applied to map tiles (50 * 0.32 = 16 px).

// game
const std::string PACMAN_TAG = "pacman";            ///< The entity ID tag for the player.
const SDL_Point PACMAN_SPAWN { MAP_SIZE.x - 1, 1 }; ///< The initial grid coordinates for Pac-Man.

// points
const int VALUE_PER_PELLET = 10; ///< The score awarded for collecting one pellet.
