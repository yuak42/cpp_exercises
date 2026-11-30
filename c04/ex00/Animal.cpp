#include <iostream>

#include "Animal.hpp"

// Orthodox Canonical Form
Animal::Animal() : type("Animal")
{
	std::cout << "Default Constructor: " << type << " is constructed." << std::endl;
}

Animal::Animal(const Animal& other) : type(other.type)
{
	std::cout << "Copy Constructor: " << type << " is constructed." << std::endl;
}

Animal& Animal::operator=(const Animal& other)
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

Animal::~Animal()
{
	std::cout << "Destructor: " << type << " is destructored." << std::endl;
}

// Public Member Functions
void Animal::makeSound() const
{
	std::cout << type << ": Some random animal noise." << std::endl;
}

std::string Animal::getType() const
{
	return type;
}
