#include <iostream>

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
	int j = 2;
	Animal* zoo[j];

	for (int i = 0 ; i < j ; ++i)
		zoo[i] = new Cat();

	for (int i = j / 2 ; i < j ; ++i)
		zoo[i] = new Dog();


	for (int i = 0 ; i < j ; ++i)
		delete zoo[i];

	return 0;
}