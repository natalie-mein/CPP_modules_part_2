/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 13:18:46 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/19 13:18:48 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"
#include <list>
#include <cassert>

// main from pdf

/*int main()
{
    MutantStack<int> mstack;
    
    mstack.push(5);
    mstack.push(17);
    
    std::cout << mstack.top() << std::endl;
    
    mstack.pop();
    
    std::cout << mstack.size() << std::endl;
    
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    //[...]
    mstack.push(0);

    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();

    ++it;
    --it;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
    std::stack<int> s(mstack);
    return 0;
} */

// pdf main - MutantStack replaced with std::list
/*
int main()
{
    std::list<int> lst;

    lst.push_back(5);
    lst.push_back(17);
    std::cout << lst.back() << std::endl; // Similar to stack::top()

    lst.pop_back(); // Removes last element (like stack::pop())
    std::cout << lst.size() << std::endl;

    lst.push_back(3);
    lst.push_back(5);
    lst.push_back(737);
    //[...]
    lst.push_back(0);

    std::list<int>::iterator it = lst.begin();
    std::list<int>::iterator ite = lst.end();

    ++it;
    --it;

    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }

    std::list<int> copy(lst); // Similar to copying the MutantStack into a std::stack

    return 0;
}*/

void print_and_empty_stack(MutantStack<int>& stack, const std::string& name) {
    std::cout << name << ": ";
    while (!stack.empty()) {
        std::cout << stack.top() << " ";
        stack.pop();
    }
    std::cout << std::endl;
}

void test_basic_operations() 
{   
    MutantStack<int> mstack;

    // Test empty()
    assert(mstack.empty());
    std::cout << "Initially empty: " << std::boolalpha << mstack.empty() << std::endl;

    // Fill mstack with 4 elements
    mstack.push(10);
    mstack.push(20);
    mstack.push(30);
    mstack.push(40);

    // Fill anotherStack with 4 elements
    MutantStack<int> anotherStack;
    anotherStack.push(100);
    anotherStack.push(200);
    anotherStack.push(300);
    anotherStack.push(400);

    std::cout << "\nBefore swap:" << std::endl;
    print_and_empty_stack(mstack, "mstack");             // prints 40 30 20 10
    print_and_empty_stack(anotherStack, "anotherStack"); // prints 400 300 200 100

    // Refill stacks for the actual swap (since the above consumed them)
    mstack.push(10);
    mstack.push(20);
    mstack.push(30);
    mstack.push(40);

    anotherStack.push(100);
    anotherStack.push(200);
    anotherStack.push(300);
    anotherStack.push(400);

    // Swap
    mstack.swap(anotherStack);

    std::cout << "\nAfter swap:" << std::endl;
    print_and_empty_stack(mstack, "mstack");             // now should print 400 300 200 100
    print_and_empty_stack(anotherStack, "anotherStack"); // now should print 40 30 20 10
}

void test_iteration() 
{
    MutantStack<int> mstack;
    for (int i = 1; i <= 5; ++i)
        mstack.push(i * 10);  // 10, 20, 30, 40, 50

    for (MutantStack<int>::iterator it = mstack.begin(); it != mstack.end(); ++it)
        std::cout << *it << " ";
    std::cout << std::endl;
}

void test_reverse_iteration() 
{
    MutantStack<int> mstack;
    for (int i = 1; i <= 5; ++i)
        mstack.push(i * 10);  // 10, 20, 30, 40, 50

    for (MutantStack<int>::reverse_iterator rit = mstack.rbegin(); rit != mstack.rend(); ++rit)
        std::cout << *rit << " ";
    std::cout << std::endl;
}

void test_copy_constructor_and_assignment() 
{
    MutantStack<std::string> mstack1;
    mstack1.push("Hello");
    mstack1.push("World");

    MutantStack<std::string> mstack2(mstack1); // Copy constructor
    MutantStack<std::string> mstack3;
    mstack3 = mstack1; // Assignment

    std::cout << "mstack2 contents: ";
    for (auto it = mstack2.begin(); it != mstack2.end(); ++it)
        std::cout << *it << " ";
    std::cout << std::endl;

    std::cout << "mstack3 contents: ";
    for (auto it = mstack3.begin(); it != mstack3.end(); ++it)
        std::cout << *it << " ";
    std::cout << std::endl;
}

void test_const_iterator() 
{
    const MutantStack<char> mstack_const = [](){
        MutantStack<char> s;
        s.push('A');
        s.push('B');
        s.push('C');
        return s;
    }();

    for (MutantStack<char>::const_iterator it = mstack_const.begin(); it != mstack_const.end(); ++it)
        std::cout << *it << " ";
    std::cout << std::endl;
}

int main() 
{
    std::cout << GREEN << "\n******************************************" << std::endl;
    std::cout << "      TEST 01: Basic Stack Operations         " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    test_basic_operations();

    std::cout << GREEN << "\n******************************************" << std::endl;
    std::cout << "        TEST 02: Forward Iteration         " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    test_iteration();

    std::cout << GREEN << "\n******************************************" << std::endl;
    std::cout << "        TEST 03: Reverse Iteration         " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    test_reverse_iteration();

    std::cout << GREEN << "\n******************************************" << std::endl;
    std::cout << "  TEST 04: Copy Constructor & Assignment         " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    test_copy_constructor_and_assignment();

    std::cout << GREEN << "\n******************************************" << std::endl;
    std::cout << "        TEST 05: Const Iterator         " << std::endl;
    std::cout << "******************************************" << DEFAULT << std::endl;
    test_const_iterator();

    std::cout << std::endl;

    return 0;
}

