#include "AForm.hpp"

int main(void)
{
	try
	{
		Bureaucrat bob;
		for (size_t i = 0; i < 40; i++)
		{
			bob.increment();
		}
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}

	return 0;
}

