#include "Zombie.hpp"

int main(int argc, char *argv[])
{
	(void)argc;
	(void)argv;
	Zombie z1;
	Zombie *z2;

	int age(30.5);
	z1.setName("Hamidd");
	z1.announce();
	randomChump("kora");
	z2 = newZombie("zosfi");
	z2->announce();
	delete z2;
	return 0;
}

