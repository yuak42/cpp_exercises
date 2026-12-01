#include <iostream>

#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Default Constructor: A brain is constructored." << std::endl;
}

Brain::Brain(const Brain& other)
{
	for (int i = 0 ; i < 100 ; ++i)
		ideas[i] = other.ideas[i];
	std::cout << "Copy Constructor: A brain is constructored." << std::endl;
}

Brain& Brain::operator=(const Brain& other)
{
	for (int i = 0 ; i < 100 ; ++i)
		ideas[i] = other.ideas[i];
	std::cout << "Copy Assignment Operator: A brain is assigned." << std::endl;
	return *this;
}

Brain::~Brain()
{
	std::cout << "Default Constructor: A brain is destructored." << std::endl;
}