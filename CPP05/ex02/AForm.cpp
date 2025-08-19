/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/16 14:04:17 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/16 14:04:18 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm(void) : _name("Default"), _signed(false), _signGrade(150), _executeGrade(150)
{
	std::cout << "[ AFORM ] Default constructor called" << std::endl;
}

AForm::~AForm(void)
{
	std::cout << "[ AFORM ] Destructor called" << std::endl;
}

AForm::AForm(const AForm &copy) : _name(copy._name), _signed(copy._signed), 
	_signGrade(copy._signGrade), _executeGrade(copy._executeGrade)
{
	std::cout << "[ AFORM ] Copy constructor called" << std::endl;
}

AForm &AForm::operator=(const AForm &other)
{
	if (this != &other) {
        this->_signed = other._signed;
    }
    std::cout << "[ AFORM ] Assignment operator called" << std::endl;

    return *this;	
}

AForm::AForm(std::string name, int signGrade, int executeGrade) : _name(name), _signed(false),
_signGrade(signGrade), _executeGrade(executeGrade) 
{
	if (signGrade < 1 || executeGrade < 1)
		throw GradeTooHighException();
	else if (signGrade > 150 || executeGrade > 150)
		throw GradeTooLowException();

	std::cout << "[ AFORM ] Parameterized constructor called" << std::endl;
}

const char* AForm::GradeTooHighException::what() const noexcept
{
    return "[ AFORM ] Grade too high";
}

const char* AForm::GradeTooLowException::what() const noexcept 
{
    return "[ AFORM ] Grade too low";
}

const char* AForm::FormNotSignedException::what() const noexcept
{
	return "[ AForm ] Form not signed!";
}

void AForm::beSigned(const Bureaucrat &cog)
{
	if (cog.getGrade() <= this->_signGrade) {
		this->_signed = true;
	}
	else {
		throw AForm::GradeTooLowException();
	}
}

std::string	AForm::getName(void) const
{
	return this->_name;
}

bool AForm::getSignedStatus(void) const
{
	return this->_signed;
}

int AForm::getSignGrade(void) const
{
	return this->_signGrade;
}

int AForm::getExecuteGrade(void) const
{
	return this->_executeGrade;
}

std::ostream& operator<<(std::ostream& out, const AForm& fill)
{
	out << "[ AFORM ] " << fill.getName() << " signed status: ";
		if (fill.getSignedStatus())
			out << "form is signed" << std::endl;
		else
			out << "form is not signed" << std::endl;
	out << "[ AFORM ] " << fill.getName() << " grade to sign: " << fill.getSignGrade() << "\n"
		<< "[ AFORM ] " << fill.getName() << " for grade to execute: " << fill.getExecuteGrade() << std::endl;
	return out;
}