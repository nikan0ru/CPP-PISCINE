/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yrhandou <yrhandou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 12:38:31 by yrhandou          #+#    #+#             */
/*   Updated: 2026/03/28 15:53:02 by yrhandou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp" 

std::string Contact::getFirstName()
{
	return this->firstName ;
}

std::string Contact::getLastName()
{
	return this->lastName;
}

std::string Contact::getNickName()
{
	return this->nickName;
}

std::string Contact::getPhoneNumber()
{
	return this->phoneNumber;
}

std::string Contact::getDarkestSecret()
{
	return this->phoneNumber;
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

void Contact::setPhoneNumber(std::string Phone)
{
	this->phoneNumber = Phone;
}

void Contact::setDarkestSecret(std::string Secret)
{
	this->phoneNumber = Secret;
}

