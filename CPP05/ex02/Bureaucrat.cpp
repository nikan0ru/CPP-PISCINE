#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat(): name("bob"), grade(100)
{

}

Bureaucrat::Bureaucrat(const Bureaucrat & bur): name(bur.getName()), grade(bur.getGrade())
{

}

const std::string & Bureaucrat::getName() const
{
	return this->name;
}

const short &Bureaucrat::getGrade() const
{
	return this->grade;
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &bur)
{
	this->grade = bur.getGrade();
	return *this;
}

void Bureaucrat::increment()
{
	if(this->grade - 1 < 1)
	{
		throw Bureaucrat::GradeTooHighException();
	}
	this->grade--;
}

void Bureaucrat::decrement()
{
	if(this->grade + 1 > 150)
	{
		throw Bureaucrat::GradeTooLowException();
	}
	this->grade++;
}

void Bureaucrat::signForm(AForm & Fm)
{
	try
	{
		Fm.beSigned(*this);
		std::cout << this->getName() << " signed " << Fm.getName() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cout << this->getName() << " couldn't sign " << Fm.getName() << " because " << e.what() << '.' << std::endl;
	}

}

// ? 
void Bureaucrat::executeForm(AForm const & Fm) const
{
	try
	{
		Fm.execute(*this);
		std::cout << this->getName() << " executed " << Fm.getName() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cout << this->getName() << " couldn't sign " << Fm.getName() << " because " << e.what() << '.' << std::endl;
	}


}

const char * Bureaucrat::GradeTooHighException::what() const throw()
{
	return "Bureaucrat Grade is too high";
}

const char * Bureaucrat::GradeTooLowException::what() const throw()
{
	return "Bureaucrat Grade is too low";
}

std::ostream& operator<<(std::ostream& COUT, const Bureaucrat &bur)
{
	COUT << bur.getName() << ", bureaucrat grade " << bur.getGrade() << '.' << std::endl;
	return COUT;
}

Bureaucrat::~Bureaucrat()
{

}
