#include "Form.hpp"

Form::Form(): name("Presidental Form"), isSigned(false), signGrade(15), execGrade(12)
{

}

Form::Form(const Form & form): name(form.name), isSigned(form.isSigned), signGrade(form.signGrade), execGrade(form.execGrade)
{

}

Form::Form(std::string name, short signgrade, short execgrade): name(name), isSigned(false), signGrade(signgrade), execGrade(execgrade)
{

}

Form & Form::operator=(const Form & form)
{
	this->isSigned = form.isSigned;
	return *this;
}

const std::string Form::getName() const
{
	return this->name;
}

bool Form::getIsSigned() const
{
	return this->isSigned;
}

const short& Form::getExecGrade() const
{
	return this->execGrade;
}

const short& Form::getSignGrade() const
{
	return this->signGrade;
}

void Form::beSigned(const Bureaucrat & bureau)
{
	if(bureau.getGrade() <= this->getSignGrade())
		this->isSigned = true;
	else
		throw Form::GradeTooLowException();
}


Form::~Form()
{

}

std::ostream &operator<<(std::ostream &COUT, const Form & form)
{
	COUT << "Name : " << form.getName() << std::endl;
	COUT << "isSigned : " << std::boolalpha <<  form.getIsSigned() << std::endl;
	COUT << "Signing Grade : " << form.getSignGrade() << std::endl;
	COUT << "Execution Grade : " <<  form.getExecGrade() << std::endl;
	return COUT;
}
