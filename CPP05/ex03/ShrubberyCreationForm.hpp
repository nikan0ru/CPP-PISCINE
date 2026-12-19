#ifndef SHRUB_H
#define SHRUB_H

#include "AForm.hpp"
#include <fstream>
class ShrubberyCreationForm : public AForm
{
	private:
	std::string target;
	protected:
	void execute(Bureaucrat const & executor) const;
	public:
	ShrubberyCreationForm();
	ShrubberyCreationForm(const std::string &target);
	ShrubberyCreationForm(const ShrubberyCreationForm & scf);
	ShrubberyCreationForm &operator=(const ShrubberyCreationForm &scf);
	~ShrubberyCreationForm();
};

#endif
