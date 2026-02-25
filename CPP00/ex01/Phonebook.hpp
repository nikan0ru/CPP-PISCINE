#ifndef PERSON_CLASS_H
# define PERSON_CLASS_H

#include "Contact.hpp"
#include <iomanip>

class PhoneBook{
		Contact contacts[8];
		int ContactCount;
	public:
	PhoneBook();
		int handleAdd();
		void PrintTable();
		void printContact(Contact cont);
		void HandleSearch();
};

#endif
