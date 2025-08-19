/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 14:40:15 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/28 14:40:17 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

int main(int argc, char **argv)
{
	if (argc != 2)
	{
        std::cout << YELLOW << "\n******************************************" << std::endl;
	    std::cout << "          Scalar Converter Usage:           " << std::endl;
	    std::cout << "******************************************" << DEFAULT << std::endl;

		std::cout << "Please enter a char, int, float or double\n" << std::endl;
		return (0);
	}

	if (!std::isprint(static_cast<unsigned char>(argv[1][0]))) {
		std::cout << RED << "\n******************************************" << std::endl;
	    std::cout << "                   Error:           " << std::endl;
	    std::cout << "******************************************" << DEFAULT << std::endl;
        std::cout << "[  From the subject: ] \n\n ";
		std::cout << "Please note that non-displayable characters should not be used as inputs\n" 
				  << std::endl;
	} 
	else {
		ScalarConverter::convert(argv[1]);
	}
	
	return (0);
}