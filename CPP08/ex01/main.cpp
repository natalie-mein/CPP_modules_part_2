/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 13:17:24 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/19 13:17:26 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <cstdlib>
#include <ctime>

// main from pdf
/*int main()
{
    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;
    
    return 0;
}*/

void testSingleAddAndSpans() 
{
    Span sp(5);

    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    std::cout << "Shortest Span: " << sp.shortestSpan() << "\n(Expected: 2)\n" << std::endl;
    std::cout << "Longest Span: " << sp.longestSpan() << "\n(Expected: 14)" << std::endl;
}

void testAddManyNumbers() 
{    
    Span sp(10);
    std::vector<int> nums = {100, 200, 300, 400};

    sp.addNumber(50);
    sp.addManyNumbers(nums.begin(), nums.end());

    std::cout << "Shortest Span: " << sp.shortestSpan() << "\n(Expected: 100 - 50 = 50)\n" << std::endl;
    std::cout << "Longest Span: " << sp.longestSpan() << "\n(Expected: 400 - 50 = 350)" << std::endl;
}

void testAddBeyondCapacity() 
{
    Span sp(2);

    try {
        sp.addNumber(1);
        sp.addNumber(2);
        sp.addNumber(3); // should throw
    } catch (const std::exception& e) {
        std::cout << RED << e.what() << DEFAULT << std::endl;
    }
}

void testRangeTooLarge() 
{
    Span sp(3);
    std::vector<int> nums = {10, 20, 30, 40};

    try {
        sp.addManyNumbers(nums.begin(), nums.end()); // should throw
    } catch (const std::exception& e) {
        std::cout << RED << e.what() << DEFAULT << std::endl;
    }
}

void testTooFewElementsForSpan() 
{
    Span sp(2);
    sp.addNumber(42);

    try {
        std::cout << "Shortest Span: " << sp.shortestSpan() << std::endl; // should throw
    } catch (const std::exception& e) {
        std::cout << RED << e.what() << DEFAULT << std::endl;
    }

    try {
        std::cout << "Longest Span: " << sp.longestSpan() << std::endl; // should throw
    } catch (const std::exception& e) {
        std::cout << RED << e.what() << DEFAULT << std::endl;
    }
}

void testLargeInputPerformance() 
{
    const unsigned int size = 10000;
    Span sp(size);
    std::srand(static_cast<unsigned int>(std::time(0)));

    for (unsigned int i = 0; i < size; ++i)
        sp.addNumber(std::rand());

    std::cout << "Shortest Span: " << sp.shortestSpan() << std::endl;
    std::cout << "Longest Span: " << sp.longestSpan() << std::endl;
}

int main()
{
    std::cout << BLUE << "\n******************************************" << std::endl;
    std::cout << " TEST 01: Single Add and Span Calculation         " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    testSingleAddAndSpans();

    std::cout << BLUE << "\n******************************************" << std::endl;
    std::cout << "         TEST 02: Add Many Numbers         " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    testAddManyNumbers();

    std::cout << BLUE << "\n******************************************" << std::endl;
    std::cout << "         TEST 03: Add Beyond Capacity         " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    testAddBeyondCapacity();

    std::cout << BLUE << "\n******************************************" << std::endl;
    std::cout << "         TEST 04: Range Too Large         " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    testRangeTooLarge();

    std::cout << BLUE << "\n******************************************" << std::endl;
    std::cout << "    TEST 05: Too Few Elements for Span        " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    testTooFewElementsForSpan();

    std::cout << BLUE << "\n******************************************" << std::endl;
    std::cout << "    TEST 06: Large Input Performance        " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    testLargeInputPerformance();

    std::cout << std::endl;

    return 0;
}

