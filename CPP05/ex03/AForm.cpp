#include "AForm.hpp"

const short & AForm::validateGrade(const short & grade)
{
	if(grade > 150)
		throw AForm::GradeTooLowException();
	if(grade < 1)
		throw AForm::GradeTooHighException();
	return grade;
}

AForm::AForm(): name("Form"), isSigned(false), requiredSignGrade(69), requiredExecGrade(90)
{

}

AForm::AForm(const std::string &name, const short &signGrade, const short &execGrade):  name(name), isSigned(false), requiredSignGrade(validateGrade(signGrade)), requiredExecGrade(validateGrade(execGrade))
{

}


AForm::AForm(const AForm & Fm): name(Fm.getName()), isSigned(Fm.AFormIsSigned()), requiredSignGrade(Fm.getSignGrade()), requiredExecGrade(Fm.getExecGrade())
{

}

AForm & AForm::operator=(const AForm & Fm)
{
	if(this != &Fm)
		this->isSigned = Fm.AFormIsSigned();
	return *this;
}

const std::string & AForm::getName() const
{
	return this->name;
}

const short & AForm::getSignGrade() const
{
	return this->requiredSignGrade;
}

const short & AForm::getExecGrade() const
{
	return this->requiredExecGrade;
}

bool AForm::AFormIsSigned() const
{
	return this->isSigned;
}

void AForm::beSigned(const Bureaucrat & bur)
{
	if(bur.getGrade() > this->getSignGrade())
		throw AForm::GradeTooLowException();
	this->isSigned = true;
}

void AForm::execve(const Bureaucrat & bur) const
{
	if(!this->AFormIsSigned())
		throw AForm::UnsignedFormException();
	if(bur.getGrade()> this->getExecGrade())
		throw Bureaucrat::GradeTooLowException();
	this->execute(bur);
}

AForm::~AForm()
{

}

std::ostream& operator<<(std::ostream& COUT, const AForm &Fm)
{
	COUT << "Form Name :" << Fm.getName() << '\n'
		 << "Is Signed? :" <<  std::boolalpha << Fm.AFormIsSigned() << '\n'
		 << "Required Signing Grade :" << Fm.getSignGrade() << '\n'
		 << "Required Execution Grade :" << Fm.getExecGrade()
		 << std::endl;
	return COUT;
}

const char * AForm::GradeTooHighException::what() const throw()
{
	return "Form Grade is too high";
}

const char * AForm::GradeTooLowException::what() const throw()
{
	return "Form Grade is too low";
}

const char * AForm::UnsignedFormException::what() const throw()
{
	return "Form is not signed";
}
