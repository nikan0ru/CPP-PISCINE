#include "Cat.hpp"

Cat::Cat()
{
	std::cout << "Cat Default Constructor Called" << std::endl;
	this->type = "Cat";
}
Cat::Cat(const Cat &c):Animal()
{
	std::cout << "Cat Copy Constructor Called" << std::endl;
	this->type = c.type;
}

Cat& Cat::operator=(const Cat &c)
{
	std::cout << "Cat Copy assignement operator Called" << std::endl;
	this->type = c.type;
	return *this;
}

void Cat::makeSound(void) const
{
	std::cout << "meeeaaaoooow" << std::endl;
}

Cat::~Cat()
{
	std::cout << "Cat Destructor Called" << std::endl;
}
