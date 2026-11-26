#include "Intern.hpp"

int main(void)
{
	try
	{
		Bureaucrat bob("bob", 150);
		Intern david;
		AForm * scf = david.makeForm("shrubbery creation", "office");
		std::cout << *scf;
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}
	return 0;
}

