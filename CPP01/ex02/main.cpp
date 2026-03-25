#include <iostream>

int main(int argc, char *argv[])
{
	(void)argc;
	(void)argv;
	std::string string = "HI THIS IS BRAIN";
	std::string *stringPTR = &string;
	std::string &stringREF = string;

	std::cout << &string << std::endl;
	std::cout << &stringREF << std::endl;
	std::cout << stringPTR << std::endl;

	std::cout << string << std::endl;
	std::cout << stringREF << std::endl;
	std::cout << *stringPTR << std::endl;
	return 0;
}
