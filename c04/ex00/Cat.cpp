#include <iostream>

#include "Animal.hpp"
#include "Cat.hpp"

Cat::Cat() : Animal()
{
	type = "Cat";
	std::cout << "Default Constructor: " << type << " is constructed." << std::endl;
}

Cat::Cat(const Cat& other) : Animal()
{
	type = other.type;
	std::cout << "Copy Constructor: " << type << " is constructed." << std::endl;
}

Cat& Cat::operator=(const Cat& other)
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

Cat::~Cat()
{
	std::cout << "Copy Constructor: " << type << " is destructored." << std::endl;
}

void Cat::makeSound() const
{
	std::cout << type << ": Some random animal noise." << std::endl;
}

std::string Cat::getType() const
{
	return type;
}