#include <iostream>

#include "Harl.hpp"

int	main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cerr << "Enter at least 1 argument" << std::endl;
		return 1;
	}

	std::string	arg = av[1]; 
	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	
	int	i = 0;
	for ( ; i < 4 ; i++ )
	{
		if (arg == levels[i])
			break;
	}

	char c;
	if (i == 4)
		c = 'X';
	else
		c = arg[0];

	Harl	harl;

	switch (c)
	{
		case 'D':
			std::cout << "[ DEBUG ]" << std::endl;
			harl.complain("DEBUG");
			std::cout << std::endl;
		case 'I':
			std::cout << "[ INFO ]" << std::endl;
			harl.complain("INFO");
			std::cout << std::endl;
		case 'W':
			std::cout << "[ WARNING ]" << std::endl;
			harl.complain("WARNING");
			std::cout << std::endl;
		case 'E':
			std::cout << "[ ERROR ]" << std::endl;
			harl.complain("ERROR");
			break ;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
	}

	return 0;
}