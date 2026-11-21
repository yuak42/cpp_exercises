#include <iostream>

#include "Fixed.hpp"

Fixed::Fixed() : _value(0) { std::cout << "Default constructor called" << std::endl; }

Fixed::Fixed(Fixed& other) : _value(other._value) { std::cout << "Copy constructor called" << std::endl; }

Fixed::Fixed &operator=(const Fixed& other)
{
	std::cout << "Copy assignment operator called" << std::endl;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits( void ) const
{
	std::cout << "getRawBits member function called" << std::endl;
}

void Fixed::setRawBits( int const raw )
{

}