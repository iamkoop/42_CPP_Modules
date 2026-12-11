#include "Contact.hpp"

	Contact::Contact()
	{
		first_name = "EMPTY";
		last_name = "EMPTY";
		nickname = "EMPTY";
		phone_number = "EMPTY";
		darkest_secret = "EMPTY";
	}
	Contact::Contact(std::string f_name, std::string l_name, std::string n_name, std::string phoneNum, std::string secret)
	{
		first_name = f_name;
		last_name = l_name;
		nickname = n_name;
		phone_number = phoneNum;
		darkest_secret = secret;
	}
	std::string Contact::getFirstName() const {return first_name;}
	std::string Contact::getLastName() const {return last_name;}
	std::string Contact::getNickname() const {return nickname;}
	std::string Contact::getPhoneNumber() const {return phone_number;}
	std::string Contact::getDarkestSecret() const {return darkest_secret;}
	void Contact::setFirstName(std::string f_name) {first_name = f_name;}
	void Contact::setLastName(std::string l_name) {last_name = l_name;}
	void Contact::setNickname(std::string n_name) {nickname = n_name;}
	void Contact::setPhoneNumber(std::string phoneNum) {phone_number = phoneNum;}
	void Contact::setDarkestSecret(std::string secret) {darkest_secret = secret;}