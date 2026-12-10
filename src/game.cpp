#include <SFML/Graphics.hpp>
#include <iostream>
#include "game.h"
#include "constants.h"

Game::Game()
	: board{ Constants::gameboardSquareWidth, Constants::gameboardSquareHeight }
{
	board.setTopLeftOffset( Constants::gameboardOffset );
}

Game::~Game()
{
}

void Game::draw( sf::RenderWindow& window )
{
	board.draw( window );
}

void Game::update( const std::optional<sf::Event>& event )
{
	if ( const auto* keyPressed = event->getIf<sf::Event::KeyPressed>() )
		std::cout << keyPressed << "\n";
}
