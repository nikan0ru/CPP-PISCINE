#include "functions.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base * generate(void)
{
	static bool seeded = false;
	if(!seeded)
	{
		std::srand(std::time(NULL));
		seeded = true;
	}
	switch (std::rand() %3)
	{
	case 0:
		return new A();
	case 1:
		return new B();
	case 2:
		return new C();
	}
	return NULL;
}

void identify(Base* b)
{
	if(dynamic_cast<A*>(b))
		std::cout << "A" << std::endl;
	else if(dynamic_cast<B*>(b))
		std::cout << "B" << std::endl;
	else if(dynamic_cast<C*>(b))
		std::cout << "C" << std::endl;
	else
		throw std::runtime_error("Invalid Derived pointer");

}

void identify(Base& b)
{
	try
	{
		(void)dynamic_cast<A&>(b);
		std::cout << "A" << std::endl;
		return;
	}
	catch(const std::exception&){}

	try
	{
		(void)dynamic_cast<B&>(b);
		std::cout << "B" << std::endl;
		return;
	}
	catch(const std::exception&){}

	try
	{
		(void)dynamic_cast<C&>(b);
		std::cout << "C" << std::endl;
		return;
	}
	catch(const std::exception& ){
	}
	throw std::runtime_error("Invalid Derived pointer");

}
