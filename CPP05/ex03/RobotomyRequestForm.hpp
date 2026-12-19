#ifndef ROBOT_H
#define ROBOT_H

#include "AForm.hpp"
#include <cstdlib>
#include <ctime>
class RobotomyRequestForm : public AForm
{
	private:
		std::string target;
		static bool Robotomisation;
	protected:
		void execute(Bureaucrat const & executor) const;
	public:
	RobotomyRequestForm();
	RobotomyRequestForm(const std::string &target);
	RobotomyRequestForm(const RobotomyRequestForm & rrf);
	RobotomyRequestForm &operator=(const RobotomyRequestForm &rrf);
	void seeding();
	~RobotomyRequestForm();
};

#endif
