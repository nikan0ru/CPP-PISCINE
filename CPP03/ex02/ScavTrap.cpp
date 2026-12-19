#include "ScavTrap.hpp"

ScavTrap::ScavTrap(): ClapTrap()
{
	std::cout << "ScavTrap Default Constructor Called" <<  std::endl;
	this->Name = "Scavy";
	this->HitPoints = 100;
	this->EnergyPoints = 50;
	this->AttackDamage = 20;
}

ScavTrap::ScavTrap(std::string name)
{
	std::cout << "ScavTrap Parametrized Constructor Called" <<  std::endl;
	this->Name = name;
	this->HitPoints = 100;
	this->EnergyPoints = 50;
	this->AttackDamage = 20;
}
ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
	std::cout << "ScavTrap Copy assignement operator Called" << std::endl;
	this->HitPoints = other.HitPoints;
	this->EnergyPoints = other.EnergyPoints;
	this->AttackDamage = other.AttackDamage;
	return *this;
}

ScavTrap::ScavTrap(const ScavTrap & other): ClapTrap()
{
	std::cout << "ScavTrap Copy Constructor Called" << std::endl;
	*this = other;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap Destructor Called" <<  std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	if (this->EnergyPoints == 0)
	{
		std::cout << "out of energy, Nothing happened" << std::endl;
		return;
	}
	if (this->HitPoints == 0)
	{
		std::cout << "out of Health, Nothing happened" << std::endl;
		return;
	}
	std::cout << "ScavTrap "<< this->Name <<" attacks " << target << ", causing "<< this->AttackDamage << " points of damage!" << std::endl;
	this->EnergyPoints--;
}

void ScavTrap::guardGate(void)
{
	std::cout << "ScavTrap " << this->Name << " is now in Gatekeeper mode." << std::endl;
}
