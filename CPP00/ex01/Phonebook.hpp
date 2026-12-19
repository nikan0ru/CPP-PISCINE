#ifndef PERSON_CLASS_H
# define PERSON_CLASS_H

#include "Contact.hpp"
#include <cstdlib>

class PhoneBook{
	private:
		Contact contacts[8];
		int ContactCount;
		int index;
	public:
	PhoneBook();
		int handleAdd();
		void PrintTable();
		void printContact(Contact cont);
		int HandleSearch();
};

#endif
