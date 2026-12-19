#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"

int main(void)
{
	try
	{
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
		// RobotomyRequestForm Robotic = RobotomyRequestForm("Roboticnic");

		// std::cout << Robo << std::endl;
		// std::cout << Robot << std::endl;
		// std::cout << Roboto << std::endl;
		// std::cout << Robotic << std::endl;

		// bob.signForm(Robo);
		for (size_t i = 0; i < 73; i++)
		{
			bob.increment();
		}
		// std::cout << bob << std::endl;
		bob.signForm(Robo);
		for (int i = 0; i < 10; i++)
			bob.executeForm(Robo);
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
		// for (size_t i = 0; i < 20; i++)
		// {
		// 	bob.increment();
		// }
		// std::cout << bob << std::endl;
		// bob.signForm(President);
		// bob.executeForm(President);
		// for (size_t i = 0; i < 5; i++)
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

