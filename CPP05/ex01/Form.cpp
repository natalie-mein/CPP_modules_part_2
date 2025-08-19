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

#include "Form.hpp"

Form::Form(void) : _name("Default"), _signed(false), _signGrade(150), _executeGrade(150)
{
	std::cout << "[ FORM ] Default constructor called" << std::endl;
}

Form::~Form(void)
{
	std::cout << "[ FORM ] Destructor called" << std::endl;
}

Form::Form(const Form &copy) : _name(copy._name), _signed(copy._signed), 
	_signGrade(copy._signGrade), _executeGrade(copy._executeGrade)
{
	std::cout << "[ FORM ] Copy constructor called" << std::endl;
}

Form &Form::operator=(const Form &other)
{
	if (this != &other) {
        this->_signed = other._signed;
    }
    std::cout << "[ FORM ] Assignment operator called" << std::endl;

    return *this;	
}

Form::Form(std::string name, int signGrade, int executeGrade) : _name(name), _signed(false),
_signGrade(signGrade), _executeGrade(executeGrade) 
{
	if (signGrade < 1 || executeGrade < 1)
		throw GradeTooHighException();
	else if (signGrade > 150 || executeGrade > 150)
		throw GradeTooLowException();

	std::cout << "[ FORM ] Parameterized constructor called" << std::endl;
}

const char* Form::GradeTooHighException::what() const noexcept
{
    return "[ FORM ] Grade too high";
}

const char* Form::GradeTooLowException::what() const noexcept 
{
    return "[ FORM ] Grade too low";
}

void Form::beSigned(const Bureaucrat &cog)
{
	if (cog.getGrade() <= this->_signGrade) {
		this->_signed = true;
	}
	else {
		throw Form::GradeTooLowException();
	}
}

std::string	Form::getName(void) const
{
	return this->_name;
}

bool Form::getSignedStatus(void) const
{
	return this->_signed;
}

int Form::getSignGrade(void) const
{
	return this->_signGrade;
}

int Form::getExecuteGrade(void) const
{
	return this->_executeGrade;
}
std::ostream& operator<<(std::ostream& out, const Form& fill)
{
	out << "[ FORM ] " << fill.getName() << " signed status: ";
		if (fill.getSignedStatus())
			out << "form is signed" << std::endl;
		else
			out << "form is not signed" << std::endl;
	out << "[ FORM ] " << fill.getName() << " grade to sign: " << fill.getSignGrade() << "\n"
		<< "[ FORM ] " << fill.getName() << " for grade to execute: " << fill.getExecuteGrade() << std::endl;
	return out;
}