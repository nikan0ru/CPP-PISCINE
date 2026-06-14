#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <string>

class Bureaucrat
{
private:
	const std::string name;
	short grade;
public:
	Bureaucrat();
	Bureaucrat(const Bureaucrat& bur);
	Bureaucrat(std::string n, short grade);
	Bureaucrat & operator=(const Bureaucrat& bur);
	~Bureaucrat();
	const std::string &getName()const ;
	const short & getGrade() const;
};

std::ostream & operator<<(std::ostream &COUT, const Bureaucrat & bur);

#endif
