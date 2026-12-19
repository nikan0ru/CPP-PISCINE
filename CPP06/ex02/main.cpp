#include <iostream>
#include "functions.hpp"

int main(void)
{
	Base *one = NULL;
	Base *two = NULL;
	Base *three = NULL;
	try
	{
		one = generate();
		two = generate();
		three = generate();
		Base &ref1 = *one;
		Base &ref2 = *two;
		Base &ref3 = *three;
		identify(one);
		identify(two);
		identify(three);
		identify(ref1);
		identify(ref2);
		identify(ref3);
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}
		delete one;
		delete two;
		delete three;

	return 0;
}
