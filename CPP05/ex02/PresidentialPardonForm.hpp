#ifndef PRESIDENT_HPP
#define PRESIDENT_HPP

#include "AForm.hpp"

class PresidentialPardonForm : public AForm
{
	private:
	std::string target;
	public:
	PresidentialPardonForm();
	PresidentialPardonForm(const PresidentialPardonForm &ppf);
	PresidentialPardonForm(const std::string &target);
	PresidentialPardonForm &operator=(const PresidentialPardonForm &ppf);
	void execute(Bureaucrat const & executor) const ;
	~PresidentialPardonForm();
};


#endif
