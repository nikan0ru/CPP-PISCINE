#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{
	if (N <= 0)
	{
		std::cout << "No Horde Created" << std::endl;
		return NULL;
	}
	Zombie *Horde = new Zombie[N];
	int i = 0;
	while (i < N)
	{
		Horde[i].setName(name);
		i++;
	}
	return Horde;
}
