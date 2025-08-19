/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 13:15:23 by nmeintje          #+#    #+#             */
/*   Updated: 2025/07/24 13:15:25 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

int main(int argc, char **argv)
{
    if (argc < 2) {
        std::cout << "Error: \n";
        std::cout << "please enter some arguments in Reverse Polish Notation format\n";
        std::cout << "for example: '9 8 - 1 + 3 * 2 / 4'" << std::endl;
        return 1;
    }
    if (argc > 2) {
        std::cout << "Error: \n";
        std::cout << "too many arguments" << std::endl;
        return 1;
    }
   
    try {
        RPN rpn;

        rpn.reversePolishNotation(argv[1]);
        
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }

    return 0;
}