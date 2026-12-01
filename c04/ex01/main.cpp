#include <iostream>

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
	Animal zoo[6];

	for (int i = 0 ; i < 3 ; ++i)
		zoo[i] = Cat();

	for (int i = 3 ; i < 6 ; ++i)
		zoo[i] = Dog();


	for (int i = 0 ; i < 3 ; ++i)
		delete &zoo[i];

	for (int i = 3 ; i < 6 ; ++i)
		zoo[i] = &zoo[i];

	return 0;
}