#include "Phonebook.class.hpp"

int main(int argc, char const *argv[])
{
	PhoneBook Ph;
	std::string response;

	(void)argv;
	if (argc != 1)
		return 1;
	std::cout << "Welcome To My Awesome Phonebook" << std::endl;
	while(1)
	{
		if(std::cin.eof())
			return 0;
		std::cout << "Choose an action !" << std::endl;
		std::cout << "ADD , SEARCH , EXIT" << std::endl;
		std::getline(std::cin,response);
		if(response.length() == 0)
		{
			std::cout << "Empty Response is Not Allowed" << std::endl;
			continue;
		}
		if (!response.compare("ADD") && response.length() == 3)
			Ph.handleAdd();
		else if (!response.compare("SEARCH") && response.length() == 6)
			Ph.handleSearch();
		else if (!response.compare("EXIT") && response.length() == 4)
			return 0;
		else
			std::cout << "Invalid Response" << std::endl;
	}

	return 0;
}
