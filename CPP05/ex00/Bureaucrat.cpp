#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(): name("Bureaucrat"), grade(100)
{

}

Bureaucrat::Bureaucrat(const Bureaucrat& bur) : name(bur.name)
{
	this->grade = bur.getGrade();
}

Bureaucrat & Bureaucrat::operator=(const Bureaucrat& bur)
{
	this->grade = bur.getGrade();
	return *this;
}

Bureaucrat::Bureaucrat(std::string n, short grade): name(n)
{
	if(grade > 150)
		throw "tooHigh";
	if(grade < 1)
		throw "toolow";
	this->grade = grade;
}

const std::string &Bureaucrat::getName() const
{
	return this->name;
}

const short & Bureaucrat::getGrade() const
{
	return this->grade;
}

Bureaucrat::~Bureaucrat()
{

}

std::ostream & operator<<(std::ostream &COUT, const Bureaucrat & bur)
{
	COUT << bur.getName() << ", bureaucrat grade "<< bur.getGrade() << "." << std::endl;
	return COUT;
}
