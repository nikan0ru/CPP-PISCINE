#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(): type("Car")
{
	std::cout << "WrongAnimal Default Constructor Called" << std::endl;
}
WrongAnimal::WrongAnimal(const WrongAnimal &ani)
{
	std::cout << "WrongAnimal Copy Constructor Called" << std::endl;
	this->type = ani.type;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal & ani)
{
	std::cout << "WrongAnimal Copy assignement operator Called" << std::endl;
	this->type = ani.type;
	return *this;
}

std::string WrongAnimal::getType() const
{
	return this->type;
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal Destructor Called" << std::endl;
}
void WrongAnimal::makeSound(void) const
{
	std::cout << "Car goes Vrooom" << std::endl;
}
