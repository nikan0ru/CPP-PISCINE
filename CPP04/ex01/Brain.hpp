#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>

class Brain
{
	private:
		std::string ideas[100];
	public:
		Brain();
		Brain(const Brain &ani);
		Brain &operator=(const Brain &ani);
		~Brain();
};

#endif
