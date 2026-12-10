#pragma once

class Point
{
private:
	int x{ 0 };
	int y{ 0 };

public:
	Point( int x = 0, int y = 0 ) : x{ x }, y{ y }
	{
	}

	int getX() const
	{
		return x;
	}

	int getY() const
	{
		return y;
	}
};
