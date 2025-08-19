/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/17 14:54:58 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/17 14:55:00 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(void) :
AForm("PresidentialPardonForm", 25, 5), _target("DefaultPres")
{
    std::cout << "[ ZAPHOD ] Default constructor called" << std::endl;
}

PresidentialPardonForm::~PresidentialPardonForm(void)
{
    std::cout << "[ ZAPHOD ] Destructor called" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &copy) :
AForm(copy), _target(copy._target)
{
    std::cout << "[ ZAPHOD ] Copy constructor called" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(std::string target) :
AForm("PresidentialPardonForm", 25, 5), _target(target)
{
    std::cout << "[ ZAPHOD ] Parameterized constructor called" << std::endl;
}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &other)
{
    if (this != &other) {
        AForm::operator=(other);
        this->_target = other._target;
    }
    std::cout << "[ ZAPHOD ] Assignment operator called" << std::endl;

    return *this;
}

void PresidentialPardonForm::execute(Bureaucrat const &executor) const
{
    if (this->getSignedStatus() == false)
        throw AForm::FormNotSignedException();
    if (this->getExecuteGrade() < executor.getGrade())
        throw AForm::GradeTooLowException();
    
    std::cout << "[ ZAPHOD ] " <<this->_target << " has been pardonded by Zaphod Beeblebrox" << std::endl;

}
