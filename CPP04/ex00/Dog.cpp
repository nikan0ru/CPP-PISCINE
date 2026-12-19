#include "Dog.hpp"

Dog::Dog()
{
	std::cout << "Dog Default Constructor Called" << std::endl;
	this->type = "Dog";
}
Dog::Dog(const Dog &d): Animal()
{
	std::cout << "Dog Copy Constructor Called" << std::endl;
	this->type = d.type;
}

Dog& Dog::operator=(const Dog & d)
{
	std::cout << "Dog Copy assignement operator Called" << std::endl;
	this->type = d.type;
	return *this;
}

Dog::~Dog()
{
	std::cout << "Dog Destructor Called" << std::endl;
}

void Dog::makeSound(void) const
{
	std::cout << "bark bark" << std::endl;
}
