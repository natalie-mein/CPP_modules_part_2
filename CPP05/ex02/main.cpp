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
#include <cstdlib>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

void testRobotomy() {
    std::cout << MAGENTA << "\n******************************************" << std::endl;
	std::cout << "         Test 01: Test Robotomy         " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

    Bureaucrat bob("Bob", 45); // high enough grade
    RobotomyRequestForm form("TargetBot");

    try {
        form.execute(bob); // should fail: not signed
    } catch (const std::exception &e) {
        std::cout << RED << "Exception: " << e.what() << DEFAULT << std::endl;
    }

    form.beSigned(bob); // should work

    for (int i = 0; i < 5; ++i) {
        std::cout << "Attempt " << (i + 1) << ": " << "\n";
        form.execute(bob); // randomized success/failure
    }
}

void testShrubbery() {
    std::cout << MAGENTA << "\n******************************************" << std::endl;
	std::cout << "         Test 02: Test Shrubbery         " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

    Bureaucrat alice("Alice", 130); // must be good enough for 145/137 grades
    ShrubberyCreationForm shrub("backyard");

    try {
        shrub.execute(alice); // fail: not signed
    } catch (const std::exception &e) {
        std::cout << RED << "Exception: " << e.what() << DEFAULT << std::endl;
    }

    shrub.beSigned(alice);
    shrub.execute(alice); // should write TREE to backyard_shrubbery
}

void testPresidential() {
    std::cout << MAGENTA << "\n******************************************" << std::endl;
	std::cout << "         Test 03: Test President         " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

    Bureaucrat zaphod("Zaphod", 1); // highest grade
    PresidentialPardonForm pardon("Ford Prefect");

    try {
        pardon.execute(zaphod); // not signed
    } catch (const std::exception &e) {
        std::cout << RED << "Exception: " << e.what() << DEFAULT << std::endl;
    }

    pardon.beSigned(zaphod);
    pardon.execute(zaphod); // should print pardon message
}

int main() {
    std::srand(time(0)); // seed for robotomy randomness

    testRobotomy();
    testShrubbery();
    testPresidential();

    return 0;
}
