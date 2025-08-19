/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/17 14:54:48 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/17 14:54:50 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRESIDENTIALPARDONFORM_HPP
# define PRESIDENTIALPARDONFORM_HPP

#include "AForm.hpp"

#include <iostream>
#include <string>

class PresidentialPardonForm : public AForm {

    private:
        std::string _target;

    public:
        PresidentialPardonForm(void);
        ~PresidentialPardonForm(void);
        PresidentialPardonForm(const PresidentialPardonForm &copy);
        PresidentialPardonForm(std::string target);
        PresidentialPardonForm &operator=(const PresidentialPardonForm &other);

        void execute(Bureaucrat const &executor) const override;
};

#endif

