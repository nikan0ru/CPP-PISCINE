#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm("AForm", 72, 45), target("target")
{

}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &rrf): AForm(rrf), target(rrf.target)
{

}

RobotomyRequestForm::RobotomyRequestForm(const std::string &target): AForm("RobotomyRequestForm", 72, 45) , target(target)
{

}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &rrf)
{
	if(this != &rrf)
	{
		AForm::operator=(rrf);
		this->target = rrf.target;
	}
	return *this;
}

void RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
	(void)executor;
	int number = (rand() % 2) + 1;
	std::cout << "NUMBER IS :" << number << std::endl;
}

RobotomyRequestForm::~RobotomyRequestForm()
{

}
