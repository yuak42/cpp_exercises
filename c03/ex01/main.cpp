#include <iostream>

#include "ScavTrap.hpp"

int	main()
{
	ScavTrap Bob("Bob");

	ScavTrap bob_copy(Bob);

	Bob.printStatus();

	Bob.attack("John");
	Bob.printStatus();

	Bob.guardGate();

	return 0;
}