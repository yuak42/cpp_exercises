#include <iostream>
#include "Contact.hpp"
#include "PhoneBook.hpp"

int	main()
{
	std::array<Contact, 8> book;
	std::string cmd;
	while (1)
	{
		std::cout << "> ";
		std::cin >> cmd;
		if (cmd == "EXIT")
			break ;
		if (cmd == "")
	}

	return 0;
}