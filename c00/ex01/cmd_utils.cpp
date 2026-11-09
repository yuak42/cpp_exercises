#include "PhoneBook.hpp"

void	cmd_add(PhoneBook *phone_book)
{
	std::string	firstName;
	std::string	lastName;
	std::string	nickName;
	std::string	phoneNumber;
	std::string	darkestSecret;

	while (1)
	{
		std::cout << "First Name: ";
		std::cin >> firstName;
		if (firstName != "")
			break ;
		std::cout << "First Name cannot be empty!" << std::endl;
	}

	while (1)
	{
		std::cout << "Last Name: ";
		std::cin >> lastName;
		if (lastName != "")
			break ;
		std::cout << "Last Name cannot be empty!" << std::endl;
	}

	while (1)
	{
		std::cout << "Nick Name: ";
		std::cin >> nickName;
		if (nickName != "")
			break ;
		std::cout << "Nick Name cannot be empty!" << std::endl;
	}

	while (1)
	{
		std::cout << "Phone Number: ";
		std::cin >> phoneNumber;
		if (phoneNumber != "")
			break ;
		std::cout << "Phone Number cannot be empty!" << std::endl;
	}

	while (1)
	{
		std::cout << "Darkest Secret: ";
		std::cin >> darkestSecret;
		if (darkestSecret != "")
			break ;
		std::cout << "Darkest Secret cannot be empty!" << std::endl;
	}

	Contact		newContact(firstName, lastName, nickName, phoneNumber, darkestSecret);

	phone_book->addContact(newContact);
}