#ifndef HUMAN_B_HPP
#define HUMAN_B_HPP

#include "Weapon.hpp"

class HumanB
{
	private:
		std::string name;
		Weapon *wpn;
	public:
		HumanB(std::string name, Weapon *wpn);
		HumanB(std::string name);
		void attack(void);
		std::string getName(void);
		void setWeapon(Weapon& wpn);

};


#endif
