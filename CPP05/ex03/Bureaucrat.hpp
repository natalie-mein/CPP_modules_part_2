/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 18:18:20 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/13 18:18:21 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

#include <string>
#include <iostream>
#include <exception>

#include "AForm.hpp"

#define BLUE "\033[1;34m"
#define YELLOW "\033[33m"
#define RED "\033[31m"
#define DEFAULT "\033[0;0m"

class AForm;

class   Bureaucrat {
	
	private:
		const std::string   _name;
		int			        _grade;

	public:
		Bureaucrat(void);
		Bureaucrat(const Bureaucrat &copy);
		Bureaucrat(std::string name, int grade);
		~Bureaucrat(void);
		Bureaucrat &operator=(const Bureaucrat &other);

		void incrementGrade(void);
		void decrementGrade(void);
		
		class GradeTooHighException : public std::exception {
			public:
				virtual const char* what() const noexcept override;
		};
		class GradeTooLowException : public std::exception {
			public:
				virtual const char* what() const noexcept override;
		};

		std::string	getName(void) const;
		int	getGrade(void) const;

		void signForm(AForm &fill);
		void executeForm(AForm const &form); // new member function
};

std::ostream& operator<<(std::ostream& out, const Bureaucrat& b);

#endif
