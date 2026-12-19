#include "PhoneBook.hpp"

int main(int argc, char* argv[])
{
	PhoneBook Ph;
	std::string response;
	int exit_status;

	(void)argv;
	if (argc != 1)
		return 1;
	std::cout << "Welcome To My Awesome Phonebook" << std::endl;
	while(1)
	{
		std::cout << "Choose an action ! ADD , SEARCH , EXIT" << std::endl;
		std::getline(std::cin,response);
		if(std::cin.eof())
			return (0);
		if(response.length() == 0)
		{
			std::cout << "Empty Response is Not Allowed" << std::endl;
			continue;
		}
		if (!response.compare("ADD") && response.length() == 3)
		{
			exit_status = Ph.handleAdd();
			if(exit_status == -1)
				return -1;
		}
		else if (!response.compare("SEARCH") && response.length() == 6)
		{
			Ph.HandleSearch();
		}
		else if (!response.compare("EXIT") && response.length() == 4)
			return 0;
		else
			std::cout << "Invalid Action!" << std::endl;
	}

	return 0;
}
