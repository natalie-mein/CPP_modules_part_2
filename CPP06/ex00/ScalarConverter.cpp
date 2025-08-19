/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/23 14:37:31 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/23 14:37:33 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ScalarConverter.hpp"

void    noConversion(void);

void pseudoConversion(const std::string& input)
{
    if (input == "nan" || input == "nanf")
    {
        std::cout << "char: impossible" << "\n"
                  << "int: impossible" << "\n"
                  << "float: nanf" << "\n"
                  << "double: nan" << std::endl;
    }
    else if (input == "+inf" || input == "+inff")
    {
        std::cout << "char: impossible" << "\n"
                  << "int: impossible" << "\n"
                  << "float: +inff" << "\n"
                  << "double: +inf" << std::endl;
    }
    else if (input == "-inf" || input == "-inff")
    {
        std::cout << "char: impossible" << "\n"
                  << "int: impossible" << "\n"
                  << "float: -inff" << "\n"
                  << "double: -inf" << std::endl;
    }
}

void doubleConversion(const std::string& input)
{
    double  d = std::atof(input.c_str());
    bool isInf = std::isinf(d);
    bool isNan = std::isnan(d);
    bool    tolerance = std::fabs(d - static_cast<int>(d)) < EPSILON;

    std::cout << "char: ";
    if (d < 0 || d > 127)
        std::cout << "impossible" << std::endl;
    else
    {
        if (isprint(d))
            std::cout << "'" << static_cast<char>(d) << "'" << std::endl;
        else
            std::cout << "Non displayable" << std::endl;
    }
    std::cout << "int: ";
    if (d < INT_MIN || d > INT_MAX)
        std::cout << "impossible" <<std::endl;
    else
        std::cout << static_cast<int>(d) <<std::endl;
    std::cout << "float: ";
    if (isInf)
        std::cout << (d > 0 ? "+inff" : "-inff") << std::endl;
    else if (isNan)
        std::cout << "nanf" << std::endl;
    else
    {
        std::cout << static_cast<float>(d);
        if (tolerance)
            std::cout << ".0f" << std::endl;
        else
            std::cout << "f" << std::endl;
    }
    std::cout << "double: ";
    if (d < -DBL_MAX || d > DBL_MAX)
        std::cout << "impossible" << std::endl;
    else if (tolerance)
        std::cout << std::fixed << std::setprecision(1) << d << std::endl;
    else
        std::cout << d << std::endl;        
}

void floatConversion(std::string input)
{
    float   f = std::atof(input.c_str());
    bool isInf = std::isinf(f);
    bool isNan = std::isnan(f);
    bool    tolerance = std::fabs(f - static_cast<int>(f)) < EPSILON;

    std::cout << "char: ";
    if (f < 0 || f > 127)
        std::cout << "impossible" << std::endl;
    else
    {
        if (isprint(f))
            std::cout << "'" << static_cast<char>(f) << "'" << std::endl;
        else
            std::cout << "Non displayable" << std::endl;
    }
    std::cout << "int: ";
    if (static_cast<long>(f) < INT_MIN || static_cast<long>(f) > INT_MAX)
        std::cout << "impossible" <<std::endl;
    else
        std::cout << static_cast<int>(f) <<std::endl;
    std::cout << "float: ";
    if (isInf)
        std::cout << (f > 0 ? "+inff" : "-inff") << std::endl;
    else if (isNan)
        std::cout << "nanf" << std::endl;
    else
    {
        if (tolerance)
            std::cout << std::fixed << std::setprecision(1) << f << "f" << std::endl;
        else
            std::cout << f << "f" << std::endl;
    }
    std::cout << "double: ";
    std::cout << static_cast<double>(f) << std::endl;
}

void intConversion(const std::string& input)
{
    long    i = std::atol(input.c_str());

    std::cout << "char: ";
    if (i < 0 || i > 127)
        std::cout << "impossible" << std::endl;
    else
    {
        if (isprint(i))
            std::cout << "'" << static_cast<char>(i) << "'" << std::endl;
        else
            std::cout << "Non displayable" << std::endl;
    }
    std::cout << "int: ";
    if (i < INT_MIN || i > INT_MAX)
        std::cout << "impossible" <<std::endl;
    else
        std::cout << static_cast<int>(i) <<std::endl;
    std::cout << "float: " << static_cast<float>(i) << ".0f" << std::endl;
    std::cout << "double: " <<static_cast<double>(i) << ".0" << std::endl;
}

void charConversion(const std::string& input, size_t& len)
{
    char    c = 0;

    if (len == 1)
        c = input[0];
    else
        c = input[1];
    std::cout << "char: ";
    if (isprint(c))
    {
        std::cout << "'" << c << "'" << "\n"
                  << "int: " << static_cast<int>(c) << "\n"
                  << "float: " << static_cast<float>(c) << ".0f" << "\n"
                  << "double: " << static_cast<double>(c) << ".0" << std::endl;
    }
}

void    noConversion(void)
{
    std::cout << "char: impossible" << "\n"
                  << "int: impossible" << "\n"
                  << "float: impossible" << "\n"
                  << "double: impossible" << std::endl;
}

void    ScalarConverter::convert(const std::string& input)
{
    size_t  i = input.length();
    s_type  type = getType(input, i);

    switch(type)
    {
        case INVALID:
            noConversion();
            break ;
        case CHAR:
            charConversion(input, i);
            break ;
        case INT:
            intConversion(input);
            break ;
        case FLOAT:
            floatConversion(input);
            break ;
        case DOUBLE:
            doubleConversion(input);
            break ;
        case PSEUDO:
            pseudoConversion(input);
            break ;
    }
}
