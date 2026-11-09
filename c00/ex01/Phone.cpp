#include <iostream>

#include "Contact.hpp"
#include "PhoneBook.hpp"
#include "cmd_utils.h"

int	main()
{
	std::string cmd;
	PhoneBook	phone_book;

	Contact bob("Bob", "Jam", "Mouse", "123", "secret");
	phone_book.addContact(bob);

	while (1)
	{
		std::cout << "> ";
		std::getline(std::cin, cmd);
		if (cmd == "ADD")
			cmd_add(&phone_book);
		else if (cmd == "SEARCH")
			cmd_search(phone_book);
		else if (cmd == "EXIT")
			break ;
	}

	phone_book.printContactArray();

	return 0;
}