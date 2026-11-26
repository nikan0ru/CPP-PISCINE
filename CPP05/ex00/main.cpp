#include "Bureaucrat.hpp"

int main(void)
{
	Bureaucrat bob;
	try
	{
		Bureaucrat Joe("Joe", 151);
		Bureaucrat jake(bob);
		Bureaucrat George = jake;

		std::cout << jake << std::endl;
		for (size_t i = 0; i < 100; i++)
		{
			jake.increment();
		}
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}
	std::cout << bob << std::endl;

	return 0;
}

