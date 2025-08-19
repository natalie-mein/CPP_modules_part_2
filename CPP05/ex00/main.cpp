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

#include "Bureaucrat.hpp"

int main() 
{
	std::cout << YELLOW << "\n******************************************" << std::endl;
	std::cout << "           Test 01: Basic tests          " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

	try {
		Bureaucrat	Cog1;
		std::cout << "\tName: " << Cog1.getName() << "\n"
				  << "\tGrade: " << Cog1.getGrade() << std::endl;
		std::cout << std::endl;
		Bureaucrat	Cog1Copy("Alan", 17);
		std::cout << "\tName: " << Cog1Copy.getName() << "\n"
				  << "\tGrade: " << Cog1Copy.getGrade() << std::endl;
		std::cout << Cog1Copy <<std::endl;
		Cog1Copy = Cog1;
		std::cout << Cog1Copy << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
	}

	std::cout << YELLOW << "\n******************************************" << std::endl;
	std::cout << "    Test 02: Grade too high or too low           " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;
	
	try {
		Bureaucrat Cog2("Bob", 1500);
	}
	catch(const std::exception &e) {
		std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
	}

	try {
		Bureaucrat Cog3("Cameron", -10);
	}
	catch(const std::exception &e) {
		std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
	}

	std::cout << YELLOW << "\n******************************************" << std::endl;
	std::cout << "         Test 03: Increment Grade          " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

	Bureaucrat Cog4("Derek", 2);
	std::cout << Cog4 << std::endl;
	try {
		Cog4.incrementGrade();
	}
	catch(const std::exception& e) {
		std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
	}
	std::cout << Cog4 << std::endl;
	
	try {
		Cog4.incrementGrade();
	}
	catch(const std::exception& e) {
		std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
	}
	std::cout << Cog4 << std::endl;



	std::cout << YELLOW << "\n******************************************" << std::endl;
	std::cout << "         Test 04: Decrement grade           " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;
	
	Bureaucrat Cog5("Elmer", 149);
	std::cout << Cog5 << std::endl;
	try {
		Cog5.decrementGrade();
	}
	catch(const std::exception& e) {
		std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
	}
	std::cout << Cog5 << std::endl;
	try {
	Cog5.decrementGrade();
	}
	catch(const std::exception& e) {
		std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
	}
	std::cout << Cog5 << std::endl;
	
	return 0;
}
