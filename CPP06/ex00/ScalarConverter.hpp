/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/23 14:37:22 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/23 14:37:23 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include <cctype> //for isdigit
#include <limits>
#include <cmath>
#include <iomanip>

#define INT_MIN std::numeric_limits<int>::min()
#define INT_MAX std::numeric_limits<int>::max()
#define FLT_MIN std::numeric_limits<float>::min()
#define FLT_MAX std::numeric_limits<float>::max()
#define DBL_MIN std::numeric_limits<double>::min()
#define DBL_MAX std::numeric_limits<double>::max()

#define EPSILON 0.0000000000001

#define YELLOW "\033[33m"
#define RED "\033[31m"
#define DEFAULT "\033[0;0m"

enum    s_type
{
    CHAR = 0,
    INT = 1,
    FLOAT = 2,
    DOUBLE = 3,
    PSEUDO = 4,
    INVALID = -1
};
/*
Constructors and destructor private and deleted because this class will 
not/ cannot be instantiated*/
class ScalarConverter {
    
    private:

        ScalarConverter(void) = delete;
        ~ScalarConverter(void) = delete;
        ScalarConverter(const ScalarConverter &copy) = delete;
        ScalarConverter &operator=(const ScalarConverter &other) = delete;

    public:
        
        static void convert(const std::string &input);
};

s_type getType(const std::string& input, size_t& len);




