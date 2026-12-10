#include "gameboard.h"

void Gameboard::draw( sf::RenderWindow& window ) const
{
	drawBoard( window );
}

void Gameboard::drawBoard( sf::RenderWindow& window ) const
{
	bool light = true;
	for ( int y = 0; y < MAX_Y; y++ )
	{
		for ( int x = 0; x < MAX_X; x++ )
		{
			if ( light )
				drawSquare( window, Point( x, y ), Constants::colorLight );
			else
				drawSquare( window, Point( x, y ), Constants::colorDark );

			light = !light;
		}

		light = !light;
	}
}

void Gameboard::drawSquare( sf::RenderWindow& window, const Point& boardLoc, const sf::Color& color ) const
{
	sf::Vector2f squareSize( static_cast<float>( squareWidth ), static_cast<float>( squareHeight ) );
	sf::RectangleShape square( squareSize );
	square.setFillColor( color );

	int pixelX = topLeftOffset.getX() + ( boardLoc.getX() * squareWidth );
	int pixelY = topLeftOffset.getY() + ( boardLoc.getY() * squareHeight );

	sf::Vector2f newPos( static_cast<float>( pixelX ), static_cast<float>( pixelY ) );
	square.setPosition( newPos );
	window.draw( square );
}

Point Gameboard::convertPixelToBoardLoc( const Point& pixel )
{
	Point boardLoc( -1, -1 );

	if ( pixel.getX() >= topLeftOffset.getX() &&
		pixel.getY() >= topLeftOffset.getY() &&
		pixel.getX() < topLeftOffset.getX() + ( MAX_X * squareWidth ) &&
		pixel.getY() < topLeftOffset.getY() + ( MAX_Y * squareHeight ) )
	{
		boardLoc.setX( ( pixel.getX() - topLeftOffset.getX() ) / squareWidth );
		boardLoc.setY( ( pixel.getY() - topLeftOffset.getY() ) / squareHeight );
	}

	return boardLoc;
}
