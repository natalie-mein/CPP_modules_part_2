/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/17 14:54:26 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/17 14:54:28 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

/*
RobotomyRequestForm: Required grades: sign 72, exec 45
Makes some drilling noises. Then, informs that <target> has been robotomized
successfully 50% of the time. Otherwise, informs that the robotomy failed.
need to use a randomizer for this part
*/

RobotomyRequestForm::RobotomyRequestForm(void) : 
AForm("RobotomyRequestForm", 72, 45), _target("DefaultRobot")
{
    std::cout << "[ ROBOT ] Default constructor called" << std::endl;
}

RobotomyRequestForm::~RobotomyRequestForm()
{
    std::cout << "[ ROBOT ] Destructor called" << std::endl;
}

 RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &copy) :
 AForm(copy), _target(copy._target)
 {
    std::cout << "[ ROBOT ] Copy constructor called" << std::endl;
 }

 RobotomyRequestForm::RobotomyRequestForm(std::string target) :
 AForm("RobotomyRequestForm", 72, 45), _target(target)
 {
    std::cout << "[ ROBOT ] Parameterized constructor called" << std::endl;
 }

 RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &other)
 {
    if (this != &other) {
        AForm::operator=(other);
        this->_target = other._target;
    }
    std::cout << "[ ROBOT ] Assignment operator called" << std::endl;

    return *this;
 }

 void  RobotomyRequestForm::execute(Bureaucrat const &executor) const
 {
    if (this->getSignedStatus() == false)
        throw AForm::FormNotSignedException();
    if (executor.getGrade() > this->getExecuteGrade())
        throw AForm::GradeTooLowException();
        
    std::cout << "[ ROBOT ] * Drilling noises *" << std::endl;

    if (std::rand() % 2 == 0)
        std::cout << "[ ROBOT ] " << this->_target << " has been robotomized!" << std::endl;
    else
        std::cout << "[ ROBOT ] Robotomy failed on " << this->_target << std::endl;
 }