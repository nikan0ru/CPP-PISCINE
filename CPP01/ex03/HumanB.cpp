#include "HumanB.hpp"

HumanB::HumanB(std::string name): name(name)
{

}
HumanB::HumanB(std::string name, Weapon wpn): name(name), wpn(NULL)
{

}

void HumanB::attack(void)
{
	std::cout << this->name << " attacks with their " << this->wpn->getType() << std::endl;
}
void HumanB::setWeapon(Weapon& newWpn)
{
	this->wpn = &newWpn;
}
