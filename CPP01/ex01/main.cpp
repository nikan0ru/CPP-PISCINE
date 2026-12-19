#include "Zombie.hpp"

int main()
{
	Zombie *z1;
	int size;

	size = 10;
	z1 = zombieHorde(size,"Careem");
	int i=0;
	while(i < size)
	{
		z1[i].announce();
		i++;
	}
	delete[] z1;
	return 0;
}
