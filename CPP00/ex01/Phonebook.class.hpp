#ifndef PERSON_CLASS_H
# define PERSON_CLASS_H

#include "Contact.class.hpp"
#include <iomanip>

class PhoneBook{
		Contact contacts[8];
		unsigned int ContactCount;
	public:
	PhoneBook();
	~PhoneBook();
		void handleAdd();
		void handleSearch();
		void handleExit();
};

#endif
