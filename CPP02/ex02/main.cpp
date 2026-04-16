#include "Fixed.hpp"
#include <iostream>

int main(void)
{
	Fixed a(18.42f);
	Fixed b(55.15f);
	Fixed c(a * b);
	Fixed d(a / b);

	std::cout << a.getRawBits() << " " << b.getRawBits() << "\n";

	std::cout << "a * b = " << c.getRawBits() << "\n";
	std::cout << "a * b = " << c << "\n";
	std::cout << "a / b = " << d.getRawBits() << "\n";
	std::cout << "a / b = " << d << "\n";

	return 0;
}
