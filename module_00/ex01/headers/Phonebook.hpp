#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include <string>
#include <cstdio>
#include "Contact.hpp"

class Phonebook
{
	private:
		Contact contacts[8];
		bool checkInputValidity(std::string input);
		void saveContactField(std::string field_name, std::string &field);
		std::string formatContactVarToPrnt(std::string elem);
		void printAllContacts(int len, bool phonebook_full);
		int requestedIndex(int curr_index, bool phonebook_full);
		void printContactdetails(int index);
	public:
		const Contact* getContacts() const;
		void addContact(size_t index);
		void searchContact(int curr_index, bool phonebook_full);
};

#endif