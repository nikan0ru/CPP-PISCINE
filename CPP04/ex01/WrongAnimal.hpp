#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <iostream>

class WrongAnimal{
	protected:
		std::string type;
	public:
		WrongAnimal();
		WrongAnimal(const WrongAnimal& ani);
		WrongAnimal& operator=(const WrongAnimal& ani);
		std::string getType() const;
		~WrongAnimal();
		void makeSound() const;
};

#endif
