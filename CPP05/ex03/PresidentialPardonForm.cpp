#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm() : AForm("PresidentialPardonForm", 25, 5), target("target")
{

}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &ppf): AForm(ppf), target(ppf.target)
{

}

PresidentialPardonForm::PresidentialPardonForm(const std::string &target): AForm("PresidentialPardonForm", 25, 5) , target(target)
{

}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &ppf)
{
	if(this != &ppf)
	{
		AForm::operator=(ppf);
		this->target = ppf.target;
	}
	return *this;
}

void PresidentialPardonForm::execute(Bureaucrat const & executor) const
{
	(void)executor;
	std::cout << this->target << " has been pardoned by Zaphod Beeblebrox" << std::endl ;
}

PresidentialPardonForm::~PresidentialPardonForm()
{

}
