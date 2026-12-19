#include "Zombie.hpp"

void randomChump(std::string name)
{
	Zombie Zom;
	Zom.setName(name);
	Zom.announce();
}
