#include <iostream>

int main(int argc, char const *argv[])
{
	int b = 7;
	int &a = b;
	std::cout << a << std::endl;
	return 0;
}
