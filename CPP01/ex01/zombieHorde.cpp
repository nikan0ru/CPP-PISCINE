#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{
	Zombie *Horde = new Zombie[N];
	int i = 0;
	if (N == 0)
	{
		std::cout << "No Horde Created" << std::endl;
		return NULL;
	}
	while (i < N)
	{
		Horde[i].setName(name);
		i++;
	}
	return Horde;
}
