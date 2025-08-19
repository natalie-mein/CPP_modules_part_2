/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 13:17:46 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/19 13:17:48 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() : _max(0){}

Span::Span(unsigned int max) : _max(max) {}

Span::Span(const Span& copy) : _max(copy._max), _vec(copy._vec) {}

Span &Span::operator=(const Span& other) 
{
    if (this != &other) {
        _max = other._max;
        _vec = other._vec;
    }

    return *this;
}

Span::~Span() {}

void Span::addNumber(int num)
{
    if (_vec.size() >= _max)
        throw std::overflow_error("Error: Container is full.");
    _vec.push_back(num);
}

void Span::addManyNumbers(std::vector<int>::iterator start, std::vector<int>::iterator end)
{
    if (_vec.size() + std::distance(start, end) > _max)
        throw std::overflow_error("Error: Range is too large.");
    
    _vec.insert(_vec.end(), start, end);
}

unsigned int Span::shortestSpan()
{
    if (_vec.size() <= 1)
        throw std::domain_error("Error: Not enough items in container.");

    std::vector<int> temp = _vec;
    std::sort(temp.begin(), temp.end());

    std::vector<int> diffs(temp.size());
    std::adjacent_difference(temp.begin(), temp.end(), diffs.begin());
    
    auto minimum = std::min_element(std::next(diffs.begin()), diffs.end());

    return (static_cast<unsigned int>(*minimum));
}

unsigned int Span::longestSpan()
{
    if (_vec.size() <= 1)
        throw std::domain_error("Error: Not enough items in container.");

    auto [minimum, maximum] = std::minmax_element(_vec.begin(), _vec.end());

    return (static_cast<unsigned int>(*maximum - *minimum));
}
