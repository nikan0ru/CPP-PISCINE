#ifndef HUMAN_A_HPP
#define HUMAN_A_HPP

#include "Weapon.hpp"

class HumanA
{
	private:
		std::string name;
		Weapon wpn;
	public:
		HumanA(std::string name, Weapon wpn);
		void attack(void);
		std::string getName(void);
};


#endif
