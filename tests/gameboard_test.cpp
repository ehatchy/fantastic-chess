#include <SFML/Graphics.hpp>
#include <gtest/gtest.h>
#include "gameboard.h"
#include "constants.h"

class GameboardTest : public testing::Test 
{
protected:
	Gameboard board{ Constants::gameboardSquareWidth, Constants::gameboardSquareHeight };

	void SetUp() override 
	{
		board.setTopLeftOffset( Constants::gameboardOffset );
	}

	Point at( int x, int y )
	{
		return board.convertPixelToBoardLoc( Point( x, y ) );
	}
};

TEST_F( GameboardTest, FirstSquare )
{
	Point loc = at( 35, 35 );

	EXPECT_EQ( loc.getX(), 0 );
	EXPECT_EQ( loc.getY(), 0 );
}

TEST_F( GameboardTest, LastSquare )
{
	Point loc = at( 706, 706 );

	EXPECT_EQ( loc.getX(), 7 );
	EXPECT_EQ( loc.getY(), 7 );
}

TEST_F( GameboardTest, Boundary )
{
	Point lastOfFirst = at( 118, 118 );
	Point firstOfSecond = at( 119, 119 );

	EXPECT_EQ( lastOfFirst.getX(), 0 );
	EXPECT_EQ( firstOfSecond.getX(), 1 );
}

TEST_F( GameboardTest, OffLeftTop )
{
	Point left = at( 34, 100 );
	Point top = at( 100, 34 );

	EXPECT_EQ( left.getX(), -1 );
	EXPECT_EQ( top.getX(), -1 );
}

TEST_F( GameboardTest, OffRightBottom )
{
	Point right = at( 707, 100 );
	Point bottom = at( 100, 707 );

	EXPECT_EQ( right.getX(), -1 );
	EXPECT_EQ( bottom.getX(), -1 );
}
