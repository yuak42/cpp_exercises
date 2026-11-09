#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"

class PhoneBook
{
	private:
		Contact	_contactArray[8];
		int		_contactNumber;
	public:
		PhoneBook()
		{
			this->_contactNumber = 0;
		}

		void	addContact(Contact newContact)
		{
			if (this->_contactNumber < 8)
			{
				this->_contactArray[_contactNumber] = newContact;
				this->_contactNumber++;
			}
			else
			{
				int	i = 7;
				while (i > 0)
				{
					this->_contactArray[i - 1] = this->_contactArray[i];
					i--;
				}
				this->_contactArray[7] = newContact;
			}
		}

		void	printContactArray()
		{
			int	i = 0;

			while (i < this->_contactNumber)
			{
				this->_contactArray[i].printContact();
				i++;
			}
		}

		Contact	getContactByIndex(int index)
		{
			return this->_contactArray[index];
		}

		int		getContactNumber()
		{
			return this->_contactNumber;
		}
};

#endif