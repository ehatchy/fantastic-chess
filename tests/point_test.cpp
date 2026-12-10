#include <gtest/gtest.h>
#include "point.h"

TEST( PointTest, Defaults )
{
	Point p;

	EXPECT_EQ( p.getX(), 0 );
	EXPECT_EQ( p.getY(), 0 );
}

TEST( PointTest, Getters )
{
	Point p( 3, 5 );

	EXPECT_EQ( p.getX(), 3 );
	EXPECT_EQ( p.getY(), 5 );
}

TEST( PointTest, Setters )
{
	Point p( 3, 5 );
	p.setX( 7 );
	p.setY( 2 );

	EXPECT_EQ( p.getX(), 7 );
	EXPECT_EQ( p.getY(), 2 );
}
