#include "Point.hpp"

Point::Point() : x(0), y(0) {}

Point::Point(const Point& other) : x(other.x), y(other.y) {}

Point& Point::operator=(const Point& other)
{
    (void)other;
    return *this;
}

Point::~Point() {}

Point::Point(const float x, const float y) : x(x), y(y) {}

Fixed Point::getx() const
{
	Fixed ret(this->x);
	return ret;
}

Fixed Point::gety() const
{
	Fixed ret(this->y);
	return ret;
}