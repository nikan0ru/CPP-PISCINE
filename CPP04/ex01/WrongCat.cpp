#include "WrongCat.hpp"


WrongCat::WrongCat()
{
	std::cout << "WrongCat Default Constructor Called" << std::endl;
	this->type = "WrongCat";
}
WrongCat::WrongCat(const WrongCat &c):WrongAnimal()
{
	std::cout << "WrongCat Copy Constructor Called" << std::endl;
	this->type = c.type;
}

WrongCat& WrongCat::operator=(const WrongCat &c)
{
	std::cout << "WrongCat Copy assignement operator Called" << std::endl;
	this->type = c.type;
	return *this;
}

void WrongCat::makeSound(void) const
{
	std::cout << "Awoooooo" << std::endl;
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat Destructor Called" << std::endl;
}
