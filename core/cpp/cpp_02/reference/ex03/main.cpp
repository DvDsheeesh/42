#include "Point.hpp"
#include <iostream>

static void	testPoint(char const *label,
				Point const &a, Point const &b, Point const &c,
				Point const &p)
{
	std::cout << label << ": " << (bsp(a, b, c, p) ? "true" : "false")
		<< std::endl;
}

int	main(void)
{
	Point const	a(0.0f, 0.0f);
	Point const	b(10.0f, 0.0f);
	Point const	c(0.0f, 10.0f);

	testPoint("Inside (2, 2)", a, b, c, Point(2.0f, 2.0f));
	testPoint("Outside (10, 10)", a, b, c, Point(10.0f, 10.0f));
	testPoint("Vertex A (0, 0)", a, b, c, Point(0.0f, 0.0f));
	testPoint("Edge AB (5, 0)", a, b, c, Point(5.0f, 0.0f));
	testPoint("Edge BC (5, 5)", a, b, c, Point(5.0f, 5.0f));
	return (0);
}

