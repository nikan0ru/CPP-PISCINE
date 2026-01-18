/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Student.class.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yrhandou <yrhandou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/10 13:29:24 by yrhandou          #+#    #+#             */
/*   Updated: 2026/01/10 19:39:59 by yrhandou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Student.class.hpp"

Student::Student(void)
{
	this->Age = 19;
	this->Name = "Nameless";
	this->SchoolName = "1337";
	std::cout << "Constructered A Student" << std::endl;
}
Student::Student(std::string name, std::string school, int age) : Name(name), Age(age), SchoolName(school)
{
	std::cout << "Constructered "<< this->Name << std::endl;
}


void Student::getAgeGroup()
{
	if(this->Age < 18)
		std::cout << "Minor" << std::endl;
	else if(this->Age > 18 and this->Age < 24 )
		std::cout << "Young Adult " << std::endl;
	else if(this->Age > 24 )
		std::cout << "Adult " << std::endl;

}
Student::~Student(void)
{
	this->Age = 0;
	this->SchoolName.clear();
	std::cout << "Destructered "<< this->Name << std::endl;
	this->Name.clear();
}
