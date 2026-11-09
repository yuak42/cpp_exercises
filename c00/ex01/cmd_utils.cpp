#include <iostream>
#include <iomanip>

#include "PhoneBook.hpp"

static std::string	get_input(std::string inputType);

void	cmd_add(PhoneBook *phone_book)
{
	std::string	firstName = get_input("First Name");
	std::string	lastName = get_input("Last Name");
	std::string	nickName = get_input("Nick Name");
	std::string	phoneNumber = get_input("Phone Number");
	std::string	darkestSecret = get_input("Darkest Secret");

	Contact		newContact(firstName, lastName, nickName, phoneNumber, darkestSecret);

	phone_book->addContact(newContact);
}

static std::string	get_input(std::string inputType)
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

static void	print_contact(Contact contact);

void	cmd_search(PhoneBook phone_book)
{
	int	contact_number = phone_book.getContactNumber();
	int	i = 0;
	while (i < contact_number)
	{
		print_contact(phone_book.getContactByIndex(i));
		i++;
	}
}

static void	print_contact(Contact contact)
{
	std::cout << std::setw(10) << contact.getFirstName() << std::endl;
}