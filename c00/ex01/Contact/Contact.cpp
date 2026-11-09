#include <iostream>
#include <string>

#include "Contact.hpp"

Contact::Contact()
{
}

Contact::Contact(std::string firstName, std::string lastName, std::string nickName, std::string phoneNumber, std::string darkestSecret)
{
	this->_firstName = firstName;
	this->_lastName = lastName;
	this->_nickName = nickName;
	this->_phoneNumber = phoneNumber;
	this->_darkestSecret = darkestSecret;
}

void	Contact::printContact()
{
	std::cout << "First Name: " << this->_firstName << "\n";
	std::cout << "Last Name: " << this->_lastName << "\n";
	std::cout << "Nick Name: " << this->_nickName << "\n";
	std::cout << "Phone Number: " << this->_phoneNumber << "\n";
	std::cout << "Darkest Secret: " << this->_darkestSecret << std::endl;
}

// Getter Functions
std::string	Contact::getFirstName() { return this->_firstName; }
std::string	Contact::getLastName() { return this->_lastName; }
std::string	Contact::getNickName() { return this->_nickName; }
std::string	Contact::getPhoneNumber() { return this->_phoneNumber; }
std::string	Contact::getDarkestSecret() { return this->_darkestSecret; }