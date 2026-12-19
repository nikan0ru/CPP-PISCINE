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
		std::string getFirstName(void);
		void 		setFirstName( std::string Fname);
		std::string getLastName(void);
		void 		setLastName( std::string Lname);
		std::string getNickName(void);
		void 		setNickName(std::string Nickname);
		std::string	getPhoneNumber(void);
		void 		setPhoneNumber(std::string Number);
		std::string	getDarkestSecret(void);
		void		setDarkestSecret(std::string Secret);

};


#endif
