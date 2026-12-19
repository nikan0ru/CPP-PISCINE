#include "iter.hpp"
#include <iostream>
#include <ctime>

template <typename T>
void print(const T &x)
{
	std::cout << x << std::endl;
}

void fill(int &x)
{
	x = std::rand() % 10;
}

int main(void)
{
	std::srand((std::time(NULL)));
	int *arr = new int[8]();
	const int *immutable = new int[8]();
	::iter(arr, 8, fill);
	::iter(arr, 8, print);
	::print("-------------");
	::iter(immutable, 8, print);
	delete[] arr;
	delete[] immutable;
	return 0;
}
