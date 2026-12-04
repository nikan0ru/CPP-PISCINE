#include "ScalarConverter.hpp"

int main(int argc, char const *argv[])
{
	try
	{
		if (argc != 2)
			throw std::runtime_error("No argument found");
		else if( std::strlen(argv[1]) == 0)
			throw std::runtime_error("invalid literal");
		std::string literal = argv[1];
		ScalarConverter::convert(literal);
		std::numeric_limits<float>::infinity(); // all that's left is infinity and nans 
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << '\n';
	}
	return 0;
}
