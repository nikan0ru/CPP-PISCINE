#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

void g()
{
	system("leaks fire");
}

int main()
{
	atexit(g);
	Animal* Animals[6];
	new Animal();
	for (size_t i = 0; i < 3; i++)
	{
		Animals[i] = new Cat();
	}

	for (size_t i = 3; i < 6; i++)
	{
		Animals[i] = new Dog();
	}

	for (size_t i = 0; i < 6; i++)
	{
		delete Animals[i];
	}

	return 0;
}
