#include "Intern.hpp"

Intern::Intern()
{

}

Intern::Intern(const Intern &i)
{
	*this = i;
}

Intern &Intern::operator=(const Intern & i)
{
	(void)i;
	return *this;
}

AForm *Intern::makeForm(const std::string &form_type, const std::string &target)
{
	std::string validTypes[3] = {"robotomy request", "shrubbery creation", "presidential pardon"};
	AForm *(Intern::*ptr[3])(const std::string & target) = {&Intern::make_request, &Intern::make_creation, &Intern::make_pardon};
	AForm *form = NULL;

	for (size_t i = 0; i < 3; i++)
	{
		if(form_type == validTypes[i])
		{
			form = (this->*ptr[i])(target);
			if(!form)
				throw std::runtime_error("Failed to make " + form_type);
			std::cout << "Intern creates " << form_type << " form" << std::endl;
			return form;
		}
	}
	throw InvalidFormException();
	return NULL;
}

const char *Intern::InvalidFormException::what() const throw()
{
	return "Couldn't make form because Form type is invalid";
}

AForm *Intern::make_request(const std::string &target)
{
	return new RobotomyRequestForm(target);
}

AForm *Intern::make_pardon(const std::string &target)
{
	return new PresidentialPardonForm(target);
}

AForm *Intern::make_creation(const std::string &target)
{
	return new ShrubberyCreationForm(target);
}

Intern::~Intern()
{

}
