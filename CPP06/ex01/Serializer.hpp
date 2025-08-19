/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/23 14:38:12 by nmeintje          #+#    #+#             */
/*   Updated: 2025/05/23 14:38:13 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include <cstdint> //for uintptr_t type

/*uintptr_t - an unsigned integer type with the property that any valid pointer 
to void can be converted to this type, then converted back to pointer to void, 
and the result will compare equal to the original pointer"*/

#define BLUE "\033[1;34m"
#define YELLOW "\033[33m"
#define RED "\033[31m"
#define DEFAULT "\033[0;0m"

#include "Data.hpp"

class Serializer {
    
    private:
        
        Serializer() = delete;
        Serializer(const Serializer& copy) = delete;
        Serializer &operator=(const Serializer& other) = delete;
        ~Serializer() = delete;
    
    
    public:

        static uintptr_t serialize(Data* ptr);
        static Data* deserialize(uintptr_t raw);
};

