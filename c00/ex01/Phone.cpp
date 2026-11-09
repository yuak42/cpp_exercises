#include <iostream>

#include "Contact.hpp"
#include "PhoneBook.hpp"

int	main()
{
	std::string cmd;
	PhoneBook	phone_book;

	Contact bob("Bob", "Jam", "Mouse", "123", "secret");
	phone_book.addContact(bob);

	bob.printContact();

	// while (1)
	// {
	// 	std::cout << "> ";
	// 	std::cin >> cmd;
	// 	if (cmd == "ADD")
	// 		break ;
	// 	else if (cmd == "SEARCH")
	// 		break ;
	// 	else if (cmd == "EXIT")
	// 		break ;
	// }

	return 0;
}