/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.class.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yrhandou <yrhandou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 12:38:31 by yrhandou          #+#    #+#             */
/*   Updated: 2026/01/18 15:09:34 by yrhandou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.class.hpp"

Contact::Contact()
{

}
Contact::~Contact()
{
	this->firstName.clear();
	this->lastName.clear();
	this->nickName.clear();
	this->phoneNumber.clear();
	this->darkestSecret.clear();
}

void Contact::getFirstName()
{
	std::cout << this->firstName << std::endl;
	return;
}

void Contact::getLastName()
{
	std::cout << this->lastName << std::endl;
	return;
}

void Contact::getPhoneNumber()
{
	std::cout << this->phoneNumber << std::endl;
	return;
}

void Contact::setFirstName(std::string fName)
{
	this->firstName = fName;
	return;
}

void Contact::setLastName(std::string lName)
{
	this->lastName = lName;
	return;
}

void Contact::setPhoneNumber(std::string number)
{
	this->phoneNumber = number;
}
void Contact::setDarketSecret(std::string secret)
{
	this->phoneNumber = secret;
}
