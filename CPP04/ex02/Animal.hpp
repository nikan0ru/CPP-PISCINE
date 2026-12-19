#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>

class Animal{
	protected:
		std::string type;
	public:
		Animal();
		Animal(const Animal& ani);
		Animal& operator=(const Animal& ani);
		std::string getType() const;
		virtual ~Animal();
		virtual void makeSound() const = 0;
};


#endif
