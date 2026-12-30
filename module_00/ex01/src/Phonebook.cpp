#include "main.hpp"

bool Phonebook::checkInputValidity(std::string input)
{
	for (size_t i = 0; input[i]; i++)
	{
		if(!isprint(input[i]))
			return 0;
	}
	return 1;
}

void Phonebook::saveContactField(std::string field_name, std::string &field)
{
	std::string input;

	std::cout << "Please enter your " << field_name << "\n";
	while (1)
	{
		if(!std::getline(std::cin,input))
		{
			std::clearerr(stdin);
			std::cin.clear();
			std::cout << "Invalid Input Try again!\n";
		}
		else if(input.empty())
			std::cout << field_name << " is Empty. Try again!\n";
		else if(!checkInputValidity(input))
			std::cout << "Invalid Input Try again!\n";
		else
		{
			field = input;
			return;
		}
	}
}
std::string Phonebook::formatContactVarToPrnt(std::string elem)
{
	if(elem.size() > 10)
		return elem.substr(0,9) + ".";
	return elem;
		
}
void Phonebook::printAllContacts(int len, bool phonebook_full)
{
	int length;

	length = 8;
	if(!phonebook_full)
		length = len;
	std::cout << std::right << std::setw(10) << "Index" << "|";
	std::cout << std::right << std::setw(10) << "First_Name" << "|";
	std::cout << std::right << std::setw(10) << "Last_Name" << "|";
	std::cout << std::right << std::setw(10) << "Nickname" << "\n";
	for (int i = 0; i < length; i++)
	{
		std::cout << std::right << std::setw(10) << i << "|";
		std::cout << std::right << std::setw(10) << formatContactVarToPrnt(contacts[i].getFirstName()) << "|";
		std::cout << std::right << std::setw(10) << formatContactVarToPrnt(contacts[i].getLastName()) << "|";
		std::cout << std::right << std::setw(10) << formatContactVarToPrnt(contacts[i].getNickname()) << "\n";
	}
}
int Phonebook::requestedIndex(int curr_index, bool phonebook_full)
{
	std::string input;
	while(!std::getline(std::cin,input))
	{
		std::clearerr(stdin);
		std::cin.clear();
		std::cout << "Invalid Input Try again!\n";
	}
	int	num = curr_index;
	if(phonebook_full)
		num = 7;
	int requested_index = input[0] - '0';
	if(input.size() == 1 && std::isdigit(input[0]))
	{
		if((phonebook_full && requested_index > 7) || (!phonebook_full && requested_index >= curr_index))
		{
			std::cout << "Index you provided is out of bounds, please provide a num from 0 - " << (num -1) << "\n";
			return -1;
		}
		else
			return requested_index;
	}
	std::cout << "Input Wrong, Enter a digit between 0-7\n";
	return -1;
}
void Phonebook::printContactdetails(int index)
{
		std::cout << "first name    : " << contacts[index].getFirstName() << "\n";
		std::cout << "last name     : " << contacts[index].getLastName() << "\n";
		std::cout << "nickname      : " << contacts[index].getNickname() << "\n";
		std::cout << "phonenumber   : " << contacts[index].getPhoneNumber() << "\n";
		std::cout << "darkest secret: " << contacts[index].getDarkestSecret() << "\n";
}
const Contact* Phonebook::getContacts() const {return contacts;}
void Phonebook::addContact(size_t index)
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
void Phonebook::searchContact(int curr_index, bool phonebook_full)
{
	if(curr_index == 0 && !phonebook_full)
	{
		std::cout << "Phonebook is Empty, please user the ADD cmd to create a Contact!\n";
		return ;
	}
	else
		printAllContacts(curr_index, phonebook_full);
	std::cout << "Please specify index of the contact info you need.\n";
	while (1)
	{
		int index = requestedIndex(curr_index, phonebook_full);
		if(index > -1)
		{
			printContactdetails(index);
			return;
		}
	}
}
