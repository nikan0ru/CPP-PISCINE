#include "Zombie.hpp"

int main()
{
	Zombie *z1;
	int size;

	size = 10;
	z1 = zombieHorde(size,"Careem");

	z1[0].announce();
	z1[1].announce();
	delete[] z1;
	return 0;
}

