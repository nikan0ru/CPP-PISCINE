#ifndef CONTACT_CLASS_H
#define CONTACT_CLASS_H

#include <iostream>
#include <iomanip>

class Contact {
	private:
		std::string darkestSecret;
		std::string firstName;
		std::string lastName;
		std::string nickName;
		std::string	phoneNumber;
	public:
		void 		setFirstName( std::string Fname);
		void 		setLastName( std::string Lname);
		void 		getFirstName(void);
		void 		getLastName(void);
		void 		getNickName(void);
		void 		setNickName(std::string Nickname);
		void 		setPhoneNumber(std::string Number);
		void		setDarketSecret(std::string Secret);

};


#endif
