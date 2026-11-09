#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <string>

class Contact
{
	private:
		std::string	_firstName;
		std::string	_lastName;
		std::string	_nickName;
		std::string	_phoneNumber;
		std::string	_darkestSecret;
	public:
		Contact() {}
		Contact(std::string firstName, std::string lastName, std::string nickName, std::string phoneNumber, std::string darkestSecret)
		{
			this->_firstName = firstName;
			this->_lastName = lastName;
			this->_nickName = nickName;
			this->_phoneNumber = phoneNumber;
			this->_darkestSecret = darkestSecret;
		}

		void	printContact()
		{
			std::cout << "First Name: " << this->_firstName << "\n";
			std::cout << "Last Name: " << this->_lastName << "\n";
			std::cout << "Nick Name: " << this->_nickName << "\n";
			std::cout << "Phone Number: " << this->_phoneNumber << "\n";
			std::cout << "Darkest Secret: " << this->_darkestSecret << std::endl;
		}

		// Getter Functions
		std::string	getFirstName() { return this->_firstName; }
		std::string	getLastName() { return this->_lastName; }
		std::string	getNickName() { return this->_nickName; }
		std::string	getPhoneNumber() { return this->_phoneNumber; }
		std::string	getDarkestSecret() { return this->_darkestSecret; }
};



#endif