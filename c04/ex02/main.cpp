#include <iostream>

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
	Cat c;
	Dog d;

	c.makeSound();
	d.makeSound();

	return 0;
}