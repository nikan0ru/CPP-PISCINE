#include "ClapTrap.hpp"

int main()
{
	ClapTrap John("John");
	ClapTrap Jack("Jack");
	ClapTrap James;


	John.attack("Jack");
	Jack.takeDamage(8);
	Jack.beRepaired(10);

	John.attack("James");
	James.takeDamage(10);
	Jack.beRepaired(10);
	
	return 0;
}
