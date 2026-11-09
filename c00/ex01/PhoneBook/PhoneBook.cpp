#include "Contact.hpp"
#include "PhoneBook.hpp"

PhoneBook::PhoneBook()
{
	this->_contactNumber = 0;
}

void	PhoneBook::addContact(Contact newContact)
{
	if (this->_contactNumber < 8)
	{
		this->_contactArray[_contactNumber] = newContact;
		this->_contactNumber++;
	}
	else
	{
		int	i = 1;
		while (i < 8)
		{
			this->_contactArray[i - 1] = this->_contactArray[i];
			i++;
		}
		this->_contactArray[7] = newContact;
	}
}

void	PhoneBook::printContactArray()
{
	int	i = 0;

	while (i < this->_contactNumber)
	{
		this->_contactArray[i].printContact();
		i++;
	}
}

// Getter Functions
Contact	PhoneBook::getContactByIndex(int index)
{
	return this->_contactArray[index];
}

int		PhoneBook::getContactNumber()
{
	return this->_contactNumber;
}