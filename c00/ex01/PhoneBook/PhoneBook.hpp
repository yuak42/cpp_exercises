#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"

class PhoneBook
{
	private:
		Contact	_contactArray[8];
		int		_contactNumber;
	public:
		PhoneBook();

		void	addContact(Contact newContact);
		void	printContactArray();

		// Getter Functions
		Contact	getContactByIndex(int index);
		int		getContactNumber();
};

#endif