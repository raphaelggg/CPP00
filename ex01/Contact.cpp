#include "Contact.hpp"
#include <iostream>

Contact::Contact(void) : _phonenumber(), _firstname(), _lastname(), _nickname(), _darkestsecret(){
	// std::cout << "Constructeur par default\n";
	// std::cout << this << std::endl;
}

Contact::Contact(std::string phone_number, std::string first_name, std::string last_name, std::string nickname, std::string darkest_secret) : _phonenumber(phone_number), _firstname(first_name), _lastname(last_name), _nickname(nickname), _darkestsecret(darkest_secret){
	// std::cout << "Constructeur perso\n";
	// std::cout << this << std::endl;
}

Contact::Contact(const Contact &other) : _phonenumber(other._phonenumber), _firstname(other._firstname), _lastname(other._lastname), _nickname(other._nickname), _darkestsecret(other._darkestsecret){
	// std::cout << "Constructeur par copie\n";
	// std::cout << this << "\n" << &other << std::endl;
}

Contact &Contact::operator=(const Contact &other){
	if (this != &other)
	{
		_phonenumber = other._phonenumber;
		_firstname = other._firstname;
		_lastname = other._lastname;
		_nickname = other._nickname;
		_darkestsecret = other._darkestsecret;
	}
	return (*this);
}

Contact::~Contact(void){
	// std::cout << "Destoying : " << this << std::endl;
}

const std::string &Contact::GetFirstName(void) const{
	return (_firstname);
}

const std::string &Contact::GetPhoneNumber(void) const{
	return (_phonenumber);
}

const std::string &Contact::GetLastName(void) const{
	return (_lastname);
}

const std::string &Contact::GetNickname(void) const{
	return (_nickname);
}

const std::string &Contact::GetDarkestSecret(void) const{
	return (_darkestsecret);
}

void Contact::setPhoneNumber(const std::string &phone_number){
	_phonenumber = phone_number;
}

void Contact::setFirstName(const std::string &first_name){
	_firstname = first_name;
}

void Contact::setLastName(const std::string &last_name){
	_lastname = last_name;
}

void Contact::setNickname(const std::string &nickname){
	_nickname = nickname;
}

void Contact::setDarkestSecret(const std::string &darkest_secret){
	_darkestsecret = darkest_secret;
}

