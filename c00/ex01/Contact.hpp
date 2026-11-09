#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <string>

class Contact
{
	private:
		std::string	firstName;
		std::string	lastName;
		std::string	nickName;
		std::string	phoneNumber;
		std::string	darkestSecret;
	public:
		Contact() {}
		Contact(std::string firstName, std::string lastName, std::string nickName, std::string phoneNumber, std::string darkestSecret)
		{
			this->firstName = firstName;
			this->lastName = lastName;
			this->nickName = nickName;
			this->phoneNumber = phoneNumber;
			this->darkestSecret = darkestSecret;
		}
		void	printContact()
		{
			std::cout << "First Name: " << this->firstName << "\n";
			std::cout << "Last Name: " << this->lastName << "\n";
			std::cout << "Nick Name: " << this->nickName << "\n";
			std::cout << "Phone Number: " << this->phoneNumber << "\n";
			std::cout << "Darkest Secret: " << this->darkestSecret << std::endl;
		}
};



#endif