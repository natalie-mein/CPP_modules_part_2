/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/17 14:54:18 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/17 14:54:20 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROBOTOMYREQUESTFORM_HPP
# define ROBOTOMYREQUESTFORM_HPP

#include <string>
#include <iostream>
#include <exception>

#include "AForm.hpp"

class RobotomyRequestForm : public AForm {
    
    private:
        std::string _target;

    public:
        RobotomyRequestForm(void);
        ~RobotomyRequestForm(void);
        RobotomyRequestForm(const RobotomyRequestForm &copy);
        RobotomyRequestForm(std::string target);
        RobotomyRequestForm &operator=(const RobotomyRequestForm &other);


    void execute(Bureaucrat const &executor) const override;
};

#endif
