#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"

int main(void)
{
	try
	{
		Bureaucrat bob;
		ShrubberyCreationForm Shrub;
		ShrubberyCreationForm Shruby("Shruby");
		ShrubberyCreationForm Shrubery(Shruby);
		ShrubberyCreationForm Shrubest = ShrubberyCreationForm("Shruberest");
		std::cout << Shrub << std::endl;
		std::cout << Shruby << std::endl;
		std::cout << Shrubery << std::endl;
		std::cout << Shrubest << std::endl;

		for (size_t i = 0; i < 40; i++)
		{
			bob.increment();
		}
		// bob.signForm(Shruby);
		// bob.executeForm(Shruby);
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}

	return 0;
}

