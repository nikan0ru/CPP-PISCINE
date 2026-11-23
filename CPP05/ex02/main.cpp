#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"

int main(void)
{
	try
	{
		srand(time(NULL)+100);

		Bureaucrat bob;
		// ShrubberyCreationForm Shrub;
		// ShrubberyCreationForm Shruby("Shruby");
		// ShrubberyCreationForm Shrubery(Shruby);
		// ShrubberyCreationForm Shrubest = ShrubberyCreationForm("Shruberest");

		// std::cout << bob << std::endl;
		// std::cout << Shrub << std::endl;
		// std::cout << Shruby << std::endl;
		// std::cout << Shrubery << std::endl;
		// std::cout << Shrubest << std::endl;
		// bob.signForm(Shruby);
		// bob.executeForm(Shruby);
		// std::cout << "---------------------" << std::endl;
		RobotomyRequestForm Robo;
		RobotomyRequestForm Robot("Robot");
		RobotomyRequestForm Roboto(Robot);
		RobotomyRequestForm Robotic = RobotomyRequestForm("Roboticnic");

		std::cout << Robo << std::endl;
		std::cout << Robot << std::endl;
		std::cout << Roboto << std::endl;
		std::cout << Robotic << std::endl;

		bob.signForm(Robot);
		for (size_t i = 0; i < 70; i++)
		{
			bob.increment();
		}
		std::cout << bob << std::endl;
		bob.signForm(Robot);
		bob.executeForm(Robot);
		bob.executeForm(Robot);
		bob.executeForm(Robot);
		// std::cout << "---------------------" << std::endl;
		// PresidentialPardonForm Prez;
		// PresidentialPardonForm President("President");
		// PresidentialPardonForm Presidential(President);
		// PresidentialPardonForm Presidentialation = PresidentialPardonForm("Presidentialation");

		// std::cout << Prez << std::endl;
		// std::cout << President << std::endl;
		// std::cout << Presidential << std::endl;
		// std::cout << Presidentialation << std::endl;

		// bob.signForm(President);
		// for (size_t i = 0; i < 46; i++)
		// {
		// 	bob.increment();
		// }
		// std::cout << bob << std::endl;
		// bob.signForm(President);
		// bob.executeForm(President);
		// for (size_t i = 0; i < 22; i++)
		// {
		// 	bob.increment();
		// }
		// bob.executeForm(President);
		// std::cout << "---------------------" << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}
	return 0;
}

