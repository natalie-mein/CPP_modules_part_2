/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 13:13:53 by nmeintje          #+#    #+#             */
/*   Updated: 2025/07/24 13:13:55 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <fstream>
#include <map>
#include <string>
#include <regex>
#include <cctype>

class BitcoinExchange {

    private:
        std::map<std::string, double> _priceMap;

    public:
        BitcoinExchange();
        BitcoinExchange(const BitcoinExchange& copy);
        BitcoinExchange &operator=(const BitcoinExchange& other);
        ~BitcoinExchange();

        bool isValidDate(const std::string& date) const;
        bool isValidValue(const std::string& valueStr, double& value) const;
        bool isPositiveValue(const std::string& valueStr, double& value) const;
        bool isNumeric(const std::string& str) const;
        std::string trim(const std::string& str) const;

        void readDatabase(const std::string& filename);
        void parseFile(const std::string& filename);
};
