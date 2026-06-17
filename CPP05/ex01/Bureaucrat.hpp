#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <string>
#include <exception>
#include "Form.hpp"

class Bureaucrat
{
private:
	const std::string name;
	short grade;
public:
	Bureaucrat();
	Bureaucrat(const Bureaucrat& bur);
	Bureaucrat(std::string n, short grade);
	Bureaucrat & operator=(const Bureaucrat& bur);
	~Bureaucrat();
	const std::string &getName()const ;
	const short & getGrade() const;
	void increment();
	void decrement();
	void signForm(Form & form);
	class GradeTooHighException: public std::exception
	{
		public:
		const char *what() const throw()
		{
			return "Bureaucrat grade is too high";
		}
	};
	class GradeTooLowException: public std::exception
	{
		public:
		const char *what() const throw()
		{
			return "Bureaucrat grade is too low";
		}
	};
};

std::ostream & operator<<(std::ostream &COUT, const Bureaucrat & bur);

#endif
