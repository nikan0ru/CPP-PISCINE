#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"

class AForm
{
private:
	const std::string name;
	bool isSigned;
	const short requiredSignGrade;
	const short requiredExecGrade;
public:
	const int & validateGrade(const int & grade);
	AForm();
	AForm(const AForm & Fm);
	AForm(const std::string &name, const short &signGrade, const short &execGrade);
	AForm &operator=(const AForm &Fm);
	const std::string &getName() const;
	bool AFormIsSigned() const;
	const short & getSignGrade() const;
	const short & getExecGrade() const;
	void beSigned(const Bureaucrat & bur);
	void execve(const Bureaucrat & bur) const;
	virtual void execute(Bureaucrat const & executor) const = 0;
	~AForm();
	class GradeTooHighException : public std::exception
	{
		public:
		virtual const char * what() const throw();
	};
	class GradeTooLowException : public std::exception
	{
		public:
		virtual const char * what() const throw();
	};
	class UnsignedFormException: public std::exception
	{
		public:
		virtual const char * what() const throw();
	};
};

std::ostream& operator<<(std::ostream& COUT, const AForm &Fm);


#endif
