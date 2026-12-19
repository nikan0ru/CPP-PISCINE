#include "ScalarConverter.hpp"

int main(int argc, char const *argv[])
{
	// char reminderlol;

	// the code missing something in inf and nan take a look at other handles for good measure uninitialized value compar
	try
	{
		if (argc <= 1)
			throw std::runtime_error("No argument found");
		else if (argc != 2 )
			throw std::runtime_error("too many arguments");
		std::string literal = argv[1];
		ScalarConverter::convert(literal);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << '\n';
	}
	return 0;
}
