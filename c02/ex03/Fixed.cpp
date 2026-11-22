#include <iostream>
#include <cmath>

#include "Fixed.hpp"

// Orthodox Canonical Form
Fixed::Fixed() : _value(0) { }

Fixed::Fixed(const Fixed& other) : _value(other._value) { }

Fixed& Fixed::operator=(const Fixed& other)
{
	_value = other._value;
	return *this;
}

Fixed::~Fixed() { }

// Additional Constructors
Fixed::Fixed(const int value) : _value(roundf(value * (1 << _fractionalBits))) {}

Fixed::Fixed(const float value) : _value(roundf(value * (1 << _fractionalBits))) {}

// Public member functions
int Fixed::getRawBits( void ) const
{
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

// Comparison Operators
bool	Fixed::operator<(const Fixed& other) const
{
	return _value < other._value;
}

bool	Fixed::operator>(const Fixed& other) const
{
	return _value > other._value;
}

bool	Fixed::operator<=(const Fixed& other) const
{
	return _value <= other._value;
}

bool	Fixed::operator>=(const Fixed& other) const
{
	return _value >= other._value;
}

bool	Fixed::operator==(const Fixed& other) const
{
	return _value == other._value;
}

bool	Fixed::operator!=(const Fixed& other) const
{
	return _value != other._value;
}

// + * - / operators

Fixed	Fixed::operator+(const Fixed& other) const
{
	return Fixed(_value + other._value);
}

Fixed	Fixed::operator*(const Fixed& other) const
{
	Fixed ret;
	ret.setRawBits((_value * other._value) / (1 << _fractionalBits));
	return ret;
}

Fixed	Fixed::operator-(const Fixed& other) const
{
	return Fixed(_value - other._value);
}

Fixed	Fixed::operator/(const Fixed& other) const
{
	if (other._value == 0)
		throw std::runtime_error("Something went wrong");
	Fixed ret;
	ret.setRawBits((_value * other._value) * (1 << _fractionalBits));
	return ret;
}

// prefix
Fixed&	Fixed::operator++()
{
	this->_value += 1;
	return *this;
}

Fixed&	Fixed::operator--()
{
	this->_value -= 1;
	return *this;
}

// postfix
Fixed	Fixed::operator++(int)
{
	Fixed ret(*this);

	this->_value += 1;
	return ret;
}

Fixed	Fixed::operator--(int)
{
	Fixed ret(*this);
	
	this->_value -= 1;
	return ret;
}

// min max
Fixed& Fixed::min(Fixed& f1, Fixed& f2)
{
	if (f1 < f2)
		return f1;
	return f2;
}

const Fixed& Fixed::min(const Fixed& f1, const Fixed& f2)
{
	if (f1 < f2)
		return f1;
	return f2;
}

Fixed& Fixed::max(Fixed& f1, Fixed& f2)
{
	if (f1 > f2)
		return f1;
	return f2;
}

const Fixed& Fixed::max(const Fixed& f1, const Fixed& f2)
{
	if (f1 > f2)
		return f1;
	return f2;
}