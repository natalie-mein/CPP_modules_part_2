/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 11:54:50 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/17 11:54:55 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include "Array.hpp"

template <typename T>
Array<T>::Array() : _array(nullptr), _size(0) {}

template <typename T>
Array<T>::~Array() { delete[] _array; }

template <typename T>
Array<T>::Array(unsigned int n)
{
	_size = n;
	_array = new T[n];
}

template <typename T>
Array<T>::Array(const Array<T> &copy)
{
	_size = copy._size;
	
	if (_size > 0) {
		_array = new T[_size];
		for (unsigned int i = 0; i < _size; i++)
			_array[i] = copy._array[i];
	} else {
		_array = nullptr;
	}
}

template <typename T>
Array<T> &Array<T>::operator=(const Array<T> &other)
{
	if (this != &other) {
		delete[] _array;
		_size = other._size;
		if (_size > 0) {
			_array = new T[_size];
			for (unsigned int i = 0; i < _size; i++)
				this->_array[i] = other._array[i];
		} else {
		_array = nullptr;
		}
	}
	return *this;
}

template <typename T>
T& Array<T>::operator[](unsigned int element)
{
	if (element >= _size)
		throw std::out_of_range("Index out of range");
	return _array[element];
}

template <typename T>
const T& Array<T>::operator[](unsigned int element) const
{
	if (element >= _size)
		throw std::out_of_range("Index out of range");
	return _array[element];
}

template <typename T>
unsigned int	Array<T>::size() const
{
	return this->_size;
}
