/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 13:10:54 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/19 13:10:55 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <array>
#include <vector>
#include <deque>
#include <list>

void testVector() 
{
    std::vector<int> vec = {1, 2, 3, 4};
    try {
        std::cout << " Array [ 1, 2, 3, 4 ]: " << "\n" << std::endl;
        auto it = easyfind(vec, 3);
        std::cout << " Found: " << *it << "\n" << std::endl;
    } catch (const std::exception& e) {
        std::cout << RED << " Error: " << e.what() << DEFAULT << std::endl;
    }

    try {
        std::cout << " Testing [ 99 ]: " << "\n" << std::endl;
        easyfind(vec, 99); // Should throw
    } catch (const std::exception& e) {
        std::cout << RED << " Error: " << e.what() << DEFAULT << std::endl;
    }
}

void testArray() 
{
    std::array<int, 5> arr = {5, 4, 3, 2, 1};
    try {
        std::cout << " Array [ 5, 4, 3, 2, 1 ]: " << "\n" << std::endl;
        auto it = easyfind(arr, 4);
        std::cout << " Found: " << *it << "\n" << std::endl;
    } catch (const std::exception& e) {
        std::cout << RED << " Error: " << e.what() << DEFAULT << std::endl;
    }

    try {
        std::cout << " Testing [ 0 ]: " << "\n" << std::endl;
        easyfind(arr, 0);
    } catch (const std::exception& e) {
        std::cout << RED << " Error: " << e.what() << DEFAULT << std::endl;
    }
}

void testDeque() 
{
    std::deque<int> deq = {10, 20, 30, 40};
    try {
        std::cout << " Array [ 10, 20, 30, 40 ]: " << "\n" << std::endl;
        auto it = easyfind(deq, 30);
        std::cout << " Found: " << *it << "\n" << std::endl;
    } catch (const std::exception& e) {
        std::cout << RED << " Error: " << e.what() << DEFAULT << std::endl;
    }

    try {
        std::cout << " Testing [ 100 ]: " << "\n" << std::endl;
        easyfind(deq, 100);
    } catch (const std::exception& e) {
        std::cout << RED << " Error: " << e.what() << DEFAULT << std::endl;
    }
}

void testList() 
{
    std::list<int> lst = {7, 8, 9};
    try {
        std::cout << " Array [ 7, 8, 9 ]: " << "\n" << std::endl;
        auto it = easyfind(lst, 8);
        std::cout << " Found: " << *it << "\n" << std::endl;
    } catch (const std::exception& e) {
        std::cout << RED << " Error: " << e.what() << DEFAULT << std::endl;
    }

    try {
        std::cout << " Testing [ 0 ]: " << "\n" << std::endl;
        easyfind(lst, 0);
    } catch (const std::exception& e) {
        std::cout << RED << " Error: " << e.what() << DEFAULT << std::endl;
    }
}

int main() 
{
    std::cout << YELLOW << "\n******************************************" << std::endl;
    std::cout << "            TEST 01: Vector          " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    testVector();

    std::cout << YELLOW << "\n******************************************" << std::endl;
    std::cout << "            TEST 02: Array          " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    testArray();

    std::cout << YELLOW << "\n******************************************" << std::endl;
    std::cout << "            TEST 03: Deque          " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    testDeque();

    std::cout << YELLOW << "\n******************************************" << std::endl;
    std::cout << "            TEST 04: List          " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    testList();

    std::cout << std::endl;

    return 0;
}

