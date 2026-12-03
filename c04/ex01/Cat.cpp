#include <iostream>

#include "Animal.hpp"
#include "Brain.hpp"
#include "Cat.hpp"

Cat::Cat() : Animal()
{
	type = "Cat";
	brain = new Brain();
	std::cout << "Default Constructor: Cat is constructed." << std::endl;
}

Cat::Cat(const Cat& other) : Animal()
{
	type = other.type;
	brain = new Brain(*(other.brain));
	std::cout << "Copy Constructor: Cat is constructed." << std::endl;
}

Cat& Cat::operator=(const Cat& other)
{
	if (this == &other)
	{
		std::cout << "Copy Assignment Operator: Cat object is same with the given argument. No assignment." << std::endl;
		return *this;
	}
	std::cout << "Copy Assignment Operator: Cat will be assigned." << std::endl;
	type = other.type;
	delete brain;
	brain = new Brain(*(other.brain));
	std::cout << "Copy Assignment Operator: Cat is assigned." << std::endl;
	return *this;
}

Cat::~Cat()
{
	delete brain;
	std::cout << "Destructor: Cat is destructed." << std::endl;
}

void Cat::makeSound() const
{
	std::cout << "Cat: Miyav miyav" << std::endl;
}
