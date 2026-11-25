#include <iostream>

#include "ClapTrap.hpp"

int	main()
{
	ClapTrap Bob("Bob");

	Bob.printStatus();

	Bob.attack("John");
	Bob.takeDamage(3);

	Bob.printStatus();

	Bob.beRepaired(7);
	
	Bob.printStatus();

	std::cout << "[ Test: No energy - No attack ]" << std::endl;

	for (int i = 0 ; i < 8 ; ++i)
		Bob.attack("John");

	Bob.printStatus();

	std::cout << "Try to attack again: " << std::endl;

	Bob.attack("John");

	Bob.printStatus();

	std::cout << "[ Test: No energy - No repair ]" << std::endl;

	Bob.beRepaired(5);

	Bob.printStatus();

	return 0;
}