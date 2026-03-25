#include "Zombie.hpp"

Zombie *newZombie(std::string name)
{
	Zombie* Zom = new Zombie	;
	Zom->setName(name);
	return Zom;
}
