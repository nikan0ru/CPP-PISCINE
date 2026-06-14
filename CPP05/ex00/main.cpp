#include <iostream>
#include "Bureaucrat.hpp"

int main()
{
		Bureaucrat Jerry("Jerry",100);
	try
	{
		Bureaucrat Jimmy("Jimmy",151);

	}
	catch(const char* e)
	{
		std::cerr << e << '\n';
	}
		std::cout << Jerry;
    throw 1;

	return 0;
}


