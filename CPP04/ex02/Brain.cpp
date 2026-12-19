#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain Default Constructor Called" << std::endl;
}
Brain::Brain(const Brain &brn)
{
	std::cout << "Brain Copy Constructor Called" << std::endl;
	for (size_t i = 0; i < 100; i++)
	{
		this->ideas[i] = brn.ideas[i];
	}
}

Brain& Brain::operator=(const Brain & other)
{
	std::cout << "Brain Copy assignement operator Called" << std::endl;
	for (size_t i = 0; i < 100; i++)
	{
		this->ideas[i] = other.ideas[i];
	}

	return *this;
}

Brain::~Brain()
{
	std::cout << "Brain Destructor Called" << std::endl;
}
