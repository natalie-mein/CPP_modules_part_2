/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 13:16:37 by nmeintje          #+#    #+#             */
/*   Updated: 2025/07/24 13:16:40 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

PmergeMe::PmergeMe() {}

PmergeMe::PmergeMe(int argc, char **argv)
{
	if (!checkInput(argc, argv))
		throw std::invalid_argument("");
}

PmergeMe::PmergeMe(const PmergeMe& copy) : _vec(copy._vec), _deq(copy._deq) {}

PmergeMe &PmergeMe::operator=(const PmergeMe& other)
{
	if (this != &other) {
		_vec = other._vec;
		_deq = other._deq;
	}
	return *this;
}

PmergeMe::~PmergeMe() {}


bool PmergeMe::checkInput(int argc, char **argv)
{
	for (int i = 1; i < argc; ++i) {
		try {
			if (!isInteger(argv[i]))
				throw std::invalid_argument("Error: Not an integer.");
			int value = std::stoi(argv[i]);
			if (value < 0)
				throw std::invalid_argument("Error: Not positive");
		   _vec.push_back(value);
		   _deq.push_back(value);
		} catch (const std::exception& e) {
			std::cerr << "Error";
			return false;
		}
	}
	return true;
}

bool PmergeMe::isInteger(const std::string& str) const
{
	if (str.empty())
		return false;
	
	std::istringstream iss(str);
	int d;
	char c;
	return (iss >> d) && !(iss >> c);
}

void PmergeMe::sort(void)
{
	std::cout << "Before: ";
	for (int num : _vec)
		std::cout << " " << num;
	std::cout << std::endl;

	//std::cout << "After: Vector" << std::endl;
	std::cout << "After: ";
	auto start_vec = std::chrono::high_resolution_clock::now();
	vectorSort(_vec);
	auto end_vec = std::chrono::high_resolution_clock::now();
	std::chrono::duration<double, std::micro> vector_duration = end_vec - start_vec;
	printVector(_vec);

	//std::cout << "After: Deque" << std::endl;
	auto start_deq = std::chrono::high_resolution_clock::now();
	dequeSort(_deq);
	auto end_deq = std::chrono::high_resolution_clock::now();
	std::chrono::duration<double, std::micro> deque_duration = end_deq - start_deq;
	//printDeque(_deq);

	std::cout << "Time to process a range of " << _vec.size() 
			  << " elements with std::vector : " << vector_duration.count() << " us" << std::endl;
	std::cout << "Time to process a range of " << _deq.size() 
			  << " elements with std::deque : " << deque_duration.count()  << " us" << std::endl;

}

void PmergeMe::vectorSort(std::vector<int>& input)
{
	size_t size = input.size();
	if (size <= 1)
		return ;

	int straggler = -1;
	bool hasStraggler = (size % 2 == 1);
	
	if (hasStraggler) {
		straggler = input.back();
	}

	std::vector<std::pair<int, int>> pair;
	for (size_t i = 0; i + 1 < size; i += 2) {
		if (input[i] < input[i + 1]) {
			pair.emplace_back(input[i + 1], input[i]);
		} else {
			pair.emplace_back(input[i], input[i + 1]);
		}
	}

	std::vector<int> mainChain, pend;
	for (const auto& i : pair) {
		mainChain.push_back(i.first);
		pend.push_back(i.second);
	}

   vectorSort(mainChain);

	std::vector<size_t> insertOrder = insertionOrder(pend.size());

	for (size_t i : insertOrder) {
		if (i < pend.size())
			binaryInsert(mainChain, pend[i]);
	}
	if (hasStraggler) 
		binaryInsert(mainChain, straggler);

	input = mainChain;
}


std::vector<size_t> PmergeMe::generateJacobsthalNums(size_t n)
{
	if (n == 0)
		return {};
	
	std::vector<size_t> jacob = {0, 1};

	while (jacob.back() < n) {
		size_t next = jacob[jacob.size() - 1] + 2 * jacob[jacob.size() - 2];
		if (next >= n)
			break;
		jacob.push_back(next);
	}

	return jacob;
}

std::vector<size_t> PmergeMe::insertionOrder(size_t pendSize)
{
	if (pendSize == 0)
		return {};
		
	std::vector<size_t> jacob = generateJacobsthalNums(pendSize);
	std::vector<size_t> order;
	std::vector<bool>	used(pendSize, false);

	for (size_t i = 1; i < jacob.size(); i++) {
		if (jacob[i] < pendSize && !used[jacob[i]]) {
			order.push_back(jacob[i]);
			used[jacob[i]] = true;
		}
	}
	for (size_t i = 0; i < pendSize; i++) {
		if (!used[i])
			order.push_back(i);
	}
	return order;
}

void PmergeMe::binaryInsert(std::vector<int>& vec, int value)
{
	auto pos = std::lower_bound(vec.begin(), vec.end(), value);
	vec.insert(pos, value);
}

void PmergeMe::printVector(std::vector<int>& vec)
{
	for (int num : vec)
		std::cout << " " << num;
	std::cout << std::endl;
}

/* ~~~~~~~~~~~~~~~~~~~~~~~~~ DEQUE FUNCTIONS ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~*/

void PmergeMe::dequeSort(std::deque<int>& input)
{
	size_t size = input.size();
	if (size <= 1)
		return ;

	int straggler = -1;
	bool hasStraggler = (size % 2 == 1);
	
	if (hasStraggler) {
		straggler = input.back();
	}

	std::deque<std::pair<int, int>> pair;
	for (size_t i = 0; i + 1 < size; i += 2) {
		if (input[i] < input[i + 1]) {
			pair.emplace_back(input[i + 1], input[i]);
		} else {
			pair.emplace_back(input[i], input[i + 1]);
		}
	}

	std::deque<int> mainChain, pend;
	for (const auto& i : pair) {
		mainChain.push_back(i.first);
		pend.push_back(i.second);
	}

   dequeSort(mainChain);

	std::deque<size_t> insertOrder = insertionOrderDq(pend.size());

	for (size_t i : insertOrder) {
		if (i < pend.size())
			binaryInsertDq(mainChain, pend[i]);
	}
	if (hasStraggler) 
		binaryInsertDq(mainChain, straggler);

	input = mainChain;
}

std::deque<size_t> PmergeMe::insertionOrderDq(size_t pendSize)
{
	if (pendSize == 0)
		return {};
		
	std::deque<size_t> jacob = generateJacobsthalNumsDq(pendSize);
	std::deque<size_t> order;
	std::deque<bool>	used(pendSize, false);

	for (size_t i = 1; i < jacob.size(); i++) {
		if (jacob[i] < pendSize && !used[jacob[i]]) {
			order.push_back(jacob[i]);
			used[jacob[i]] = true;
		}
	}
	for (size_t i = 0; i < pendSize; i++) {
		if (!used[i])
			order.push_back(i);
	}
	return order;
}

void PmergeMe::binaryInsertDq(std::deque<int>& vec, int value)
{
	auto pos = std::lower_bound(vec.begin(), vec.end(), value);
	vec.insert(pos, value);
}

std::deque<size_t> PmergeMe::generateJacobsthalNumsDq(size_t n)
{
	if (n == 0)
		return {};
	
	std::deque<size_t> jacob = {0, 1};

	while (jacob.back() < n) {
		int next = jacob[jacob.size() - 1] + 2 * jacob[jacob.size() - 2];
		jacob.push_back(next);
	}

	return jacob;
}

/*void PmergeMe::printDeque(std::deque<int>& deq)
{
	for (int num : deq)
		std::cout << " " << num;
	std::cout << std::endl;
}*/


/*
Before: 

Time to process a range of 3000 elements with std::vector is: 0.00167
Time to process a range of 3000 elements with std::deque is: 0.0168

After:

Time to process a range of 3000 elements with std::vector is: 0.001585
Time to process a range of 3000 elements with std::deque is: 0.004488

*/
