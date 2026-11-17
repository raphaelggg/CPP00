#include <iostream>
#include "PhoneBook.hpp"

static bool checkField(const std::string &prompt, std::string &out){
	while (true)
	{
		std::cout << prompt;
		if (!std::getline(std::cin, out))
			return (false);
		if (out.find_first_not_of(" \t") != std::string::npos)
			return (true);
		std::cout << "Field cannot stay empty." << std::endl;
	}
}

static bool readContact(Contact &contact){
	std::string first, last, nick, phone, dark;

	if (!checkField("First name: ", first)
		|| !checkField("Last name: ", last)
		|| !checkField("Nickname: ", nick)
		|| !checkField("Phone: ", phone)
		|| !checkField("Darkest Secret: ", dark))
		return (false);
	contact = Contact(phone, first, last, nick, dark);
	return (true);
}

int main(void)
{
	PhoneBook book;
	std::string cmd;
	std::string prompt = "Tap a command (ADD, SEARCH, EXIT): ";

	while (true)
	{
		std::cout << prompt;
		if (!std::getline(std::cin, cmd))
			break ;
		if (cmd == "ADD")
		{
			Contact c;
			if (!readContact(c))
				break ;
			book.add(c);
		}
		else if (cmd == "SEARCH")
		{
			book.search();
		}
		else if (cmd == "EXIT")
			break ;
	}
	return (0);
}

