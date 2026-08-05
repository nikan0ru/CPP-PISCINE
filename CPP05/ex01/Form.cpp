#include "Form.hpp"


Form::Form(): name("Form 28C"), isSigned(false), requiredSignGrade(100), requiredExecGrade(90)
{

}

Form::Form(const Form & Fm): name(Fm.getName()), isSigned(Fm.formIsSigned()), requiredSignGrade(Fm.getSignGrade()), requiredExecGrade(Fm.getExecGrade())
{

}

Form & Form::operator=(const Form & Fm)
{
	this->isSigned = Fm.formIsSigned();
	return *this;
}

const std::string & Form::getName() const
{
	return this->name;
}

const short & Form::getSignGrade() const
{
	return this->requiredSignGrade;
}

const short & Form::getExecGrade() const
{
	return this->requiredExecGrade;
}

bool Form::formIsSigned() const
{
	return this->isSigned;
}

void Form::beSigned(const Bureaucrat & bur)
{
	if(bur.getGrade() > this->getSignGrade())
		throw Form::GradeTooLowException();
	this->isSigned = true;
}

Form::~Form()
{

}

std::ostream& operator<<(std::ostream& COUT, const Form &Fm)
{
	COUT << "Form Name :" << Fm.getName()
		 << "Is Signed? :" <<  std::boolalpha << Fm.formIsSigned()
		 << "Required Signing Grade :" << Fm.getSignGrade()
		 << "Required Execution Grade :" << Fm.getExecGrade()
		 << std::endl;
	return COUT;
}

const char * Form::GradeTooHighException::what() const throw()
{
	return "Form Grade is too high";
}

const char * Form::GradeTooLowException::what() const throw()
{
	return "Form Grade is too low";
}
