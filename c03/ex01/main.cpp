#include <iostream>

#include "ScavTrap.hpp"

int	main()
{
	ScavTrap Bob("Bob");

	Bob.printStatus();

	Bob.attack("John");
	Bob.printStatus();
	
	std::cout << "[ Test: No energy - No attack ]" << std::endl;

	for (int i = 0 ; i < 49 ; ++i)
		Bob.attack("John");

	Bob.printStatus();

	std::cout << "Try to attack again: " << std::endl;

	Bob.attack("John");

	Bob.printStatus();

	return 0;
}