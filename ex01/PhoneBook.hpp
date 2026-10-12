#include <iostream>
#include <iomanip>
#include <string>
#include <cctype>
#include "Contact.hpp"

class PhoneBook{
	private:
	Contact _contacts[8];
	int		_count;
	int		_old;


	public:
	PhoneBook(void);
	~PhoneBook(void);
	
	void add(const Contact &contact);
	void search(void) const;
};