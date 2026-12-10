#include <iostream>

class Contact {
	public:
	std::string first_name;
	std::string last_name;
	std::string nickname;
	std::string phone_number;
	std::string darkest_secret;
	Contact()
	{
		first_name = "EMPTY";
		last_name = "EMPTY";
		nickname = "EMPTY";
		phone_number = "EMPTY";
		darkest_secret = "EMPTY";
	}
};

class phonebook {
	public:
		Contact contacts[8];
	
};

int main()
{
	phonebook book;
	std::cout << book.contacts[2].darkest_secret;
}