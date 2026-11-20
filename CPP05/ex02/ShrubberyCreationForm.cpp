#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("target", 142, 137)
{

}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &scf): AForm(scf)
{

}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target): AForm(target, 142, 137)
{

}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
	(void)executor;
	std::cout << "Im a tree" ;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{

}
