#include "Form.hpp"

const short & Form::validateGrade(const short & grade)
{
	if(grade > 150)
		throw Form::GradeTooLowException();
	if(grade < 1)
		throw Form::GradeTooHighException();
	return grade;
}

Form::Form(): name("Form"), isSigned(false), requiredSignGrade(69), requiredExecGrade(90)
{

}

Form::Form(const std::string &name, const short &signGrade, const short &execGrade):  name(name), isSigned(false), requiredSignGrade(validateGrade(signGrade)), requiredExecGrade(validateGrade(execGrade))
{

}


Form::Form(const Form & Fm): name(Fm.getName()), isSigned(Fm.formIsSigned()), requiredSignGrade(Fm.getSignGrade()), requiredExecGrade(Fm.getExecGrade())
{

}

Form & Form::operator=(const Form & Fm)
{
	if(this != &Fm)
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
	COUT << "Form Name :" << Fm.getName() << '\n'
		 << "Is Signed? :" <<  std::boolalpha << Fm.formIsSigned() << '\n'
		 << "Required Signing Grade :" << Fm.getSignGrade() << '\n'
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
