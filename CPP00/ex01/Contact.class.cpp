/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.class.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yrhandou <yrhandou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 12:38:31 by yrhandou          #+#    #+#             */
/*   Updated: 2026/01/20 18:13:08 by yrhandou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.class.hpp"

void Contact::getFirstName()
{
	std::cout << std::right << std::setw(10) << this->firstName ;
	return;
}

void Contact::getLastName()
{
	std::cout << std::right << std::setw(10) << this->lastName;
	return;
}

void Contact::getNickName()
{
	std::cout << std::right << std::setw(10) << this->nickName;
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

void Contact::setNickName(std::string Nickname)
{
	this->nickName = Nickname;
}

void Contact::setPhoneNumber(std::string number)
{
	this->phoneNumber = number;
}
void Contact::setDarketSecret(std::string secret)
{
	this->phoneNumber = secret;
}
