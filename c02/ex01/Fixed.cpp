#include <iostream>

#include "Fixed.hpp"


// Orthodox Canonical Form
Fixed::Fixed() : _value(0) { std::cout << "Default constructor called" << std::endl; }

Fixed::Fixed(Fixed& other) : _value(other._value) { std::cout << "Copy constructor called" << std::endl; }

Fixed& Fixed::operator=(const Fixed& other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	_value = other._value;
	return *this;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

// Additional Constructors
Fixed::Fixed(const int value) : _value(value) {}

Fixed::Fixed(const float value)
{

}

// Public member functions
int Fixed::getRawBits( void ) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return _value;
}

void Fixed::setRawBits( int const raw )
{
	_value = raw;
}

float	toFloat( void ) const
{

}

int		toInt( void ) const
{

}

// Operator Overloading
std::ostream& operator<<(std::ostream& out, const Fixed& fixed)
{

}
