#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <string>
#include <exception>

class AForm;

class Bureaucrat
{
private:
	const std::string name;
	short grade;
public:
	Bureaucrat();
	Bureaucrat(const Bureaucrat & bur);
	Bureaucrat &operator=(const Bureaucrat & bur);
	Bureaucrat(const std::string &name, const short & grade);
	const short &validateGrade(const short & grade);
	const std::string & getName() const;
	const short &getGrade() const;
	void increment();
	void decrement();
	void signForm(AForm & Fm) const;
	void executeForm(AForm & form) const;
	~Bureaucrat();
	class GradeTooHighException : public std::exception
	{
		public:
		const char * what() const throw();
	};
	class GradeTooLowException : public std::exception
	{
		public:
		const char * what() const throw();
	};
};

std::ostream& operator<<(std::ostream& COUT, const Bureaucrat &bur);

#endif
