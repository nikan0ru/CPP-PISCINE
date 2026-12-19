#include "HumanB.hpp"

HumanB::HumanB(std::string name): name(name), wpn(NULL)
{

}
HumanB::HumanB(std::string name, Weapon* wpn): name(name), wpn(wpn)
{

}

void HumanB::attack(void)
{
	if (!this->wpn)
		return;
	std::cout << this->name << " attacks with their " << this->wpn->getType() << std::endl;
}
void HumanB::setWeapon(Weapon& newWpn)
{
	this->wpn = &newWpn;
}
