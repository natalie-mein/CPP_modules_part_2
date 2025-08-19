/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 11:03:38 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/16 11:03:40 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream> 

#define CYAN "\033[1;36m"
#define DEFAULT "\033[0;0m"

template <class T>
void    iter(T *array, size_t len, void(*function)(T &))
{
    if (!array || !function) {
        std::cout << "Error: Empty array or null function" << std::endl;
        return ;
    }
    for (size_t i = 0; i < len; i++)
        function(array[i]);
}

template <class T>
void    iter(T *array, size_t len, void(*function)(const T &))
{
    if (!array || !function) {
        std::cout << "Error: Empty array or null function" << std::endl;
        return ;
    }
    for (size_t i = 0; i < len; i++)
        function(array[i]);
}