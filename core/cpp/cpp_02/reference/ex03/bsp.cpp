#include "Point.hpp"

static Fixed	edgeSide(Point const &p1, Point const &p2, Point const &p)
{
	return ((p2.getX() - p1.getX()) * (p.getY() - p1.getY())
		- (p2.getY() - p1.getY()) * (p.getX() - p1.getX()));
}

bool	bsp(Point const a, Point const b, Point const c, Point const point)
{
	Fixed const	zero(0);
	Fixed		d1 = edgeSide(a, b, point);
	Fixed		d2 = edgeSide(b, c, point);
	Fixed		d3 = edgeSide(c, a, point);

	if (d1 > zero && d2 > zero && d3 > zero)
		return (true);
	if (d1 < zero && d2 < zero && d3 < zero)
		return (true);
	return (false);
}

