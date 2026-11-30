#include <iostream>

#include "WrongCat.hpp"

WrongCat::WrongCat()
{
	type = "WrongCat";
	std::cout << "Default Constructor: " << type << " is constructed." << std::endl;
}

WrongCat::WrongCat(const WrongCat& other)
{
	type = other.type;
	std::cout << "Copy Constructor: " << type << " is constructed." << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& other)
{
	if (this == &other)
	{
		std::cout << "Copy Assignment Operator: " << type << " object is same with the given argument. No assignment." << std::endl;
		return *this;
	}
	std::cout << "Copy Assignment Operator: " << type << " will be assigned." << std::endl;
	type = other.type;
	std::cout << "Copy Assignment Operator: " << type << " is assigned." << std::endl;
	return *this;
}

WrongCat::~WrongCat()
{
	std::cout << "Copy Constructor: " << type << " is destructored." << std::endl;
}

void WrongCat::makeSound() const
{
	std::cout << type << ": Some random animal noise." << std::endl;
}

std::string WrongCat::getType() const
{
	return type;
}