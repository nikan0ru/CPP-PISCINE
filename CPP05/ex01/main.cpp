#include "Form.hpp"

int main(void)
{
	try
	{
		Bureaucrat bob;
		Form c28;
		std::cout << "is " << c28.getName() << " Signed ? : " << std::boolalpha <<(c28.formIsSigned()) << std::endl;
		bob.signForm(c28);
		for (size_t i = 0; i < 40; i++)
		{
			bob.increment();
		}
		bob.signForm(c28);
		std::cout << "is " << c28.getName() << " Signed ? : " <<(c28.formIsSigned()) << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}

	return 0;
}

