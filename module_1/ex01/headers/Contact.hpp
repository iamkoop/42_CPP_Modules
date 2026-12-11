#ifndef CONTACT_H
#define CONTACT_H

#include <string>

class Contact {
	private:
		std::string first_name;
		std::string last_name;
		std::string nickname;
		std::string phone_number;
		std::string darkest_secret;
	public :
		Contact();
		Contact(std::string f_name, std::string l_name, std::string n_name, std::string phoneNum, std::string secret);
		std::string getFirstName() const;
		std::string getLastName() const;
		std::string getNickname() const;
		std::string getPhoneNumber() const;
		std::string getDarkestSecret() const;
		void setFirstName(std::string f_name);
		void setLastName(std::string l_name);
		void setNickname(std::string n_name);
		void setPhoneNumber(std::string phoneNum);
		void setDarkestSecret(std::string secret);
};

#endif