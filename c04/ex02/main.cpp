#include <iostream>

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
	int j = 4;
	Animal* zoo[j];

	for (int i = 0 ; i < j / 2 ; ++i)
	{
		zoo[i] = new Cat();
		std::cout << std::endl;
	}

	for (int i = j / 2 ; i < j ; ++i)
	{
		zoo[i] = new Dog();
		std::cout << std::endl;
	}

	for (int i = 0 ; i < j ; ++i)
	{
		std::cout << zoo[i]->getType() << std::endl;
	}

	for (int i = 0 ; i < j ; ++i)
		zoo[i]->makeSound();

	for (int i = 0 ; i < j ; ++i)
		delete zoo[i];


	std::cout << std::endl << std::endl << "Test - deep copy" << std::endl << std::endl;

	Cat a;

	Cat b = a;

	b = a;

	return 0;
}