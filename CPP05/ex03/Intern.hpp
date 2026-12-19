#ifndef INTERN_HPP
#define INTERN_HPP

#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

class Intern
{
private:
	AForm *make_request(const std::string &target);
	AForm *make_pardon(const std::string &target);
	AForm *make_creation(const std::string &target);
public:
	Intern();
	Intern(const Intern &i);
	Intern & operator=(const Intern &i);
	AForm *makeForm(const std::string &form_type, const std::string &target);
	~Intern();
	class InvalidFormException : public std::exception
	{
		public:
			const char * what() const throw();
	};
};

#endif
