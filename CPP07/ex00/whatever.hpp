/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/13 13:57:06 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/13 13:57:10 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

template <class T>
void swap(T &a, T &b) 
{
    T temp;
    
    temp = a;
    a = b;
    b = temp;
}

template <class T>
const T& min(const T &a, const T &b) 
{
    return (a < b ? a : b);
}

template <class T>
const T& max(T &a, T &b) 
{
    return (a > b ? a : b);
}
