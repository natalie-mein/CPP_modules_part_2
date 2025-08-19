/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/06 13:40:55 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/06 13:40:57 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include "IdentifyBase.hpp"
#include <ctime>

int main()
{
    std::srand(time(0));
    std::cout << GREEN << "\n******************************************" << std::endl;
	std::cout << "         Identify Real Type Tests:           " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

    for (int i = 0; i < 5; i++)
    {
        Base *ptr = generate();
        Base &ref = *ptr;
        identify(ptr);
        identify(ref);
        delete ptr;
        std::cout << GREEN << "\n******************************************" << DEFAULT << std::endl;
    }
    
    return 0;
}