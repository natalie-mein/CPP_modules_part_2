/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 13:16:45 by nmeintje          #+#    #+#             */
/*   Updated: 2025/07/24 13:16:47 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include <algorithm>
#include <vector>
#include <deque>
#include <chrono>
#include <sstream>

class PmergeMe {

    private:
        std::vector<int> _vec;
        std::deque<int> _deq;

    public:
        PmergeMe();
        PmergeMe(int argc, char **argv);
        PmergeMe(const PmergeMe& copy);
        PmergeMe &operator=(const PmergeMe& other);
        ~PmergeMe();

        bool checkInput(int argc, char **argv);
        bool isInteger(const std::string& str) const;
        void sort(void);
        
        void vectorSort(std::vector<int>& input);
        std::vector<size_t> insertionOrder(size_t pendSize);
        void binaryInsert(std::vector<int>& vec, int value);
        std::vector<size_t> generateJacobsthalNums(size_t n);
        void printVector(std::vector<int>& vec);

        void dequeSort(std::deque<int>& input);
        std::deque<size_t> insertionOrderDq(size_t pendSize);
        void binaryInsertDq(std::deque<int>& vec, int value);
        std::deque<size_t> generateJacobsthalNumsDq(size_t n);
        //void printDeque(std::deque<int>& deq);

};
