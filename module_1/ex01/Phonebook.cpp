#include <iostream>
#include <iomanip> 

class Contact {
	private:
		std::string first_name;
		std::string last_name;
		std::string nickname;
		std::string phone_number;
		std::string darkest_secret;
	public :
		Contact()
		{
			first_name = "EMPTY";
			last_name = "EMPTY";
			nickname = "EMPTY";
			phone_number = "EMPTY";
			darkest_secret = "EMPTY";
		}
		Contact(std::string f_name, std::string l_name, std::string n_name, std::string phoneNum, std::string secret)
		{
			first_name = f_name;
			last_name = l_name;
			nickname = n_name;
			phone_number = phoneNum;
			darkest_secret = secret;
		}
		const std::string getFirstName() {return first_name;}
		const std::string getLastName() {return last_name;}
		const std::string getNickname() {return nickname;}
		const std::string getPhoneNumber() {return phone_number;}
		const std::string getDarkestSecret() {return darkest_secret;}
		void setFirstName(std::string f_name) {first_name = f_name;}
		void setLastName(std::string l_name) {last_name = l_name;}
		void setNickname(std::string n_name) {nickname = n_name;}
		void setPhoneNumber(std::string phoneNum) {phone_number = phoneNum;}
		void setDarkestSecret(std::string secret) {darkest_secret = secret;}
};

class Phonebook {
	private:
		Contact contacts[8];
		void saveContactField(std::string field_name, std::string &field)
		{
			std::string input;

			std::cout << "Please enter your " << field_name << "\n";
			while (1)
			{
				std::getline(std::cin,input);
				if(input.empty())
					std::cout << field_name << " is Empty. Try again!\n";
				else
				{
					field = input;
					return;
				}
			}
		}
	public:
		const Contact* getContacts() {return contacts;}
		void addContact(size_t index)
		{
			std::string first_name;
			std::string last_name;
			std::string nickname;
			std::string phone_number;
			std::string darkest_secret;

			saveContactField("first_name", first_name);
			saveContactField("last_name", last_name);
			saveContactField("nickname", nickname);
			saveContactField("phone_number", phone_number);
			saveContactField("darkest_secret", darkest_secret);
			contacts[index].setFirstName(first_name);
			contacts[index].setLastName(last_name);
			contacts[index].setNickname(nickname);
			contacts[index].setPhoneNumber(phone_number);
			contacts[index].setDarkestSecret(darkest_secret);
		}
		void searchContact(int index, bool phonebook_full)
		{
			for (size_t i = 0; i < 8; i++)
			{
				std::cout << contacts[i].getFirstName() << "|";
				std::cout << contacts[i].getLastName() << "|";
				std::cout << contacts[i].getNickname() << "|";
				std::cout << contacts[i].getPhoneNumber() << "|";
				std::cout << contacts[i].getDarkestSecret() << "\n";
			}
			std::cout << "Please specify index of the contact info you need.\n";
		}
};

int main()
{
	Phonebook book;
	std::string input;
	int index = 0;
	bool phonebook_full = 0;
	
	while (1)
	{
		std::cout << "Do you want to ADD, SEARCH or EXIT? Type the respective command: \n";
		std::getline(std::cin,input);
		if(input == "ADD")
		{
			if(index == 8)
			{
				index = 0;
				phonebook_full = 1;
			}
			else
			{
				book.addContact(index);
				index++;
			}
		}
		if(input == "SEARCH")
			book.searchContact(index, phonebook_full);
		if(input == "EXIT")
			return(1);
	}	
}
