/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 12:04:46 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/17 12:04:48 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

int main() 
{
    std::cout << GREEN << "\n***************************************************" << std::endl;
    std::cout << "     TEST 01: Default constructor (empty array)         " << std::endl;
    std::cout << "***************************************************" << DEFAULT << std::endl;
    
    Array<int> emptyArray;
    std::cout << "Size: " << emptyArray.size() << " (expected 0)" << std::endl;

    try {
        std::cout << "Accessing element 0 in empty array (should throw)" << std::endl;
        emptyArray[0];
    } catch (const std::exception& e) {
        std::cout << RED << "Caught exception: " << e.what() << DEFAULT << std::endl;
    }

    std::cout << GREEN << "\n***************************************************" << std::endl;
    std::cout << " TEST 02: Constructor with size parameter (5 ints)         " << std::endl;
    std::cout << "***************************************************" << DEFAULT << std::endl;
  
    Array<int> arr(5);
    std::cout << "Size: " << arr.size() << " (expected 5)" << std::endl;

    // Assign values and print
    for (unsigned int i = 0; i < arr.size(); ++i) {
        arr[i] = static_cast<int>(i * 10);
        std::cout << "arr[" << i << "] = " << arr[i] << std::endl;
    }

    std::cout << GREEN << "\n***************************************************" << std::endl;
    std::cout << "       TEST 03: Copy constructor independence         " << std::endl;
    std::cout << "***************************************************" << DEFAULT << std::endl;
    
    Array<int> copyArr(arr); // copy constructor
    std::cout << "Original arr[0]: " << arr[0] << std::endl;
    std::cout << "Copy copyArr[0]: " << copyArr[0] << std::endl;

    // Modify copy and verify original not changed
    copyArr[0] = 999;
    std::cout << "After modifying copyArr[0] = 999" << std::endl;
    std::cout << "Original arr[0]: " << arr[0] << " (should still be 0)" << std::endl;
    std::cout << "Copy copyArr[0]: " << copyArr[0] << std::endl;

    std::cout << GREEN << "\n***************************************************" << std::endl;
    std::cout << "     TEST 04: Assignment operator independence         " << std::endl;
    std::cout << "***************************************************" << DEFAULT << std::endl;
    
    Array<int> assignArr;
    assignArr = arr;  // assignment operator
    std::cout << "Original arr[1]: " << arr[1] << std::endl;
    std::cout << "Assigned assignArr[1]: " << assignArr[1] << std::endl;

    assignArr[1] = 888;
    std::cout << "After modifying assignArr[1] = 888" << std::endl;
    std::cout << "Original arr[1]: " << arr[1] << " (should still be 10)" << std::endl;
    std::cout << "Assigned assignArr[1]: " << assignArr[1] << std::endl;

    std::cout << GREEN << "\n***************************************************" << std::endl;
    std::cout << "           TEST 05: Out of bounds access         " << std::endl;
    std::cout << "***************************************************" << DEFAULT << std::endl;
   
    try {
        std::cout << "Access arr[-1] (should throw)" << std::endl;
        arr[-1] = 0;  // out of bounds, but unsigned int means this is huge index, still out of range
    } catch (const std::exception& e) {
        std::cout << RED << "Caught exception: " << e.what() << DEFAULT << std::endl;
    }
    try {
        std::cout << "Access arr[10] (should throw)" << std::endl;
        arr[10] = 0;  // out of bounds
    } catch (const std::exception& e) {
        std::cout << RED << "Caught exception: " << e.what() << DEFAULT << std::endl;
    }

     std::cout << GREEN << "\n***************************************************" << std::endl;
    std::cout << "   TEST 06: Array with non-int type (std::string)         " << std::endl;
    std::cout << "***************************************************" << DEFAULT << std::endl;
    
    Array<std::string> strArr(3);
    strArr[0] = "Hello";
    strArr[1] = "World";
    strArr[2] = "!";
    for (unsigned int i = 0; i < strArr.size(); ++i) {
        std::cout << "strArr[" << i << "] = " << strArr[i] << std::endl;
    }

    std::cout << std::endl;

    return 0;
}

/*#define MAX_VAL 750
int main(int, char**)
{
    Array<int> numbers(MAX_VAL);
    int* mirror = new int[MAX_VAL];
    srand(time(NULL));
    for (int i = 0; i < MAX_VAL; i++)
    {
        const int value = rand();
        numbers[i] = value;
        mirror[i] = value;
    }
    //SCOPE
    {
        Array<int> tmp = numbers;
        Array<int> test(tmp);
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        if (mirror[i] != numbers[i])
        {
            std::cerr << "didn't save the same value!!" << std::endl;
            return 1;
        }
    }
    try
    {
        numbers[-2] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        numbers[MAX_VAL] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        numbers[i] = rand();
    }
    delete [] mirror;//
    return 0;
} */

