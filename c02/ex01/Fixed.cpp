#include <iostream>
#include <cmath>

#include "Fixed.hpp"

// Orthodox Canonical Form
Fixed::Fixed() : _value(0) { std::cout << "Default constructor called" << std::endl; }

Fixed::Fixed(const Fixed& other) : _value(other._value) { std::cout << "Copy constructor called" << std::endl; }

Fixed& Fixed::operator=(const Fixed& other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	_value = other._value;
	return *this;
}

Fixed::~Fixed() { std::cout << "Destructor called" << std::endl; }

// Additional Constructors
Fixed::Fixed(const int value) : _value(roundf(value * (1 << _fractionalBits)))
{
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float value) : _value(roundf(value * (1 << _fractionalBits)))
{
	std::cout << "Float constructor called" << std::endl;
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

float	Fixed::toFloat( void ) const
{
	float ret = static_cast<float>(_value) / (1 << _fractionalBits);
	return ret;
}

int		Fixed::toInt( void ) const
{
	int	ret = _value / (1 << _fractionalBits);
	return ret;
}

// Operator Overloading
std::ostream& operator<<(std::ostream& out, const Fixed& fixed)
{
	out << fixed.toFloat();
	return out;
}
