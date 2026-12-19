#include "FragTrap.hpp"

FragTrap::FragTrap(): ClapTrap()
{
	std::cout << "FragTrap Default Constructor Called" <<  std::endl;
	this->Name = "Scavy";
	this->HitPoints = 100;
	this->EnergyPoints = 100;
	this->AttackDamage = 30;
}

FragTrap::FragTrap(std::string name)
{
	std::cout << "FragTrap Parametrized Constructor Called" <<  std::endl;
	this->Name = name;
	this->HitPoints = 100;
	this->EnergyPoints = 100;
	this->AttackDamage = 30;
}
FragTrap &FragTrap::operator=(const FragTrap &other)
{
	std::cout << "FragTrap Copy assignement operator Called" << std::endl;
	this->HitPoints = other.HitPoints;
	this->EnergyPoints = other.EnergyPoints;
	this->AttackDamage = other.AttackDamage;
	return *this;
}

FragTrap::FragTrap(const FragTrap & other): ClapTrap()
{
	std::cout << "FragTrap Copy Constructor Called" << std::endl;
	*this = other;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap Destructor Called" <<  std::endl;

}

void FragTrap::highFivesGuys(void) {
	std::cout << "FragTrap " << this->Name << " is requesting a High Five hohoo!" <<  std::endl;
}
