/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/05 16:59:15 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/05 16:59:16 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include "Data.hpp"

int main()
{
    std::cout << BLUE << "\n******************************************" << std::endl;
	std::cout << "         Data Struct Initialization:           " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

    Data    user1;

    user1.name = "Kovacz";
    user1.age = 42;
    std::cout << "User Data (address held by &user): " << &user1 << std::endl;
    std::cout << "User name: " << user1.name << ", age: " << user1.age << std::endl;

    std::cout << BLUE << "\n******************************************" << std::endl;
	std::cout << "          Serializer Tests:           " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

    uintptr_t serial = Serializer::serialize(&user1);
    std::cout << "Pointer to unsigned integer conversion: " << std::endl;
    std::cout << "[ Serialized ] " << std::endl;
    std::cout << "[ uintptr_t type ] " << serial << std::endl;
    
    std::cout << BLUE << "\n******************************************" << std::endl;
	std::cout << "          Deserializer Tests:           " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

    Data* deserial = Serializer::deserialize(serial);
    std::cout << "Unsigned integer to pointer conversion: " << std::endl;
    std::cout << "[ Deserialized ] " << std::endl;
    std::cout << "[ pointer type (Data*)] " << deserial << std::endl;

    std::cout << BLUE << "\n******************************************" << std::endl;
	std::cout << "                  Checks:           " << std::endl;
	std::cout << "******************************************" << DEFAULT << std::endl;

    if (&user1 == deserial) {
        std::cout << YELLOW << "Success! Pointers are the same!" << DEFAULT << std::endl;
        std::cout << "[ user1 name and age] " << user1.name << ", " << user1.age << std::endl;
        std::cout << "[ deserial name and age ] " << deserial->name << ", " << deserial->age << std::endl;
    }
    else
        std::cout << RED << "Failure! Pointers are different" << DEFAULT << std::endl;

    return 0;
}
