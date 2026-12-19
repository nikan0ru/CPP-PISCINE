#include "Cat.hpp"

Cat::Cat()
{
	std::cout << "Cat Default Constructor Called" << std::endl;
	this->type = "Cat";
	this->Brn = new Brain();
}

Cat::Cat(const Cat &c): Animal()
{
	std::cout << "Cat Copy Constructor Called" << std::endl;
	this->type = c.type;
	this->Brn = new Brain(*c.Brn);

}

Cat& Cat::operator=(const Cat &c)
{
	std::cout << "Cat Copy assignement operator Called" << std::endl;
	this->type = c.type;
	delete this->Brn;
	this->Brn = new Brain(*c.Brn);
	return *this;
}

void Cat::makeSound(void) const
{
	std::cout << "meeeaaaoooow" << std::endl;
}

Cat::~Cat()
{
	std::cout << "Cat Destructor Called" << std::endl;
	delete this->Brn;

}
