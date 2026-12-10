#pragma once

#include <SFML/Graphics.hpp>
#include "point.h"
#include "constants.h"

class Gameboard
{
private:
	static const int MAX_X = 8;
	static const int MAX_Y = 8;

	const int squareWidth;
	const int squareHeight;

	Point topLeftOffset = { 0, 0 };

	void drawSquare( sf::RenderWindow& window, const Point& pos, const sf::Color& color ) const;
	void drawBoard( sf::RenderWindow& window ) const;

public:
	Gameboard( int sqWidth = Constants::gameboardSquareWidth, int sqHeight = Constants::gameboardSquareHeight )
		: squareWidth{ sqWidth }, squareHeight{ sqHeight }
	{
	}

	void setTopLeftOffset( const Point& pos )
	{
		topLeftOffset = pos;
	}

	void draw( sf::RenderWindow& window ) const;

	Point convertPixelToBoardLoc( const Point& pixel );
};
