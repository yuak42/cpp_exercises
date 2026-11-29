#include <iostream>

#include "FragTrap.hpp"

int	main()
{
	FragTrap Bob("Bob");

	Bob.printStatus();

	Bob.attack("John");
	Bob.printStatus();	

	return 0;
}