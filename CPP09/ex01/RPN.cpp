/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 13:15:34 by nmeintje          #+#    #+#             */
/*   Updated: 2025/07/24 13:15:36 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

RPN::RPN() {}

RPN::RPN(const RPN& copy) : _stack(copy._stack) {}

RPN &RPN::operator=(const RPN& other)
{
    if (this != &other) {
        this->_stack = other._stack;
    }

    return *this;
}

RPN::~RPN() {}

void RPN::reversePolishNotation(const std::string& input)
{
    if (input.empty()) {
        throw std::runtime_error("Error: input is empty.");
        return ;
    }
        
    std::istringstream iss(input);
    std::string token;

    while (iss >> token) {
        if (token.length() == 1 && std::isdigit(token[0]))
            _stack.push(token[0] - '0');
        else if(token == "+" || token == "-" || token == "*" || token == "/") {
            if (_stack.size() < 2)
                throw std::runtime_error("Error: not enough operands before operator '" + token + "'");

            int b = _stack.top();
            _stack.pop();
            int a = _stack.top();
            _stack.pop();
            int result;

            if (token == "+")
                result = a + b;
            else if (token == "-")
                result = a - b;
            else if (token == "*")
                result = a * b;
            else if (token == "/") {
                if (b == 0)
                    throw std::runtime_error("Error: division by zero");
                result = a / b;
            }
            _stack.push(result);
        } 
        else {
            throw std::runtime_error("Error");
        }
    }
    if (_stack.size() != 1) {
        throw std::runtime_error("Error: incorrect syntax");
    }
       
    std::cout << _stack.top() << std::endl;
}
