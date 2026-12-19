#include "ScavTrap.hpp"

int main()
{
	ScavTrap Jake;
	ScavTrap Amine("Amine");
	Jake.attack("Amine");

	Amine.takeDamage(10);
	Amine.beRepaired(10);
	Jake.guardGate();
	return 0;
}
