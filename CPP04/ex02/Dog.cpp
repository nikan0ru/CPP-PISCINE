#include "Dog.hpp"

Dog::Dog()
{
	std::cout << "Dog Default Constructor Called" << std::endl;
	this->type = "Dog";
	this->Brn = new Brain();
}
Dog::Dog(const Dog &d): Animal()
{
	std::cout << "Dog Copy Constructor Called" << std::endl;
	this->type = d.type;
	this->Brn = new Brain(*d.Brn);
}

Dog& Dog::operator=(const Dog & d)
{
	std::cout << "Dog Copy assignement operator Called" << std::endl;
	this->type = d.type;
	delete this->Brn;
	this->Brn = new Brain(*d.Brn);
	return *this;
}

Dog::~Dog()
{
	delete this->Brn;
	std::cout << "Dog Destructor Called" << std::endl;
}

void Dog::makeSound(void) const
{
	std::cout << "bark bark" << std::endl;
}
