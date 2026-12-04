#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{

}

ScalarConverter::ScalarConverter(const ScalarConverter &s)
{
	(void)s;
}


ScalarConverter &ScalarConverter::operator=(const ScalarConverter &s)
{
	(void)s;
	return *this;
}

void trimSpaces(std::string &literal)
{
	if(literal.size() == 1)
		return;
	while (literal[0] == ' ')
		literal.erase(0, 1);
	while (literal[literal.size() -1] == ' ')
		literal.erase(literal.size() -1, 1);

}

void handleChar(const char & c)
{
	if(std::isprint((static_cast<unsigned char>(c))))
		std::cout << "char: '" << c << "'\n";
	else
		std::cout << "char: Non displayable" << "\n";
	std::cout << "int: " << static_cast<int>(c) << "\n"
			  << "float: " << static_cast<float>(c) << "f\n"
			  << "double: "<< static_cast<double>(c) << std::endl;
}


void handleNumber(std::string &literal)
{
	std::stringstream convert(literal.c_str());
	char *end = NULL;
	double d;
	float f;
	int i;
	if(literal.find('.') != std::string::npos)
	{
		if(literal.find('f') != std::string::npos)
		{
			convert >> f;
			handleFloat(f);
		}
		else
		{
			d = std::strtod(literal.c_str(), &end);
			handleDouble(d);
		}
	}
	else
	{
		convert >> i;
		handleInt(i);
	}

}

void handleInt(int &num)
{
	if( num <= std::numeric_limits<char>::max() && num >=0)
	{
		if(std::isprint(static_cast<unsigned char>(num)))
			std::cout << "char: '" << static_cast<char>(num) << "'\n";
		else
			std::cout << "char: Non displayable" << "\n";
	}
	else
		std::cout << "char: impossible" << "\n";
	if( num <= std::numeric_limits<int>::max() &&  num >= std::numeric_limits<int>::min())
		std::cout << "int: " << static_cast<int>(num) << "\n";
	else
		std::cout << "int: impossible" << "\n";
	if(num <= std::numeric_limits<float>::max() &&  num >= -std::numeric_limits<float>::max())
		std::cout << "float: " << static_cast<float>(num) << "f\n";
	else
		std::cout << "float: impossible" << "\n";
	std::cout << "double: "<< static_cast<double>(num) << std::endl;
}



void handleFloat(float &num)
{
	if( num <= std::numeric_limits<char>::max() && num >=0)
	{
		if(std::isprint(static_cast<unsigned char>(num)))
			std::cout << "char: '" << static_cast<char>(num) << "'\n";
		else
			std::cout << "char: Non displayable" << "\n";
	}
	else
		std::cout << "char: impossible" << "\n";
	if( num <= std::numeric_limits<int>::max() &&  num >= std::numeric_limits<int>::min())
		std::cout << "int: " << static_cast<int>(num) << "\n";
	else
		std::cout << "int: impossible" << "\n";
	if(num <= std::numeric_limits<float>::max() &&  num >= -std::numeric_limits<float>::max())
		std::cout << "float: " << static_cast<float>(num) << "f\n";
	else
		std::cout << "float: impossible" << "\n";
	std::cout << "double: "<< static_cast<double>(num) << std::endl;
}


void handleDouble(double &num)
{
	if( num <= std::numeric_limits<char>::max() && num >=0)
	{
		if(std::isprint(static_cast<unsigned char>(num)))
			std::cout << "char: '" << static_cast<char>(num) << "'\n";
		else
			std::cout << "char: Non displayable" << "\n";
	}
	else
		std::cout << "char: impossible" << "\n";
	if( num <= std::numeric_limits<int>::max() &&  num >= std::numeric_limits<int>::min())
		std::cout << "int: " << static_cast<int>(num) << "\n";
	else
		std::cout << "int: impossible" << "\n";
	if(num <= std::numeric_limits<float>::max() &&  num >= -std::numeric_limits<float>::max())
		std::cout << "float: " << static_cast<float>(num) << "f\n";
	else
		std::cout << "float: impossible" << "\n";
	std::cout << "double: "<< static_cast<double>(num) << std::endl;
}

bool isNumber(const std::string &literal, double &number)
{
	char *end = NULL;
	errno = 0;
	if(literal.find('x') != std::string::npos || literal.find('X') != std::string::npos)
		return false;
	number = std::strtod(literal.c_str(), &end);
	if(end == literal.c_str())
		return false;
	if(*end == 'f' && std::strlen(end) != 1)
		return false;
	if(*end != 'f' && *end != '\0')
		return false;
	if(errno == ERANGE)
	{
		std::cout << "char: impossible" << "\n"
				  << "int:  impossible" << "\n"
				  << "float:  impossible" << "\n"
				  << "double:  impossible" << std::endl;
		throw std::runtime_error("");
	}
	return true;
}

void ScalarConverter::convert(const std::string &argv)
{
	double Number;
	size_t length;
	std::string literal;

	literal = argv;
	trimSpaces(literal);
	length = literal.size();
	if(literal.find(' ') != std::string::npos && length != 1)
		throw std::runtime_error("invalid literal");
	std::cout << std::fixed << std::setprecision(1);
	if(length == 1 && !std::isdigit(static_cast<unsigned char>(literal[0])))
		handleChar(literal[0]);
	else if (isNumber(literal, Number))
		handleNumber(literal);
	else
		throw std::runtime_error("invalid literal");

}

ScalarConverter::~ScalarConverter()
{

}
