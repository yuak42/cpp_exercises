#include <iostream>
#include <cmath>

#include "Fixed.hpp"

// Orthodox Canonical Form
Fixed::Fixed() : _rawBits(0) { std::cout << "Default constructor called" << std::endl; }

Fixed::Fixed(const Fixed& other)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

Fixed& Fixed::operator=(const Fixed& other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	_rawBits = other.getRawBits();
	return *this;
}

Fixed::~Fixed() { std::cout << "Destructor called" << std::endl; }

// Additional Constructors
Fixed::Fixed(const int value) : _rawBits(roundf(value * (1 << _fractionalBits)))
{
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float value) : _rawBits(roundf(value * (1 << _fractionalBits)))
{
	std::cout << "Float constructor called" << std::endl;
}

// Public member functions
int Fixed::getRawBits( void ) const
{
	return _rawBits;
}

void Fixed::setRawBits( int const raw )
{
	_rawBits = raw;
}

float	Fixed::toFloat( void ) const
{
	float ret = static_cast<float>(_rawBits) / (1 << _fractionalBits);
	return ret;
}

int		Fixed::toInt( void ) const
{
	int	ret = _rawBits / (1 << _fractionalBits);
	return ret;
}

// Operator Overloading
std::ostream& operator<<(std::ostream& out, const Fixed& fixed)
{
	out << fixed.toFloat();
	return out;
}
