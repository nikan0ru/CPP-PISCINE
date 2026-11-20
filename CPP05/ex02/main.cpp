#include "ShrubberyCreationForm.hpp"

int main(void)
{
	try
	{
		Bureaucrat bob;
		ShrubberyCreationForm Shruby;
		for (size_t i = 0; i < 40; i++)
		{
			bob.increment();
		}
		std::cout << Shruby;
		bob.signForm(Shruby);
		bob.executeForm(Shruby);
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}

	return 0;
}

