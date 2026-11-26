#include "RobotomyRequestForm.hpp"


bool RobotomyRequestForm::Robotomisation = false;

void RobotomyRequestForm::seeding()
{
	if(Robotomisation == false)
	{
		srand(time(NULL));
		Robotomisation = true;
	}

}

RobotomyRequestForm::RobotomyRequestForm() : AForm("AForm", 72, 45), target("target")
{
	seeding();
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &rrf): AForm(rrf), target(rrf.target)
{
	seeding();
}

RobotomyRequestForm::RobotomyRequestForm(const std::string &target): AForm("RobotomyRequestForm", 72, 45) , target(target)
{
	seeding();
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
	if(rand()% 2 == 0)
		std::cout << this->target << " has been robotomized successfully" << std::endl;
	else
		std::cout << "the robotomy failed." << std::endl;
}

RobotomyRequestForm::~RobotomyRequestForm()
{

}
