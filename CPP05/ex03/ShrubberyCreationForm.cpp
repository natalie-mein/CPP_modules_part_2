/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/17 14:53:57 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/17 14:53:59 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(void) : 
AForm("ShrubberyCreationForm", 145, 137), _target("DefaultShrub")
{
    std::cout << "[ SHRUB ] Default constructor called" << std::endl;
}

ShrubberyCreationForm::~ShrubberyCreationForm(void)
{
    std::cout << "[ SHRUB ] Destructor called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &copy) :
AForm(copy), _target(copy._target)
{
    std::cout << "[ SHRUB ] Copy constructor called" << std::endl;
}
ShrubberyCreationForm::ShrubberyCreationForm(std::string target) :
AForm("ShrubberyCreationForm", 145, 137), _target(target)
{
    std::cout << "[ SHRUB ] Parameterized constructor called" << std::endl;
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
    if (this != &other) {
        AForm::operator=(other);
        this->_target = other._target;
    }
    std::cout << "[ SHRUB ] Assignment operator called" << std::endl;

    return *this;
}

constexpr const char TREE[] =
R"(.......&&&.&&..&.&&........
...&&.&\/&\|&.()|/.@,.&&...
..&\/(/&/&||/&./_/)_&/_&..
.&()&\/&|()|/&\/.'%".&.()..
&_\/&_/&&&\|&.|&&/&__%_/_&&
&&...&&.&.&|.&|./&.&.%()&/&&
...()&_---()&\&\|&&-&&--%...
...........&&.....\|||......
...................|||......
...................|||......
...................|||......
.............,.-=-~..-^-._..)";

void ShrubberyCreationForm::execute(Bureaucrat const &executor) const 
{
    if (this->getSignedStatus() == false)
        throw AForm::FormNotSignedException();
    if (this->getExecuteGrade() < executor.getGrade())
        throw AForm::GradeTooLowException();
    std::ofstream outfile(this->_target + "_shrubbery");
    if (!outfile) {
        throw std::runtime_error("Unable to open shrubbery class file\n");
    }
    outfile << TREE;
    std::cout << "[ SHRUB ] Executor called" << std::endl;
    outfile.close();
}
