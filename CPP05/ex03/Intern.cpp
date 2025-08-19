/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 15:53:32 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/19 15:53:34 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern(void)
{
	std::cout << "[ INTERN ] Default constructor called" << std::endl;
}

Intern::~Intern(void)
{
	std::cout << "[ INTERN ] Destructor called" << std::endl;
}
Intern::Intern(const Intern &copy)
{
	(void)copy;
	std::cout << "[ INTERN ] Copy constructor called" << std::endl;
}

Intern &Intern::operator=(const Intern &other)
{
	(void)other;

	std::cout << "[ INTERN ] Assignment operator called" << std::endl;

	return *this;
}

AForm* Intern::makeShrub(const std::string &target)
{
	return new ShrubberyCreationForm(target);
}
AForm* Intern::makeRobot(const std::string &target)
{
	return new RobotomyRequestForm(target);
}

AForm* Intern::makePresForm(const std::string &target)
{
	return new PresidentialPardonForm(target);
}

AForm *Intern::makeForm(const std::string &formName, const std::string &target)
{
	std::string	formType[3] = {"shrub", "robot", "presidential pardon"};

	AForm* (Intern::*_form[3])(const std::string &target) = {&Intern::makeShrub, 
													 &Intern::makeRobot, 
													 &Intern::makePresForm};
	for (int i = 0; i < 3; i++) {
		if (formName == formType[i]) {
			std::cout << "[ INTERN ] creates " << formType[i] << std::endl;
			return (this->*_form[i])(target);
		}
	}
	throw Intern::FormNotFoundException();
}

const char* Intern::FormNotFoundException::what() const noexcept 
{
	return "[ INTERN ] Form not found.";
}

