/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yrhandou <yrhandou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 12:08:38 by yrhandou          #+#    #+#             */
/*   Updated: 2026/02/23 20:59:08 by yrhandou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Phonebook.hpp"

PhoneBook::PhoneBook() : ContactCount(0)
{

}
std::string formatString(std::string name)
{
	if (name.length() > 10)
		return name.substr(0,9) + ".";
	return name;
}

void PhoneBook::PrintTable()
{
	std::string response;
	std::string name;
	int i;

	std::cout << std::setw(10) << "index" << "|" \
	<< std::setw(10) << "first name" << "|" \
	<< std::setw(10) << "last name" << "|" \
	<< std::setw(10) << "nickname" << "|" << std::endl;
	i = 0;
	while(i < this->ContactCount)
	{
		std::cout << std::setw(10) << i + 1 << "|" << \
	    std::setw(10) << formatString(this->contacts[i].getFirstName()) << "|" << \
	    std::setw(10) << formatString(this->contacts[i].getLastName()) << "|" << \
	    std::setw(10) << formatString(this->contacts[i].getNickName()) << "|" << std::endl;
		i++;
	}
}
void PhoneBook::printContact(Contact cont)
{
	std::cout << "FirstName : " << cont.getFirstName() << std::endl;
	std::cout << "LastName : " << cont.getLastName() << std::endl;
	std::cout << "NickName : " << cont.getNickName() << std::endl;
	std::cout << "PhoneNumber : " << cont.getPhoneNumber() << std::endl;
	std::cout << "DarkestSecret : " << cont.getDarkestSecret() << std::endl;
}

int indexCheck(std::string index)
{
	size_t i;

	i = 0;
	if(index.length() == 0)
		return -1;
	while(i < index.length())
	{
		if(!std::isdigit(index[i]))
			return -1;
		i++;
	}
	i = std::atoi(index.c_str());
	if(i > 7 || i < 0)
		return -1;
	return i;
}

void PhoneBook::HandleSearch()
{
	std::string index;
	int id;

	if(this->ContactCount == 0)
	{
		std::cout << "EMPTY PHONEBOOK" << std::endl;
		return;
	}
	this->PrintTable();
	while(1)
	{
		std::cout << "Select an index" << std::endl;
		std::getline(std::cin, index);
		id = indexCheck(index);
		if (id == -1 || id > this->ContactCount)
			std::cout << "Invalid Index" << std::endl;
		else
			break;
	}
	printContact(this->contacts[id]);
}


int PhoneBook::handleAdd()
{
	std::string response;

	if(ContactCount >= 8)
		ContactCount = ContactCount % 8;
	std::cout << "Enter The First Name :" << std::endl;
	while (response.empty())
	{
		std::getline(std::cin, response);
		if (std::cin.eof())
			return -1;
		if(response.empty())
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
			return -1;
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
			return -1;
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
			return -1;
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
			return -1;
		if(response.empty())
		{
			std::cout << "Empty Value for Darkest Secret" << std::endl;
			std::cout << "Enter The Darkest Secret :" << std::endl;
		}
	}
	this->contacts[this->ContactCount].setDarkestSecret(response);
	response.clear();

	this->ContactCount += 1;
	return 1;
}
