#include <iostream>

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	meta->makeSound();
	
	delete j;
	delete i;
	delete meta;

	std::cout << std::endl << "Test: Wrong implementation test:" << std::endl << std::endl; 

	const WrongAnimal* a = new WrongAnimal();
	const WrongCat* b = new WrongCat();

	std::cout << a->getType() << " " << std::endl;
	std::cout << b->getType() << " " << std::endl;
	a->makeSound(); //will output the cat sound!
	b->makeSound();

	delete b;
	delete a;

	return 0;
}