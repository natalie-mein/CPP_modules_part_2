/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 11:54:50 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/17 11:54:55 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <exception>
#include <iostream>

#define GREEN "\033[1;32m"
#define DEFAULT "\033[0;0m"
#define RED "\033[31m"

template <typename T>
class Array {

	private:
		T           *_array;
		unsigned int  _size;

	public:
		Array(void);
		Array(unsigned int n);
		Array(const Array& copy);
		Array &operator=(const Array& other);
		~Array();

		T& operator[](unsigned int element);
		const T& operator[](unsigned int element) const;

		unsigned int	size() const;
};

#include "Array.tpp"

