#include <iostream>

#include "ScavTrap.hpp"

int	main()
{
	ScavTrap Bob("Bob");

	Bob.printStatus();

	Bob.attack("John");
	Bob.printStatus();

	Bob.guardGate();

	std::cout << "[ Test inherited functions ]" << std::endl;

	Bob.beRepaired(7);

	Bob.printStatus();

	Bob.takeDamage(5);

	Bob.printStatus();

	std::cout << "[ Test orthodox canonical form functions ]" << std::endl;


	ScavTrap a(Bob);
	ScavTrap b;

	b = a;

	b.printStatus();

	return 0;
}