#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include <string>
#include "Bureaucrat.hpp"

class Form
{
private:
	const std::string name;
	bool isSigned;
	const short signGrade;
	const short execGrade;
public:
	Form();
	Form(const Form& form);
	Form(std::string name, short signgrade, short execgrade);
	Form & operator=(const Form& form);
	~Form();
	const std::string getName() const;
	const short &getSignGrade() const;
	const short &getExecGrade() const;
	void beSigned(const Bureaucrat & bureau);
	bool getIsSigned() const;
	class GradeTooHighException: public std::exception
	{
		public:
		const char *what() const throw()
		{
			return "grade is too high";
		}
	};
	class GradeTooLowException: public std::exception
	{
		public:
		const char *what() const throw()
		{
			return "grade is too low";
		}
	};
};

std::ostream &operator<<(std::ostream &COUT, const Form & form);

#endif
