#include "PhoneBook.hpp"

static std::string	getInput(std::string inputType);

void	cmd_add(PhoneBook *phone_book)
{
	std::string	firstName = getInput("First Name");
	std::string	lastName = getInput("Last Name");
	std::string	nickName = getInput("Nick Name");
	std::string	phoneNumber = getInput("Phone Number");
	std::string	darkestSecret = getInput("Darkest Secret");

	Contact		newContact(firstName, lastName, nickName, phoneNumber, darkestSecret);

	phone_book->addContact(newContact);
}

static std::string	getInput(std::string inputType)
{
	std::string	input;
	while (1)
	{
		std::cout << inputType << ": ";
		std::getline(std::cin, input);
		if (!input.empty())
			break ;
		std::cout << inputType << " cannot be empty!" << std::endl;
	}
	return input;
}