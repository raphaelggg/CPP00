#include "PhoneBook.hpp"

PhoneBook::PhoneBook(void) : _count(0), _old(0){
}

PhoneBook::~PhoneBook(void){
}

void PhoneBook::add(const Contact &contact){
	_contacts[_old] = contact;
	_old = (_old + 1) % 8;
	if (_count < 8)
		_count++;
}

// static std::string truncate(const std::string &str){
// 	if (str.length() > 10)
// 		return (str.substr(0, 9) + ".");
// 	else
// 		return (str);
// }

// static void printContact(const Contact &contact){
// 	std::cout << "First name: " << contact.GetFirstName() << std::endl;
// 	std::cout << "Last name: " << contact.GetLastName() << std::endl;
// 	std::cout << "Nickname: " << contact.GetNickname() << std::endl;
// 	std::cout << "Phone: " << contact.GetPhoneNumber() << std::endl;
// 	std::cout << "Darkest secret: " << contact.GetDarkestSecret() << std::endl;
// }

// void PhoneBook::search(void) const{
// 	std::string line;
// 	int index;

// 	if (_count == 0)
// 	{
// 		std::cout << "Empty repertory." << std::endl;
// 		return ;
// 	}
// 	for (int i = 0; i < _count; i++)
// 	{

// 	}
// }