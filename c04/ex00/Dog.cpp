#include <iostream>

#include "Animal.hpp"
#include "Dog.hpp"

Dog::Dog() : Animal()
{
	type = "Dog";
	std::cout << "Default Constructor: " << type << " is constructed." << std::endl;
}

Dog::Dog(const Dog& other) : Animal()
{
	type = other.type;
	std::cout << "Copy Constructor: " << type << " is constructed." << std::endl;
}

Dog& Dog::operator=(const Dog& other)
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

Dog::~Dog()
{
	std::cout << "Copy Constructor: " << type << " is destructored." << std::endl;
}

void Dog::makeSound() const
{
	std::cout << type << ": Some random animal noise." << std::endl;
}

std::string Dog::getType() const
{
	return type;
}