#pragma once

#include <string>

class Contact{
	private:
	std::string _phonenumber;
	std::string _firstname;
	std::string _lastname;
	std::string _nickname;
	std::string _darkestsecret;

	public:
	Contact(void); //constructeur par def 
	Contact(std::string phone_number, std::string first_name, std::string last_name, std::string nickname, std::string darkest_secret); //constructeur perso
	Contact(const Contact &other); // constructeur par copie
	Contact &operator=(const Contact &other); // surcharge de l'op '='
	~Contact(void); //destructeur

	/* == Getter == */
	// std::string &getPhoneNumber(void);
	const std::string &GetPhoneNumber(void) const;

	// std::string &getFirstName(void);
	const std::string &GetFirstName(void) const;

	// std::string &getLastName(void);
	const std::string &GetLastName(void) const;

	// std::string &getNickname(void);
	const std::string &GetNickname(void) const;

	// std::string &getDarkestSecret(void);
	const std::string &GetDarkestSecret(void) const;

	/* == Setter == */

	void setPhoneNumber(const std::string &phone_number);
	void setFirstName(const std::string &first_name);
	void setLastName(const std::string &last_name);
	void setNickname(const std::string &nickname);
	void setDarkestSecret(const std::string &darkest_secret);
};