#include <iostream>

#include "FragTrap.hpp"

int	main()
{
	FragTrap Bob("Bob");

	Bob.printStatus();

	Bob.attack("John");
	Bob.printStatus();	

	Bob.highFivesGuys();

	FragTrap copy(Bob);
	FragTrap a;

	a = copy;

	a.printStatus();

	return 0;
}