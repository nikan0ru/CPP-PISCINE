#ifndef DATA_HPP
#define DATA_HPP

#include <string>

class Data
{
	public:
		int integer;
		float flt;
		double d;
		std::string data;
		int *iptr;
		Data();
		Data(const Data & s);
		Data & operator=(const Data & s);
		~Data();

};


#endif
