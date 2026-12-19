#include "Data.hpp"

Data::Data(): integer(10), flt(10.5f), d(10.55), data("data")
{
	this->iptr = new int(105);
}

Data::Data(const Data & d)
{
	this->iptr = NULL;
	*this = d;
}

Data & Data::operator=(const Data & d)
{
	if(this != &d)
	{
		this->integer = d.integer;
		this->flt = d.flt;
		this->d = d.d;
		this->data = d.data;
		delete this->iptr;
		this->iptr = new int(*(d.iptr));
	}
	return *this;
}


Data::~Data()
{
	delete this->iptr;
}

