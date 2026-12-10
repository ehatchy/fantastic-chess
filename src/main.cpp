#include <SFML/Graphics.hpp>
#include "game.h"

int main()
{
	sf::RenderWindow window( sf::VideoMode( { 750, 750 } ), "SFML chess!" );
	Game game;

	while ( window.isOpen() )
	{
		while ( const std::optional event = window.pollEvent() )
		{
			if ( event->is<sf::Event::Closed>() )
				window.close();
			game.update( event );
		}

		window.clear();
		game.draw( window );
		window.display();
	}
}
