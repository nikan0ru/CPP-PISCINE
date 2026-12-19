#include "Intern.hpp"

int main(void)
{
	try
	{
		Bureaucrat bob("bob", 1);
		Intern david;
		AForm * scf = david.makeForm("shrubbery creation", "hotel");
		std::cout << *scf;
		bob.signForm(*scf);
		bob.executeForm(*scf);
		delete scf;
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}
	return 0;
}

