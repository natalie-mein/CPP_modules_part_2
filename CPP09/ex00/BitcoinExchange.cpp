/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 13:13:36 by nmeintje          #+#    #+#             */
/*   Updated: 2025/07/24 13:13:44 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange() {}

BitcoinExchange::BitcoinExchange(const BitcoinExchange& copy) : _priceMap(copy._priceMap) {}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange& other) 
{
	if (this != &other) {
		_priceMap = other._priceMap;
	}

	return *this;
}

BitcoinExchange::~BitcoinExchange() {}

void BitcoinExchange::readDatabase(const std::string& filename)
{
	if (filename.size() < 4 || filename.substr(filename.size() - 4) != ".csv")
		throw std::runtime_error("Invalid file format: expected .csv file");
	
	std::ifstream file(filename.c_str());
	if (!file.is_open())
		throw std::runtime_error("Could not open database file.");
	
	std::string line;
	if (!std::getline(file, line) || line != "date,exchange_rate")
		throw std::runtime_error("Invalid header");
	
	std::regex dateRegex(R"(^\d{4}-\d{2}-\d{2}$)");
	std::string date, priceStr;
	double price;

	while (std::getline(file, line)) {
		if (line.empty())
			continue;
		
		std::istringstream ss(line);
		if (!std::getline(ss, date, ',') || !std::getline(ss, priceStr))
			throw std::runtime_error("Malformed line: " + line);
		
		if (!std::regex_match(date, dateRegex))
			throw std::runtime_error("Invalid date format in database: " + date);
		
		try {
			price = std::stod(priceStr);
		} catch (...) {
			throw std::runtime_error("Invalid price in database: " + priceStr);
		}

		if (!_priceMap.insert({date, price}).second)
			throw std::runtime_error("Duplicate date in database: " + date);
	}
}

void BitcoinExchange::parseFile(const std::string& filename)
{
	std::ifstream file(filename.c_str());
	if (!file.is_open())
		throw std::runtime_error("Could not open input file.");
	
	std::string line;
	if (!std::getline(file, line) || line != "date | value")
		throw std::runtime_error("Invalid header. Expected: 'date | value'");
	
	while (std::getline(file, line)) {
		if (line.empty())
			continue;
		
		std::string::size_type separator = line.find('|');
		if (separator == std::string::npos)
			std::cout << "Error: bad input => " << line << std::endl;
		else {
			std::string date = trim(line.substr(0, separator));
			std::string valueStr = trim(line.substr(separator + 1));
			
			double value;
			if (!isValidDate(date))
				std::cout << "Error: bad input => " << date << std::endl;
			else if (!isNumeric(valueStr))
				std::cout << "Error: bad input => " << valueStr << std::endl;
			else if (!isPositiveValue(valueStr, value))
				std::cout << "Error: not a positive number." << std::endl;
			else if (!isValidValue(valueStr, value))
				std::cout << "Error: too large a number." << std::endl;
 			else {
				std::map<std::string, double>::const_iterator it = _priceMap.lower_bound(date);

				if (it == _priceMap.end() || it->first != date) {
					if (it == _priceMap.begin()) {
						std::cout << "Error: no exchange rate available for or before: " << date << std::endl;
						continue;
					}
					--it;
				}
				double exchangeRate = it->second;
				double result = value * exchangeRate;

				std::cout << date << " => " << value << " = " << result << std::endl;
			}
		}
	}
}

bool BitcoinExchange::isNumeric(const std::string& str) const
{
	if (str.empty())
		return false;
	
	std::istringstream iss(str);
	double d;
	char c;
	return (iss >> d) && !(iss >> c);
}

bool BitcoinExchange::isValidDate(const std::string& date) const
{
	if (date.size() != 10 || date[4] != '-' || date[7] != '-')
		return false;

	int year, month, day;
	try {
		year = std::stoi(date.substr(0, 4));
		month = std::stoi(date.substr(5, 2));
		day = std::stoi(date.substr(8, 2));
	} catch (...) {
		return false;
	}

	if (month < 1 || month > 12 || day < 1 || day > 31)
		return false;
	
	static const int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	int maxDay = daysInMonth[month - 1];
	if (month == 2 && ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0))
		maxDay = 29;
	
	return day <= maxDay;
}

bool BitcoinExchange::isValidValue(const std::string& valueStr, double& value) const
{
	try {
		value = std::stod(valueStr);
	} catch (...) {
		return false;
	}

	return value <= 1000.0;
}

bool BitcoinExchange::isPositiveValue(const std::string& valueStr, double& value) const
{
	try {
		value = std::stod(valueStr);
	} catch (...) {
		return false;
	}

	return value >= 0.0;
}

std::string BitcoinExchange::trim(const std::string& str) const
{
	size_t start = str.find_first_not_of(" \t");
	size_t end = str.find_last_not_of(" \t");

	if (start == std::string::npos || end == std::string::npos)
		return "";
	
	return str.substr(start, end - start + 1);
}
