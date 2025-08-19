/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 11:03:26 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/16 11:03:28 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <cctype>
#include "iter.hpp"

// Generic print function
template <typename T>
void printElement(T& x) 
{
    std::cout << x << " ";
}

// Increment for numeric types
template <typename T>
void increment(T& x)
{
    ++x;
}

// Convert a char to uppercase
void toUpper(char& c)
{
    c = std::toupper(static_cast<unsigned char>(c));
}

// Convert a string to uppercase
void toUpper(std::string& s)
{
    for (size_t i = 0; i < s.length(); ++i)
        s[i] = std::toupper(static_cast<unsigned char>(s[i]));
}

int main(void) 
{
    std::cout << CYAN << "\n******************************************" << std::endl;
    std::cout << "            TEST 01: INT array          " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    
    int intArr[] = {1, 2, 3, 4, 5};
    std::cout << "Original int array: ";
    iter(intArr, 5, printElement<int>);
    std::cout << "\nIncrementing...\n";
    iter(intArr, 5, increment<int>);
    std::cout << "Modified int array: ";
    iter(intArr, 5, printElement<int>);
    std::cout << "\n";

    std::cout << CYAN << "\n******************************************" << std::endl;
	std::cout << "         TEST 02: String array           " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;
    
    std::string strArr[] = {"hello", "world", "test"};
    std::cout << "Original string array: ";
    iter(strArr, 3, printElement<std::string>);
    std::cout << "\nConverting to uppercase...\n";
    iter(strArr, 3, toUpper);
    std::cout << "Uppercase string array: ";
    iter(strArr, 3, printElement<std::string>);
    std::cout << "\n";

    std::cout << CYAN << "\n******************************************" << std::endl;
	std::cout << "           TEST 03: CHAR array           " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;
    char charArr[] = {'a', 'b', 'c'};
    std::cout << "Original char array: ";
    iter(charArr, 3, printElement<char>);
    std::cout << "\nConverting to uppercase...\n";
    iter(charArr, 3, toUpper);
    std::cout << "Uppercase char array: ";
    iter(charArr, 3, printElement<char>);
    std::cout << "\n\n";

    return 0;
}
