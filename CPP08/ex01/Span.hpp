/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 13:17:34 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/19 13:17:35 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include <vector>
#include <algorithm>
#include <stdexcept>
#include <numeric>
#include <iterator>


#define BLUE "\033[1;34m"
#define RED "\033[31m"
#define DEFAULT "\033[0;0m"


class Span {

	private:
		unsigned int		_max;
		std::vector<int>	_vec;

	public:
		Span();
		Span(unsigned int max);
		Span(const Span& copy);
		Span &operator=(const Span& other);
		~Span();

		void addNumber(int num); // adds a single number to the span
		void addManyNumbers(std::vector<int>::iterator start, std::vector<int>::iterator end); // adds many numbers to the span
		unsigned int shortestSpan(); // finds the shortest span - distance - between numbers
		unsigned int longestSpan(); // finds the longest distance between numbers
};
