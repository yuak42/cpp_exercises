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

	std::cout << "[ Test: No hit points - No attack ]" << std::endl;

	Bob.takeDamage(14);

	Bob.printStatus();

	Bob.attack("John");

	std::cout << "[ Test: No hit points - No repair ]" << std::endl;

	Bob.beRepaired(5);

	std::cout << std::endl << "Testing orthodox canonical form works as expected" << std::endl;

	ClapTrap Copy(Bob);
	ClapTrap Assign;

	Assign = Bob;

	Assign.printStatus();

	return 0;
}