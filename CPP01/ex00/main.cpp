#include "Zombie.hpp"

int main()
{
	Zombie *z2;
	Zombie z1;

	z1.setName("Hamidd");
	z1.announce();
	randomChump("kora");
	z2 = newZombie("zosfi");
	z2->announce();
	delete z2;
	return 0;
}

