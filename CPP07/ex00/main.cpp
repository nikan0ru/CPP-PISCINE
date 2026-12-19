#include "whatever.hpp"
#include <iostream>

int main()
{
	int a = 2;
	int b = 3;
	double x = 11;
	const double y = 20;

	::swap(a, b);
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "min( a, b ) = " << ::min(a, b) << std::endl;
	std::cout << "max( a, b ) = " << ::max(a, b) << std::endl;
	std::string c = "chaine1";
	std::string d = "chaine2";
	::swap(c, d);
	std::cout << "c = " << c << ", d = " << d << std::endl;
	std::cout << "min( c, d ) = " << ::min(c, d) << std::endl;
	std::cout << "max( c, d ) = " << ::max(c, d) << std::endl;
	std::cout << (max(177.5,y) < 200) << std::endl;
	std::cout << "min( x, y ) = " << min(x,y) << std::endl;
	return 0;
}
