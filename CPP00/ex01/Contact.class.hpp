#ifndef CONTACT_CLASS_H
#define CONTACT_CLASS_H

#include <iostream>

class Contact {
	private:
		std::string darkestSecret;
		std::string firstName;
		std::string lastName;
		std::string nickName;
		std::string	phoneNumber;
	public:
		Contact();
		~Contact();
		void 		setFirstName( std::string Fname);
		void 		setLastName( std::string Lname);
		void 		getFirstName(void);
		void 		getLastName(void);
		void 		getPhoneNumber(void);
		void 		setPhoneNumber(std::string Number);
		void		setDarketSecret(std::string secret);

};


#endif
