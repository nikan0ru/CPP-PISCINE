#include "Bureaucrat.hpp"

int main(void)
{
	Bureaucrat bob;
	Bureaucrat jake(bob);
	try
	{
		std::cout << jake << std::endl;
		for (size_t i = 0; i < 100; i++)
		{
			jake.increment();
		}

	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << jake << std::endl;

	return 0;
}

