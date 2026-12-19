#include "Form.hpp"

int main(void)
{
	try
	{
		Bureaucrat bob;
		Form c28;
		Form c137("c137", 1,150);

		std::cout << c28 << std::endl;
		std::cout << c137 << std::endl;
		bob.signForm(c28);
		for (size_t i = 0; i < 40; i++)
		{
			bob.increment();
		}
		bob.signForm(c28);
		c28 = c137;
		std::cout << c28 << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}

	return 0;
}

