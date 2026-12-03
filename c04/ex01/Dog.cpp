#include <iostream>

#include "Animal.hpp"
#include "Brain.hpp"
#include "Dog.hpp"

Dog::Dog() : Animal()
{
	type = "Dog";
	brain = new Brain();
	std::cout << "Default Constructor: Dog is constructed." << std::endl;
}

Dog::Dog(const Dog& other) : Animal()
{
	type = other.type;
	brain = new Brain(*(other.brain));
	std::cout << "Copy Constructor: Dog is constructed." << std::endl;
}

Dog& Dog::operator=(const Dog& other)
{
	if (this == &other)
	{
		std::cout << "Copy Assignment Operator: Dog object is same with the given argument. No assignment." << std::endl;
		return *this;
	}
	std::cout << "Copy Assignment Operator: Dog will be assigned." << std::endl;
	type = other.type;
	delete brain;
	brain = new Brain(*(other.brain));
	std::cout << "Copy Assignment Operator: Dog is assigned." << std::endl;
	return *this;
}

Dog::~Dog()
{
	delete brain;
	std::cout << "Destructor: Dog is destructed." << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "Dog: Hav hav" << std::endl;
}
