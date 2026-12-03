#include <iostream>

#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
	type = "WrongCat";
	std::cout << "Default Constructor: WrongCat is constructed." << std::endl;
}

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal()
{
	type = other.type;
	std::cout << "Copy Constructor: WrongCat is constructed." << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& other)
{
	if (this == &other)
	{
		std::cout << "Copy Assignment Operator: WrongCat object is same with the given argument. No assignment." << std::endl;
		return *this;
	}
	std::cout << "Copy Assignment Operator: WrongCat will be assigned." << std::endl;
	type = other.type;
	std::cout << "Copy Assignment Operator: WrongCat is assigned." << std::endl;
	return *this;
}

WrongCat::~WrongCat()
{
	std::cout << "Destructor: WrongCat is destructed." << std::endl;
}

void WrongCat::makeSound() const
{
	std::cout << "WrongCat: Miyav miyav." << std::endl;
}

std::string WrongCat::getType() const
{
	return type;
}