/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 13:15:41 by nmeintje          #+#    #+#             */
/*   Updated: 2025/07/24 13:15:42 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <stack>
#include <sstream>
#include <stdexcept>
#include <cctype>

class RPN {

    private:
        std::stack<int> _stack;

    public:
        RPN();
        RPN(const RPN& copy);
        RPN &operator=(const RPN& other);
        ~RPN();

        void reversePolishNotation(const std::string& input);
};



