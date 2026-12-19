#ifndef SCALAR_HPP
#define SCALAR_HPP

#include <string>
#include <stdexcept>
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <limits>
#include <sstream>
#include <cerrno>
#include <cctype>
class ScalarConverter
{
	private:
	ScalarConverter();
	ScalarConverter(const ScalarConverter & s);
	ScalarConverter & operator=(const ScalarConverter & s);
	~ScalarConverter();
	public:
	static void convert(const std::string &literal);

};

#endif
