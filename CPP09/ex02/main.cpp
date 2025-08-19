/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 13:16:13 by nmeintje          #+#    #+#             */
/*   Updated: 2025/07/24 13:16:17 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

int main(int argc, char **argv)
{
	if (argc < 3) {
		std::cerr << "Error: too few items to sort.\n" 
				  << "Usage: ./PmergeMe 3 2 5 1 ..." << std::endl;
		return 1;
	}

	try {
		PmergeMe pmm(argc, argv);
		
		pmm.sort();
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
		return 1;
	}

	return 0;
}
