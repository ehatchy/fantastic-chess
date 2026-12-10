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
	if ( const auto* mouseBtn = event->getIf<sf::Event::MouseButtonPressed>() )
	{
		if ( mouseBtn->button == sf::Mouse::Button::Left )
		{
			Point clickedBoardLoc = board.convertPixelToBoardLoc( Point( mouseBtn->position.x, mouseBtn->position.y ) );
			std::cout << clickedBoardLoc.getX() << "," << clickedBoardLoc.getY() << "\n";
		}
	}
}
