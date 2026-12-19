#include "Zombie.hpp"

int main()
{
	Zombie z1;
	Zombie z2("Beta");
	Zombie *z3;

	z1.setName("alpha");
	z1.announce();
	z2.announce();
	randomChump("Gamma");
	z3 = newZombie("Omega");
	z3->announce();
	delete z3;
	return 0;
}

