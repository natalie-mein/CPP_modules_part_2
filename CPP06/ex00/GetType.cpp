/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   GetType.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/26 13:50:36 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/26 13:50:38 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

static int _isChar(const std::string& input, size_t& len)
{
    if (len == 1 && !isdigit(input[0]))
        return 1;
    if (len == 3 && input[0] == '\'' && input[2] == '\'')
        return 1;
    return 0;
}
static int _isInt(const std::string& input, size_t& len)
{
    int i = 0;
    bool    flag = false;

    if (input[0] == '-' || input[0] == '+')
    {
        i++;
        flag = true;
    }
    while ((input[i] && len > 0 && len < 12) || (input[i] && !flag && len > 0 && len < 11))
    {
        if (!isdigit(input[i]))
            return 0;
        i++;
    }
    return 1;
}
static int _isPseudo(const std::string& input)
{
    if (input == "nan" || input == "nanf" || input == "+inf" || input == "+inff"
        || input == "-inf" || input == "-inff")
        return 1;
    return 0;
}
static int _isFloat(const std::string& input, size_t& len, size_t& dot)
{
    for (int i = dot - 1; i >= 0; i--)
    {
        if (!isdigit(input[i]) && i != 0)
            return 0;
        if (!isdigit(input[i]) && i == 0 && input[i] != '+' && input[i] != '-')
            return 0;
    }
    for (size_t j = dot + 1; j < len; j++)
    {
        if (!isdigit(input[j]) && input[j] != 'f')
            return 0;
        if (input[j] == 'f' && j != len - 1)
            return 0;
    }
    return 1;
}



static int _isDouble(const std::string& input, size_t& len, size_t& dot)
{
    for (int j = dot - 1; j >= 0; j--)
    {
        if (!isdigit(input[j]) && j != 0)
            return 0;
        if (!isdigit(input[j]) && j == 0 && input[j] != '+' && input[j] != '-')
            return 0;
    }
    for (size_t i = dot + 1; i < len; i++)
    {
        if (!isdigit(input[i]))
            return 0;
    }
    return 1;
}

s_type getType(const std::string& input, size_t& len)
{
    size_t  dot = input.find('.');
    size_t  flt = input.find('f');

    if (dot == std::string::npos)
    {
        if (_isChar(input, len))
            return CHAR;
        if (_isInt(input, len))
            return INT;
        if (_isPseudo(input))
            return PSEUDO;
    }
    if (flt != std::string::npos || dot != std::string::npos)
    {
        if (_isFloat(input, len, dot))
            return FLOAT;
    }
    else if (flt == std::string::npos && dot != std::string::npos)
    {
        if (_isDouble(input, len, dot))
            return DOUBLE;
    } 
    return INVALID;
}