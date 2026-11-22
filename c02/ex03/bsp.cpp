#include "Point.hpp"

static Fixed cross( Point const a, Point const b, Point const c);

bool bsp( Point const a, Point const b, Point const c, Point const point)
{
	Fixed crossABP = cross(a, b, point);
	Fixed crossBCP = cross(b, c, point);
	Fixed crossCAP = cross(c, a, point);
	
	if (crossABP > 0 && crossCAP > 0 && crossBCP > 0)
		return true;
	if (crossABP < 0 && crossCAP < 0 && crossBCP < 0)
		return true;
	return false;
}

static Fixed cross( Point const a, Point const b, Point const c)
{
	Fixed ret = (b.getx() - a.getx()) * (c.gety() - a.gety()) - (b.gety() - a.gety()) * (c.getx() - a.getx());
	return ret;
}
