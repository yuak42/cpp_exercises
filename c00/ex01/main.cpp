#include <iostream>

#include "Contact.hpp"
#include "PhoneBook.hpp"
#include "cmd_utils.h"

int	main()
{
	std::string cmd;
	PhoneBook	phone_book;

	while (1)
	{
		std::cout << "> ";
		if (std::getline(std::cin, cmd) == false)
			break ;
		if (cmd == "ADD")
			cmd_add(&phone_book);
		else if (cmd == "SEARCH")
			cmd_search(phone_book);
		else if (cmd == "EXIT")
			break ;
	}

	return 0;
}
