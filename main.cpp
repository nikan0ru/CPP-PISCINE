/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yrhandou <yrhandou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/10 13:28:41 by yrhandou          #+#    #+#             */
/*   Updated: 2026/01/11 13:05:24 by yrhandou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Student.class.hpp"


int main(int argc, char const *argv[])
{
	Student s1;
	Student s2("Hamid", "OFPPT",24);

	
	std::cout << s1.Name << std::endl;
	std::cout << s2.Name << std::endl;

	return 0;
}

