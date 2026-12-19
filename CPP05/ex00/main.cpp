#include "Bureaucrat.hpp"

int main(void)
{
	Bureaucrat bob;
	try
	{
		Bureaucrat jake("Jake", 44);
		Bureaucrat George = jake;

		std::cout << George << std::endl;
		for (size_t i = 0; i < 15; i++)
		{
			George.increment();
		}
		std::cout << jake << std::endl;
		Bureaucrat Joe("Joe", 151);
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}
	std::cout << bob << std::endl;

	return 0;
}

