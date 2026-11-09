#include <iostream>

#include "Contact.hpp"
#include "PhoneBook.hpp"
#include "cmd_utils.h"

int	main()
{
	std::string cmd;
	PhoneBook	phone_book;

Contact contact1("Yunus", "Emre", "yunus", "+905551234567", "I love mathematics");
Contact contact2("Ahmet", "Yilmaz", "ahmety", "+905552345678", "I collect old books");
Contact contact3("Elif", "Demir", "elifd", "+905553456789", "I can speak three languages");
Contact contact4("Mehmet", "Kaya", "mkaya", "+905554567890", "I play chess every weekend");
Contact contact5("Zeynep", "Arslan", "zey", "+905555678901", "I love astronomy");
Contact contact6("Deniz", "Celik", "denizc", "+905556789012", "I once lived in Japan");
Contact contact7("Can", "Aydin", "cany", "+905557890123", "I can solve a Rubiks cube");
Contact contact8("Mert", "Sahin", "merts", "+905558901234", "I am afraid of spiders");

phone_book.addContact(contact1);
phone_book.addContact(contact2);
phone_book.addContact(contact3);
phone_book.addContact(contact4);
phone_book.addContact(contact5);
phone_book.addContact(contact6);
phone_book.addContact(contact7);
phone_book.addContact(contact8);

	while (1)
	{
		std::cout << "> ";
		std::getline(std::cin, cmd);
		if (cmd == "ADD")
			cmd_add(&phone_book);
		else if (cmd == "SEARCH")
			cmd_search(phone_book);
		else if (cmd == "EXIT")
			break ;
	}

	return 0;
}

/*
=== Test object declarations ===
Contact contact1("Yunus", "Emre", "yunus", "+905551234567", "I love mathematics");
Contact contact2("Ahmet", "Yilmaz", "ahmety", "+905552345678", "I collect old books");
Contact contact3("Elif", "Demir", "elifd", "+905553456789", "I can speak three languages");
Contact contact4("Mehmet", "Kaya", "mkaya", "+905554567890", "I play chess every weekend");
Contact contact5("Zeynep", "Arslan", "zey", "+905555678901", "I love astronomy");
Contact contact6("Deniz", "Celik", "denizc", "+905556789012", "I once lived in Japan");
Contact contact7("Can", "Aydin", "cany", "+905557890123", "I can solve a Rubiks cube");
Contact contact8("Mert", "Sahin", "merts", "+905558901234", "I am afraid of spiders");

phone_book.addContact(contact1);
phone_book.addContact(contact2);
phone_book.addContact(contact3);
phone_book.addContact(contact4);
phone_book.addContact(contact5);
phone_book.addContact(contact6);
phone_book.addContact(contact7);
phone_book.addContact(contact8);

*/