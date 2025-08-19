/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   IdentifyBase.cpp                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/06 14:34:58 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/06 14:35:00 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "IdentifyBase.hpp"
#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base    *generate(void) 
{
    int randNum = std::rand() % 3;

    if (randNum == 0) {
        std::cout << "Randomly generated A" << std::endl;
        return new A;
    }
        
    else if (randNum == 1) {
        std::cout << "Randomly generated B" << std::endl;
        return new B;
    }
        
    else if (randNum == 2) {
        std::cout << "Randomly generated C" << std::endl;
        return new C;
    }
        
    else
        return nullptr;
}

void    identify(Base* p)
{
    if (!p) {
        std::cout << RED << "Error: p is a null pointer" << DEFAULT << std::endl;
    }

    std::cout << "The actual type of the object pointed to by 'p' is: ";

    if (dynamic_cast<A*>(p))
        std::cout << "A" << std::endl;

    else if (dynamic_cast<B*>(p))
        std::cout << "B" << std::endl;

    else if (dynamic_cast<C*>(p))
        std::cout << "C" << std::endl;

    else
        std::cout << RED << "Unknown" << DEFAULT << std::endl;
}

void    identify(Base& p)
{
    std::cout << "The actual type of the object referenced by 'p' is: ";
    try {
        A &a = dynamic_cast<A&>(p);
        (void)a;
        std::cout << "A" << std::endl;
    }
    catch (std::bad_cast &e) {
        try {
            B &b = dynamic_cast<B&>(p);
            (void)b;
            std::cout << "B" << std::endl;
        }
        catch (std::bad_cast &e) {
            try {
                C &c = dynamic_cast<C&>(p);
                (void)c;
                std::cout << "C" << std::endl;
            }
            catch (std::bad_cast &e){
                std::cerr << RED << "Unknown: " << e.what() << DEFAULT << std::endl;
            }
        }
    }
}