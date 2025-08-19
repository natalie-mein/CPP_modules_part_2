/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/16 14:04:09 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/16 14:04:11 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

#include "Bureaucrat.hpp"

#include <iostream>
#include <string>
#include <exception>

class Bureaucrat;

class   AForm {

	private:
		const std::string _name;
		bool			  _signed;
		const int		  _signGrade;
		const int		  _executeGrade;

	public:
		AForm(void);
		AForm(const AForm &copy);
		AForm(std::string name,int signGrade, int executeGrade);
		virtual ~AForm(void);
		AForm &operator=(const AForm &other);

		class GradeTooHighException : public std::exception {
			public:
				virtual const char* what() const noexcept override;
		};
		class GradeTooLowException : public std::exception {
			public:
				virtual const char* what() const noexcept override;
		};
		class FormNotSignedException : public std::exception {
			public:
				virtual const char* what() const noexcept override;
		};

		//getters
		std::string	getName(void) const;
		bool	getSignedStatus(void) const;
		int getSignGrade(void) const;
		int getExecuteGrade(void) const;

		void beSigned(const Bureaucrat &cog);

		virtual void execute(Bureaucrat const & executor) const = 0;
};

std::ostream& operator<<(std::ostream& out, const AForm& fill);

#endif