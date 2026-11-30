#include <iostream>

#include "WrongAnimal.hpp"

// Orthodox Canonical Form
WrongAnimal::WrongAnimal() : type("WrongAnimal")
{
	std::cout << "Default Constructor: " << type << " is constructed." << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& other) : type(other.type)
{
	std::cout << "Copy Constructor: " << type << " is constructed." << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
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

WrongAnimal::~WrongAnimal()
{
	std::cout << "Destructor: " << type << " is destructored." << std::endl;
}

// Public Member Functions
void WrongAnimal::makeSound() const
{
	std::cout << type << ": Some random WrongAnimal noise." << std::endl;
}

std::string WrongAnimal::getType() const
{
	return type;
}
