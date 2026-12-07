/**
 * @file GameplayScene.h
 * @brief Defines the main scene for the Pac-Man game.
 */

#include "Animator.h"
#include "Constants.h"
#include "Controller.h"
#include "Game.h"
#include "Map.h"
#include "Scene.h"
#include "SceneManager.h"

extern Manager manager;
extern SceneManager sceneManager;

extern std::vector<Entity*> colliders;
extern std::vector<Entity*> tiles;
extern std::vector<Entity*> players;
extern std::vector<Entity*> ghosts;
extern std::vector<Entity*> pellets;
extern std::vector<Entity*> ghostSpawns;

/**
 * @brief The main scene that orchestrates the core gameplay loop.
 * @details This class is responsible for initializing the player, map, UI, and handling game logic.
 */
struct GameplayScene : public Scene {
public:
	GameplayScene();
	~GameplayScene() override;

	/**
	 * @brief Initializes all game elements: Pac-Man, the map, and UI components.
	 */
	void init() override;
	/**
	 * @brief Contains the main game logic that runs each frame, checking if all pellets are collected
	 * and reloading into a newly generated map.
	 */
	void update() override;
	/**
	 * @brief Resets the level by reloading Pac-Man, removing existing map/pellet entities, and
	 * regenerating the map.
	 */
	void reload() override;
	/**
	 * @brief Reloads only the UI state, for use when unpausing (unused no-op on this branch).
	 */
	void reloadWithState() override;
	/**
	 * @brief Handles input for pausing (button 0) and reloading the scene (button 1) via
	 * Game::getBtnState().
	 * @param event The SDL_Event passed by the scene manager (unused on this branch).
	 */
	void handleEvents(SDL_Event& event) override;
	/**
	 * @brief Refreshes entity group vectors and draws tiles, pellets, ghosts, and players in order.
	 */
	void draw() override;

private:
	Entity& pacman;

	int* pointVal;
	int pelletCount;

	Transform* pacmanPos;
	Collider* pacmanColl;
	Controller* controller;

	std::shared_ptr<Map> map;

	void pacmanInit();
	void mapInit();
};
