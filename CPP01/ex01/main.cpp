#include "Zombie.hpp"

int main(int argc, char *argv[])
{
	(void)argc;
	(void)argv;
	Zombie *z1;
	int size;

	size = 10;
	z1 = zombieHorde(size,"Careem");

	z1[size].announce();
	delete[] z1;
	return 0;
}

