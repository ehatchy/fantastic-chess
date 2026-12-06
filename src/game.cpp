#include <SFML/Graphics.hpp>
#include <iostream>
#include "game.h"

Game::Game() {
}

Game::~Game() {
}

void Game::draw(sf::RenderWindow& window) {
}

void Game::update(const std::optional<sf::Event>& event) {	
	if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>())
    	{
		std::cout << keyPressed << "\n";
    	}
}
