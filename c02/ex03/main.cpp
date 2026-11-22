#include <iostream>

#include "Point.hpp"

bool bsp( Point const a, Point const b, Point const c, Point const point);

int main( void ) {
	Point A;
	Point B(10, 0);
	Point C(0, 10);

	std::cout << std::boolalpha;
	std::cout << "Checking A(0,0) B(10,0) C(0,10) triangle with points:" << std::endl;

	Point P1(1, 1);
	std::cout << "P(1,1) -> " << bsp( A, B, C, P1) << std::endl;

	
	return 0;
}