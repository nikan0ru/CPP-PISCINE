/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.class.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yrhandou <yrhandou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 12:08:38 by yrhandou          #+#    #+#             */
/*   Updated: 2026/01/21 11:43:15 by yrhandou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Phonebook.class.hpp"

PhoneBook::PhoneBook() : ContactCount(0)
{

}
void PhoneBook::handleSearch()
{
	std::string response;
	unsigned int i;

	std::cout << "|" << std::setw(10) << "index" << "|" \
	<< "first name" << "|" \
	<< std::setw(10)  << "last name" << "|" \
	<< std::setw(10) << "nickname" << "|" << std::endl;
	i = 0;
	while(i < this->ContactCount)
	{
		std::cout << "|" << std::setw(10) << i << "|" << \
	    std::setw(10) << this->contacts[i].getFirstName() << "|" << \
	    std::setw(10) << this->contacts[i].getLastName() << std::right << "|" << \
	    std::setw(10) << this->contacts[i].getNickName() << std::right << "|" << std::endl;
		i++;
	}
}

int invalidString(std::string response)
{


}

void PhoneBook::handleAdd()
{
	std::string response;

	if(ContactCount >= 8)
		ContactCount = ContactCount % 8;
	std::cout << "Enter The First Name :" << std::endl;
	while (response.empty())
	{
		std::getline(std::cin, response);
		if (std::cin.eof())
			exit(1);
		if(response.empty() || invalidString())
		{
			std::cout << "Empty Value for First Name " << std::endl;
			std::cout << "Enter The First Name :" << std::endl;
		}
	}
	this->contacts[this->ContactCount].setFirstName(response);
	response.clear();
	std::cout << "Enter The Last Name :" << std::endl;
	while (response.empty())
	{
		std::getline(std::cin, response);
		if (std::cin.eof())
			exit(1);
		if(response.empty())
		{
			std::cout << "Empty Value For Last Name" << std::endl;
			std::cout << "Enter The Last Name :" << std::endl;
		}
	}
	this->contacts[this->ContactCount].setLastName(response);
	response.clear();
	std::cout << "Enter The Nickname :" << std::endl;
	while (response.empty())
	{
		std::getline(std::cin, response);
		if (std::cin.eof())
			exit(1);
		if(response.empty())
		{
			std::cout << "Empty Value for Nickname" << std::endl;
			std::cout << "Enter The Nickname :" << std::endl;
		}
	}
	this->contacts[this->ContactCount].setNickName(response);
	response.clear();
	std::cout << "Enter The Phone Number :" << std::endl;
	while (response.empty())
	{
		std::getline(std::cin, response);
		if (std::cin.eof())
			exit(1);
		if(response.empty())
		{
			std::cout << "Empty Value " << std::endl;
			std::cout << "Enter The Phone Number :" << std::endl;
		}
	}
	this->contacts[this->ContactCount].setPhoneNumber(response);
	response.clear();
	std::cout << "Enter The Darkest Secret :" << std::endl;
	while (response.empty())
	{
		std::getline(std::cin, response);
		if (std::cin.eof())
			exit(1);
		if(response.empty())
		{
			std::cout << "Empty Value for Darkest Secret" << std::endl;
			std::cout << "Enter The Darkest Secret :" << std::endl;
		}
	}
	this->contacts[this->ContactCount].setDarketSecret(response);
	response.clear();

	this->ContactCount += 1;
	return;
}
