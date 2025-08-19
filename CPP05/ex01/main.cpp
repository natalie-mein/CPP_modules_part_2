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
#include "Bureaucrat.hpp"
#include "Form.hpp"

void testCreateBureaucrat() {
    std::cout << CYAN << "\n******************************************" << std::endl;
	std::cout << "         Test 01: Create Bureaucrat         " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

    try {
        Bureaucrat good("Alice", 50);
        std::cout << good << std::endl;
    } catch (std::exception& e) {
        std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
    }

    try {
        Bureaucrat tooHigh("Bob", 0);  // Should throw
    } catch (std::exception& e) {
        std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
    }

    try {
        Bureaucrat tooLow("Charlie", 200);  // Should throw
    } catch (std::exception& e) {
        std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
    }
}

void testGradeModification() {
    std::cout << CYAN << "\n******************************************" << std::endl;
	std::cout << "        Test 02: Grade modification           " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

    try {
        Bureaucrat b("Dana", 2);
        std::cout << b << std::endl;
        b.incrementGrade();  // Should succeed
        std::cout << b << std::endl;
        b.incrementGrade();  // Should throw
    } catch (std::exception& e) {
        std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
    }

    try {
        Bureaucrat b("Eli", 149);
        b.decrementGrade();  // Should succeed
        std::cout << b << std::endl;
        b.decrementGrade();  // Should throw
    } catch (std::exception& e) {
        std::cerr << RED << "Exception: " << e.what() << DEFAULT << std::endl;
    }
}

void testFormSigning() {
    std::cout << CYAN << "\n******************************************" << std::endl;
	std::cout << "         Test 03: Form signing          " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

    Form easyForm("Easy", 150, 150);
    Form hardForm("Hard", 1, 1);

    Bureaucrat junior("Junior", 150);
    Bureaucrat senior("Senior", 1);

    std::cout << junior << std::endl;
    std::cout << senior << std::endl;

    junior.signForm(easyForm);  // Should succeed
    junior.signForm(hardForm);  // Should fail

    senior.signForm(hardForm);  // Should succeed
}

int main() {
    testCreateBureaucrat();
    testGradeModification();
    testFormSigning();

    return 0;
}

