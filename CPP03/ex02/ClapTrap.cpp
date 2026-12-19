#include "ClapTrap.hpp"

ClapTrap::ClapTrap(): Name("Clappy"), HitPoints(10), EnergyPoints(10), AttackDamage(0)
{
	std::cout << "ClapTrap Default Constructor Called" <<  std::endl;
}

ClapTrap::ClapTrap(std::string name): Name(name), HitPoints(10), EnergyPoints(10), AttackDamage(0)
{
	std::cout << "ClapTrap Parametrized Constructor Called" <<  std::endl;
}
ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
	std::cout << "ClapTrap Copy assignement operator Called" << std::endl;
	this->HitPoints = other.HitPoints;
	this->EnergyPoints = other.EnergyPoints;
	this->AttackDamage = other.AttackDamage;
	return *this;
}

ClapTrap::ClapTrap(const ClapTrap & other)
{
	std::cout << "ClapTrap Copy Constructor Called" << std::endl;
	*this = other;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap Destructor Called" <<  std::endl;

}

void ClapTrap::attack(const std::string& target)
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
	std::cout << "ClapTrap "<< this->Name <<" attacks " << target << ", causing "<< this->AttackDamage << " points of damage!" << std::endl;
	this->EnergyPoints--;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	std::cout << "ClapTrap " << this->Name << " took " << amount << " of damage" << std::endl;
	if(amount >= HitPoints)
	{
		HitPoints = 0;
		return;
	}
	this->HitPoints -= amount;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if(EnergyPoints == 0)
	{
		std::cout << "Out of energy , cannot self repair" << std::endl;
		return;
	}
	if(HitPoints == 0)
	{
		std::cout << "Out of Health , cannot self repair" << std::endl;
		return;
	}
	HitPoints += amount;
	std::cout << "Repaired Successfully" << std::endl;
	EnergyPoints--;
}
