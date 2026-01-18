#include "Phonebook.class.hpp"

int main(int argc, char const *argv[])
{
	PhoneBook Ph;
	std::string response;

	(void)argv;
	if( argc != 1 )
		return 1;
	std::cout << "Welcome To My Awesome Phonebook" << std::endl;
	std::cout << "Choose an action !" << std::endl;
	std::cout << "ADD , SEARCH , EXIT" << std::endl;
	std::getline(std::cin,response);
	if(response.length() == 0 || response.length() > 6)
	{
		std::cerr << "Empty/Invalid Response is Not Allowed" << std::endl;
		return 1;
	}
	if ((!response.compare("ADD") && response.length() == 3)
	|| (!response.compare("SEARCH") && response.length() == 6)
	|| (!response.compare("EXIT") && response.length() == 4))
	{
		Ph.handleAdd();
	}
	else
	{
		std::cerr << "Invalid Response" << std::endl;
		return 1;
	}

	return 0;
}
