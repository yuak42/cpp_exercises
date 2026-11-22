#include <iostream>

#include "Fixed.hpp"

int main( void ) {
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );

	std::cout << "a = " << a << std::endl;
	std::cout << "b = " << b << std::endl;

	std::cout << std::boolalpha;
	std::cout << "a < b is " << (a < b) << std::endl;
	std::cout << "a > b is " << (a > b) << std::endl;
	std::cout << "a >= b is " << (a >= b) << std::endl;
	std::cout << "a <= b is " << (a <= b) << std::endl;
	std::cout << "a == b is " << (a == b) << std::endl;
	std::cout << "a != b is " << (a != b) << std::endl;

	std::cout << "a + b = " << a + b << std::endl;
	std::cout << "a * b = " << a * b << std::endl;
	std::cout << "a - b = " << a - b << std::endl;
	std::cout << "a / b = " << a / b << std::endl;

	std::cout << std::endl;
	std::cout << "Subject part:" << std::endl;
	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	std::cout << b << std::endl;

	std::cout << Fixed::max( a, b ) << std::endl;

	std::cout << std::endl;
	std::cout << "Additional max min checks" << std::endl;

	Fixed c(5.4f);
	Fixed d(4.1f);

	std::cout << "c = " << c << " | " << "d = " << d << std::endl;
	std::cout << "max of c & d is " << Fixed::max( c, d ) << std::endl;
	std::cout << "min of c & d is " << Fixed::min( c, d ) << std::endl;
	
	const Fixed e(6);
	const Fixed g(7.1f);
	
	std::cout << "e = " << e << " | " << "g = " << g << std::endl;
	std::cout << "max of e & g is " << Fixed::max( e, g ) << std::endl;
	std::cout << "min of e & g is " << Fixed::min( e, g ) << std::endl;

	
	return 0;
}