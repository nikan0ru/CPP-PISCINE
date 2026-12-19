#include "Animal.hpp"

Animal::Animal(): type("Lion")
{
	std::cout << "Animal Default Constructor Called" << std::endl;
}
Animal::Animal(const Animal &ani)
{
	std::cout << "Animal Copy Constructor Called" << std::endl;
	this->type = ani.type;
}

Animal& Animal::operator=(const Animal & ani)
{
	std::cout << "Animal Copy assignement operator Called" << std::endl;
	this->type = ani.type;
	return *this;
}

std::string Animal::getType() const
{
	return this->type;
}

Animal::~Animal()
{
	std::cout << "Animal Destructor Called" << std::endl;
}
void Animal::makeSound(void) const
{
	std::cout << "Rooaaarrr" << std::endl;
}
