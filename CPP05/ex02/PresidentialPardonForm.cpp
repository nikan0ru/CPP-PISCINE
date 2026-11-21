#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm() : AForm("target", 72, 45)
{

}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &ppf): AForm(ppf)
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
	std::cout << this->target << "has been pardoned by Zaphod Beeblebrox" ;
}

PresidentialPardonForm::~PresidentialPardonForm()
{

}
