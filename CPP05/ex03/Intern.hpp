/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 15:53:20 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/19 15:53:25 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
# define INTERN_HPP

#include <string>
#include <iostream>
#include <exception>

#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

class Intern {

    public:
        Intern(void);
        ~Intern(void);
        Intern(const Intern &copy);
        Intern &operator=(const Intern &other);

        AForm* makeForm(const std::string &formName, const std::string &target);

        AForm* makeShrub(const std::string &target);
        AForm* makeRobot(const std::string &target);
        AForm* makePresForm(const std::string &target);

        class FormNotFoundException : public std::exception {
            public:
                virtual const char *what() const noexcept override;
        };
};

#endif
