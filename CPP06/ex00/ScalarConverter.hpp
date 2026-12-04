#ifndef SCALAR_HPP
#define SCALAR_HPP

#include <string>
#include <stdexcept>
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <cerrno>
#include <limits>
#include <cmath>
#include <cstring>
#include <sstream>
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
	void trimSpaces(std::string &literal);
	void handleChar(const char & c);
	void handleDouble(double &num);
	void handleFloat(float &num);
	void handleInt(int &num);

#endif
