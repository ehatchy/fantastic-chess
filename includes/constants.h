#pragma once

#include <SFML/Graphics.hpp>
#include "point.h"

namespace Constants
{
	const Point gameboardOffset = { 35, 35 };
	const int gameboardSquareWidth = 84;
	const int gameboardSquareHeight = 84;

	const sf::Color colorLight = sf::Color( 220, 220, 220, 255 );
	const sf::Color colorDark = sf::Color( 100, 100, 100, 255 );
}
