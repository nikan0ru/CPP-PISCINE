/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.class.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yrhandou <yrhandou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 12:08:38 by yrhandou          #+#    #+#             */
/*   Updated: 2026/01/18 15:21:16 by yrhandou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Phonebook.class.hpp"

PhoneBook::PhoneBook() : ContactCount(0)
{

}
PhoneBook::~PhoneBook()
{

	this->ContactCount = 0;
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
		if(response.empty())
			std::cout << "Empty Value for First Name " << std::endl;
	}
	this->contacts[this->ContactCount].setFirstName(response);
	std::cout << "Enter The Last Name :" << std::endl;
	while (response.empty())
	{
		std::getline(std::cin, response);
		if(response.empty())
			std::cout << "Empty Value For Last Name" << std::endl;
	}
	this->contacts[this->ContactCount].setLastName(response);
	std::cout << "Enter The Phone Number :" << std::endl;
	while (response.empty())
	{
		std::getline(std::cin, response);
		if(response.empty())
			std::cout << "Empty Value " << std::endl;
	}
	this->contacts[this->ContactCount].setPhoneNumber(response);
	std::cout << "Enter The Darkest Secret :" << std::endl;
	while (response.empty())
	{
		std::getline(std::cin, response);
		if(response.empty())
			std::cout << "Empty Value for Drakest Secret" << std::endl;
	}
	this->contacts[this->ContactCount].setDarketSecret(response);
	this->ContactCount += 1;
	return;
}
