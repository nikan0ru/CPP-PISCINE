#ifndef SHRUB_H
#define SHRUB_H

#include "AForm.hpp"

class ShrubberyCreationForm : public AForm
{
	ShrubberyCreationForm();
	ShrubberyCreationForm(const ShrubberyCreationForm & scf);
	ShrubberyCreationForm &operator=(const ShrubberyCreationForm &scf);
	~ShrubberyCreationForm();
	void execute(Bureaucrat const & executor);
};

#endif
