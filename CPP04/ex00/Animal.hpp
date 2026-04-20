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
		virtual void makeSound() const;
};

class Dog : public Animal
{
	public:
		Dog();
		Dog(const Dog & d);
		Dog &operator=(const Dog & d);
		~Dog();
		void makeSound() const;
};

class Cat : public Animal
{
	public:
		Cat();
		Cat(const Cat & d);
		Cat &operator=(const Cat & d);
		~Cat();
		void makeSound() const;
};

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

class WrongCat : public WrongAnimal
{
	public:
		WrongCat();
		WrongCat(const WrongCat & d);
		WrongCat &operator=(const WrongCat & d);
		~WrongCat();
		void makeSound() const;
};

#endif
