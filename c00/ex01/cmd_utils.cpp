#include <iostream>
#include <iomanip>
#include <cctype>

#include "PhoneBook.hpp"

static std::string	get_input(std::string inputType);
static std::string	get_phone_number();

void	cmd_add(PhoneBook *phone_book)
{
	std::cout << std::endl;
	std::string	firstName = get_input("First Name");
	std::string	lastName = get_input("Last Name");
	std::string	nickName = get_input("Nick Name");
	std::string	phoneNumber = get_phone_number();
	std::string	darkestSecret = get_input("Darkest Secret");
	std::cout << std::endl;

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

// ITU-T E.164 standards
static std::string	get_phone_number()
{
	std::string	phone_number;

	while (1)
	{
		std::cout << "Phone Number: ";
		std::getline(std::cin, phone_number);
		if (phone_number.empty())
			std::cout << "Phone Number cannot be empty!" << std::endl;
		else if (phone_number[0] != '+')
			std::cout << "Phone Number must start with '+'!" << std::endl;
		else if (phone_number.length() > 16)
			std::cout << "Phone Number cannot be longer than 16 characters!" << std::endl;
		else if (phone_number.length() == 1)
			std::cout << "Phone Number must include at least 1 digit!" << std::endl;
		else
		{
			bool	is_format_wrong = false;
			int	i = 1;
			while (phone_number[i])
			{
				if (!std::isdigit(phone_number[i]))
				{
					is_format_wrong = true;
					std::cout << "Phone Number must include only digits after '+' symbol!" << std::endl;
					break ;
				}
				i++;
			}
			if (is_format_wrong)
				continue ;
			break ;
		}
	}

	return phone_number;
}

static void	print_contact(Contact contact, int index);
static void	print_table(PhoneBook phone_book);

void	cmd_search(PhoneBook phone_book)
{
	std::cout << std::endl;
	if (phone_book.getContactNumber() == 0)
	{
		std::cout << "There is no contact right now!" << std::endl << std::endl;
		return ;
	}

	print_table(phone_book);

	int			index;
	std::string	indexStr;
	while (1)
	{
		std::cout << "Enter index (0-" << phone_book.getContactNumber() - 1 << "): ";
		std::getline(std::cin, indexStr);
		if (indexStr.length() == 1 && std::isdigit(indexStr[0]))
		{
			index = static_cast<int>(indexStr[0]) - static_cast<int>('0');
			if (index < phone_book.getContactNumber())
				break ;
			else
				std::cout << "Wrong range!" << std::endl;
		}
		else
			std::cout << "Wrong index format!" << std::endl;
	}
	std::cout << std::endl;
	phone_book.getContactByIndex(index).printContact();
	std::cout << std::endl;
}

static void	print_contact(Contact contact, int index)
{
	std::cout	<< std::setw(10) << index << "|";
	if (contact.getFirstName().length() >= 10)
		std::cout	<< std::setw(10) << contact.getFirstName().substr(0, 9) + "." << "|";
	else
		std::cout	<< std::setw(10) << contact.getFirstName() << "|";

	if (contact.getLastName().length() >= 10)
		std::cout	<< std::setw(10) << contact.getLastName().substr(0, 9) + "." << "|";
	else
		std::cout	<< std::setw(10) << contact.getLastName() << "|";

	if (contact.getNickName().length() >= 10)
		std::cout	<< std::setw(10) << contact.getNickName().substr(0, 9) + "." << "\n";
	else
		std::cout	<< std::setw(10) << contact.getNickName() << "\n";
}

static void	print_table(PhoneBook phone_book)
{
	int	contact_number = phone_book.getContactNumber();
	int	i = 0;

	std::cout	<< std::setw(10) << "Index" << "|"
				<< std::setw(10) << "First Name" << "|"
				<< std::setw(10) << "Last Name" << "|"
				<< std::setw(10) << "Nick Name" << "\n";
	while (i < contact_number)
	{
		print_contact(phone_book.getContactByIndex(i), i);
		i++;
	}
	std::cout << std::endl;
}