#include <cstdlib>
#include <ctime>
#include "Array.hpp"

#define MAX_VAL 100
int main()
{
	int *mirror;
	try
	{
		Array<int> numbers(MAX_VAL);
		mirror = new int[MAX_VAL];
		std::srand(std::time(NULL));
		for (int i = 0; i < MAX_VAL; i++)
		{
			const int value = rand();
			numbers[i] = value;
			mirror[i] = value;
		}
		for (int i = 0; i < MAX_VAL; i++)
		{
			if (mirror[i] != numbers[i])
			{
				std::cout << "didn't save the same value!!" << std::endl;
				delete[] mirror;
				return 1;
			}
		}
		std::cout << "The arrays contain the same elements!!" << std::endl;
	}
	catch (const std::exception &e)
	{
		return 1;
	}
	Array <char> chars(3);
	for (size_t i = 0; i < 3; i++)
	{
		chars[i] = std::rand() % 26;
		if(std::rand() %2 == 0)
			chars[i] += 65;
		else
			chars[i] += 97;
	}
	const Array<char> characters(chars);
	try
	{
		chars[-2] = '0';
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << '\n';
	}
	try
	{
		chars[MAX_VAL] = '0';
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << '\n';
	}
	Array <char> copy;
	copy = characters;
	for (int i = 0; i < 3; i++)
	{
		std::cout << copy[i] << " " ;
	}
	delete[] mirror;

	return 0;
}
