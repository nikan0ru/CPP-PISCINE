#include "Fixed.hpp"
#include <iostream>

int main(void)
{
	Fixed a(10.5f);
	Fixed b(10.6f);

	Fixed c = a + b;
	std::cout << c/256 << std::endl;
	return 0;
}
