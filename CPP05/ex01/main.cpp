#include "Form.hpp"

int main()
{
	Bureaucrat Jerry("Jerry",3);
	Bureaucrat Jimmy("Jimmy",147);
	Form CantinaForm("Feedback",10,5);

	try
	{

	CantinaForm.beSigned(Jimmy);
	std::cout << CantinaForm;
	}
	catch(std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	return 0;
}


