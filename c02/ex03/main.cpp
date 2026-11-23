#include <iostream>

#include "Point.hpp"

bool bsp( Point const a, Point const b, Point const c, Point const point);

int main( void ) {
	Point A;
	Point B(10, 0);
	Point C(0, 10);

	std::cout << std::boolalpha;
	std::cout << "Checking A(0,0) B(10,0) C(0,10) triangle with points:" << std::endl;

	// Inside
	std::cout << "These points should be inside of the triangle:" << std::endl;

	Point P1(1, 1);
	std::cout << "P(1,1) -> " << bsp( A, B, C, P1) << std::endl;

	Point P2(3, 4);
	std::cout << "P(3,4) -> " << bsp(A, B, C, P2) << std::endl;

	Point P3(3, 3);
	std::cout << "P(3,3) -> " << bsp(A, B, C, P3) << std::endl;

	// Outside points
	std::cout << std::endl;
	std::cout << "These points should be outside or on vertex or edge of the triangle:" << std::endl;

	Point P4(10, 10);
	std::cout << "P(10,10) -> " << bsp(A, B, C, P4) << std::endl;

	Point P5(-1, 1);
	std::cout << "P(-1,1) -> " << bsp(A, B, C, P5) << std::endl;

	Point P6(5, 6);
	std::cout << "P(5,6) -> " << bsp(A, B, C, P6) << std::endl;

	Point P7(5, 0);
	std::cout << "P(5,0) -> " << bsp(A, B, C, P7) << std::endl;

	Point P8(0, 5);
	std::cout << "P(0,5) -> " << bsp(A, B, C, P8) << std::endl;

	Point P10(0, 0);
	std::cout << "P(0,0) -> " << bsp(A, B, C, P10) << std::endl;

	Point P11(10, 0);
	std::cout << "P(10,0) -> " << bsp(A, B, C, P11) << std::endl;

	Point P12(0, 10);
	std::cout << "P(0,10) -> " << bsp(A, B, C, P12) << std::endl;

	return 0;
}