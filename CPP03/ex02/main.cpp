#include "FragTrap.hpp"

int main()
{
	FragTrap Jake;
	FragTrap Amine("Amine");
	Jake.attack("Amine");

	Amine.takeDamage(10);
	Amine.beRepaired(10);
	Jake.highFivesGuys();
	return 0;
}
