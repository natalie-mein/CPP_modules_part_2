/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 13:19:10 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/19 13:19:12 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include <stack>

#define GREEN "\033[1;32m"
#define RED "\033[31m"
#define DEFAULT "\033[0;0m"

template <typename T>
class MutantStack : public std::stack<T> {

    public:
        MutantStack();
        MutantStack(const MutantStack& copy);
        MutantStack &operator=(const MutantStack& other);
        ~MutantStack();

        // so we can refer to the iterators of underlying containters
        // std::stack<T> is a protected  member of the std::stack
        // probably a deque
        typedef typename std::stack<T>::container_type::iterator iterator;
        typedef typename std::stack<T>::container_type::const_iterator const_iterator;
        typedef typename std::stack<T>::container_type::reverse_iterator reverse_iterator;
        typedef typename std::stack<T>::container_type::const_reverse_iterator const_reverse_iterator;

        iterator begin();
        iterator end();

        const_iterator begin() const;
        const_iterator end() const;

        reverse_iterator rbegin();
        reverse_iterator rend();

        const_reverse_iterator rbegin() const;
        const_reverse_iterator rend() const;

};

#include "MutantStack.tpp"
