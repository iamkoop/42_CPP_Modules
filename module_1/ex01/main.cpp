#include "main.hpp"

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
			if(index == 9)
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
