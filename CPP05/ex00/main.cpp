#include <iostream>
#include "Bureaucrat.hpp"

int main()
{
	Bureaucrat Jerry("Jerry",3);
	Bureaucrat Jimmy("Jimmy",147);
	try
	{
		Jerry.increment();
		Jimmy.decrement();
		Jimmy.decrement();
		Jimmy.decrement();
		Jimmy.decrement();
	}
	catch(std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
		std::cout << Jimmy.getGrade();

	return 0;
}


