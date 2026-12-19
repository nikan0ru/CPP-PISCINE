#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"

class Form
{
private:
	const std::string name;
	bool isSigned;
	const short requiredSignGrade;
	const short requiredExecGrade;
public:
	const short & validateGrade(const short & grade);
	Form();
	Form(const std::string &name, const short &signGrade, const short &execGrade);
	Form(const Form & Fm);
	Form &operator=(const Form &Fm);
	const std::string &getName() const;
	bool formIsSigned() const;
	const short & getSignGrade() const;
	const short & getExecGrade() const;
	void beSigned(const Bureaucrat & bur);
	~Form();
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

std::ostream& operator<<(std::ostream& COUT, const Form &Fm);



#endif
