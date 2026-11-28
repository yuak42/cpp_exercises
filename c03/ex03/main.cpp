#include <iostream>

#include "ScavTrap.hpp"
#include "DiamondTrap.hpp"

int	main()
{
	DiamondTrap Bob("Bob");

	Bob.ScavTrap::printStatus();

	Bob.attack("John");
	Bob.ScavTrap::printStatus();
	
	std::cout << "[ Test: No energy - No attack ]" << std::endl;

	for (int i = 0 ; i < 49 ; ++i)
		Bob.attack("John");

	Bob.ScavTrap::printStatus();

	std::cout << "Try to attack again: " << std::endl;

	Bob.attack("John");

	Bob.ScavTrap::printStatus();

	return 0;
}