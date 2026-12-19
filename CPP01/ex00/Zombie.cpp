#include "Zombie.hpp"

Zombie::Zombie(void)
{

}
Zombie::Zombie(std::string name): name(name)
{

}

Zombie::~Zombie()
{
	std::cout << this->name + ": Destroyed"<< std::endl;
}

void Zombie::announce()
{
	std::cout << this->name + ": "  << "BraiiiiiiinnnzzzZ..." << std::endl;
}

std::string Zombie::getName()
{
	return this->name;
}
void Zombie::setName(std::string name)
{
	this->name = name;
}
