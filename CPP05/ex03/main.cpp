/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 18:17:44 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/13 18:17:47 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <iostream>
#include <string>
#include "Intern.hpp"

int main() 
{
	std::cout << BLUE << "\n******************************************" << std::endl;
	std::cout << "      Test 01: Default Constructors         " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

	try {
		Bureaucrat  cog6;
		std::cout << cog6 << std::endl;
		std::cout << std::endl;
		
		ShrubberyCreationForm   fynbos;
		std::cout << fynbos << std::endl;
		
		RobotomyRequestForm topio;
		std::cout << topio <<std::endl;
		
		PresidentialPardonForm  kennedy;
		std::cout << kennedy <<std::endl;
	}
	catch (std::exception &e) {
		std::cout << RED << "Exception : " << e.what() << DEFAULT << std::endl;
	}
	
	std::cout << BLUE << "\n******************************************" << std::endl;
	std::cout << "          Test 02: Shrubbery Form         " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

	try {
		Intern someIntern;
		AForm* form1;
		form1 = someIntern.makeForm("shrub", "Home");
		std::cout << YELLOW << "Form created: " << form1->getName() << DEFAULT << std::endl;
		delete form1;
	} 
	catch (const std::exception &e) {
		std::cerr << RED << "Exception: " << e.what() << DEFAULT <<std::endl;
	}

	std::cout << BLUE << "\n******************************************" << std::endl;
	std::cout << "          Test 03: Robotomy Form         " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

	try {
		Intern anotherIntern;
		AForm* form2; 
		form2 = anotherIntern.makeForm("robot", "Bender");
		std::cout << YELLOW << "Form created: " << form2->getName() << DEFAULT << std::endl;
		delete form2;
	} 
	catch (const std::exception &e) {
		std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
	}

	std::cout << BLUE << "\n******************************************" << std::endl;
	std::cout << "     Test 04: Presidential Pardon Form         " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

	try {
		Intern internThree;
		AForm* form3;
		form3 = internThree.makeForm("presidential pardon", "Alice");
		std::cout << YELLOW <<  "Form created: " << form3->getName() << DEFAULT << std::endl;
		delete form3;
	} 
	catch (const std::exception &e) {
		std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
	}

	std::cout << BLUE << "\n******************************************" << std::endl;
	std::cout << "          Test 05: Invalid Form         " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

	try {
		Intern	badIntern;
		AForm* form4; 
		form4 = badIntern.makeForm("invalid_form", "NoTarget");
		std::cout << "Form created: " << form4->getName() << std::endl;
		delete form4;
	}
	catch (const std::exception &e) {
		std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
	}

	return 0;
}

