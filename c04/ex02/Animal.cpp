#include <iostream>

#include "Animal.hpp"

// Orthodox Canonical Form
Animal::Animal() : type("Animal")
{
	std::cout << "Default Constructor: Animal is constructed." << std::endl;
}

Animal::Animal(const Animal& other) : type(other.type)
{
	std::cout << "Copy Constructor: Animal is constructed." << std::endl;
}

Animal& Animal::operator=(const Animal& other)
{
	if (this == &other)
	{
		std::cout << "Copy Assignment Operator: Animal object is same with the given argument. No assignment." << std::endl;
		return *this;
	}
	std::cout << "Copy Assignment Operator: Animal will be assigned." << std::endl;
	type = other.type;
	std::cout << "Copy Assignment Operator: Animal is assigned." << std::endl;
	return *this;
}

Animal::~Animal()
{
	std::cout << "Destructor: Animal is destructed." << std::endl;
}

// Public Member Functions
void Animal::makeSound() const
{
	std::cout << "Animal: Some animal noise." << std::endl;
}

std::string Animal::getType() const
{
	return type;
}
