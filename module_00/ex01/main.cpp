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
		if(!std::getline(std::cin,input))
		{
			std::clearerr(stdin);
			std::cin.clear();
		}
		else if(input == "ADD")
		{
			if(index == 8)
			{
				index = 0;
				phonebook_full = 1;
			}
			book.addContact(index);
			index++;
		}
		else if(input == "SEARCH")
			book.searchContact(index, phonebook_full);
		else if(input == "EXIT")
			return(1);
	}	
}
