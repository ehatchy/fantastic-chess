#pragma once

#include <SFML/Graphics.hpp>
#include <optional>
#include "gameboard.h"

class Game
{
private:
	Gameboard board;

public:
	Game();
	~Game();

	void run();
	void update( const std::optional<sf::Event>& event );
	void draw( sf::RenderWindow& window );
};
