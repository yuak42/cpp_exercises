#include <iostream>
#include "Contact.hpp"
#include "PhoneBook.hpp"

int	main()
{
	std::string cmd;
	while (1)
	{
		std::cout << "> ";
		std::cin >> cmd;
		if (cmd == "EXIT")
			break ;
	}

	return 0;
}