/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 18:18:28 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/13 18:18:30 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(void) : _name("default"), _grade(150)
{
    std::cout << "[ BUREAUCRAT ] Default constructor called" << std::endl;
}

Bureaucrat::~Bureaucrat(void)
{
    std::cout << "[ BUREAUCRAT ] Destructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat& copy) : _name(copy._name)
{
    this->_grade = copy._grade;
    std::cout << "[ BUREAUCRAT ] Copy constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(std::string name, int grade) : _name(name)
{
    if (grade < 1)
        throw GradeTooHighException();
    else if (grade > 150)
        throw GradeTooLowException();
    else
        this->_grade = grade;
    std::cout << "[ BUREAUCRAT ] Parameterized constructor called" << std::endl;
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
    if (this != &other) {
        this->_grade = other._grade;
    }
    std::cout << "[ BUREAUCRAT ] Assignment operator called" << std::endl;

    return *this;
}

const char* Bureaucrat::GradeTooHighException::what() const noexcept
{
    return "[ BUREAUCRAT ] Grade too high";
}

const char* Bureaucrat::GradeTooLowException::what() const noexcept 
{
    return "[ BUREAUCRAT ] Grade too low";
}

void Bureaucrat::signForm(AForm &fill)
{
	try {
		fill.beSigned(*this);
		std::cout << "[ BUREAUCRAT ] " << this->_name << " signed " << fill.getName() 
                  << std::endl;
	}
	catch(const std::exception &e) {
		std::cerr << RED << "[ BUREAUCRAT ] " << this->_name << " couldn't sign "
                  << fill.getName() << ", because " << e.what() << DEFAULT 
                  << std::endl;
	}
}

void Bureaucrat::incrementGrade(void)
{
    if (this->_grade <= 1)
        throw GradeTooHighException();
    this->_grade--;
}

void Bureaucrat::decrementGrade(void)
{
    if (this->_grade >= 150)
        throw GradeTooLowException();
    this->_grade++;
}

std::string	Bureaucrat::getName(void) const
{
    return this->_name;
}

int	Bureaucrat::getGrade(void) const
{
    return this->_grade;
}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& b)
{
    out << "[ BUREAUCRAT ] "<< b.getName() << ", bureaucrat grade " << b.getGrade();
    return out;
}

void Bureaucrat::executeForm(AForm const &form)
{
    try {
        form.execute(*this);
        std::cout << "[ BUREAUCRAT ] " << this->_name << " successfully executed " 
                  << form.getName() << std::endl;
    }
    catch (const std::exception &e) {
        std::cerr << RED << "[ BUREAUCRAT ] " << this->_name << " couldn't execute "
                  << form.getName() << ", because " << e.what() << DEFAULT 
                  << std::endl;
    }
}
