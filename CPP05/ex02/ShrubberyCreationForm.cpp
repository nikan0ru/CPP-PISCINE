#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137) ,target("target")
{

}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &scf): AForm(scf), target(scf.target)
{

}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target): AForm("ShrubberyCreationForm", 145, 137), target(target)
{

}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &scf)
{
	if(this != &scf)
	{
		AForm::operator=(scf);
		this->target = scf.target;
	}
	return *this;
}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
	(void)executor;
	std::string filename;

	filename = this->target + "_shrubbery";
	std::ofstream file(filename.c_str());
	if(!file.is_open())
	{
		throw std::runtime_error("Failed to open " + std::string(filename));
	}
	file << "      /\\            /\\            /\\\n"
		 << "     /  \\          /  \\          /  \\\n"
		 << "    /    \\        /    \\        /    \\\n"
		 << "   /______\\      /______\\      /______\\\n"
		 << "      ||            ||            ||";
	file.close();
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{

}
