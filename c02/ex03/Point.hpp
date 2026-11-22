#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class Point
{
	private:
		Fixed const x;
		Fixed const y;
	public:
		// Orthodox Canonical Form
		Point();
		Point(const Point& other);
		Point& operator=(const Point& other);
		~Point();

		Point(const float x, const float y);

		Fixed getx() const;
		Fixed gety() const;
};

#endif