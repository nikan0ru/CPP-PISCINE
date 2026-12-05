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

void handleChar(const char &c)
{
	if (std::isprint((static_cast<unsigned char>(c))))
		std::cout << "char: '" << c << "'\n";
	else
		std::cout << "char: Non displayable" << "\n";
	std::cout << "int: " << static_cast<int>(c) << "\n"
			  << "float: " << static_cast<float>(c) << "f\n"
			  << "double: " << static_cast<double>(c) << std::endl;
}

void handleNumber(std::string &literal)
{
	std::stringstream convert(literal.c_str());

	if (literal.find('f') != std::string::npos)
		handleFloat(convert);
	else if (literal.find('.') != std::string::npos)
		handleDouble(literal);
	else
		handleInt(convert);
}

void handleInt(std::stringstream &convert)
{
	int num;

	convert >> num;
	if (convert.fail())
	{
		std::cout << "char: impossible\n"
				  << "int: impossible\n"
				  << "float: impossible\n"
				  << "double: impossible" << std::endl;
		return;
	}
	if (num <= std::numeric_limits<char>::max() && num >= 0)
	{
		if (std::isprint(static_cast<unsigned char>(num)))
			std::cout << "char: '" << static_cast<char>(num) << "'\n";
		else
			std::cout << "char: Non displayable" << "\n";
	}
	else
		std::cout << "char: impossible" << "\n";
	if (num <= std::numeric_limits<int>::max() && num >= std::numeric_limits<int>::min())
		std::cout << "int: " << static_cast<int>(num) << "\n";
	else
		std::cout << "int: impossible" << "\n";
	if (num <= std::numeric_limits<float>::max() && num >= -std::numeric_limits<float>::max())
		std::cout << "float: " << static_cast<float>(num) << "f\n";
	else
		std::cout << "float: impossible" << "\n";
	std::cout << "double: " << static_cast<double>(num) << std::endl;
}

void handleFloat(std::stringstream &convert)
{
	float num;

	convert >> num;
	if (convert.fail())
	{
		std::cout << "char: impossible\n"
				  << "int: impossible\n"
				  << "float: impossible\n"
				  << "double: impossible" << std::endl;
		return;
	}
	if (num <= std::numeric_limits<char>::max() && num >= 0)
	{
		if (std::isprint(static_cast<unsigned char>(num)))
			std::cout << "char: '" << static_cast<char>(num) << "'\n";
		else
			std::cout << "char: Non displayable" << "\n";
	}
	else
		std::cout << "char: impossible" << "\n";
	if (num < 2147483648.0f  && num >= -2147483648.0f)
		std::cout << "int: " << static_cast<int>(num) << "\n";
	else
		std::cout << "int: impossible" << "\n";
	if (num <= std::numeric_limits<float>::max() && num >= -std::numeric_limits<float>::max())
		std::cout << "float: " << static_cast<float>(num) << "f\n";
	else
		std::cout << "float: impossible" << "\n";
	std::cout << "double: " << static_cast<double>(num) << std::endl;
}

void handleDouble(std::string &literal)
{
	double num;
	char *end = NULL;

	errno = 0;
	num = std::strtod(literal.c_str(), &end);
	if (*end != '\0' || errno == ERANGE)
	{
		std::cout << "char: impossible\n"
				  << "int: impossible\n"
				  << "float: impossible\n"
				  << "double: impossible" << std::endl;
		return;
	}
	if (num <= std::numeric_limits<char>::max() && num >= 0)
	{
		if (std::isprint(static_cast<unsigned char>(num)))
			std::cout << "char: '" << static_cast<char>(num) << "'\n";
		else
			std::cout << "char: Non displayable" << "\n";
	}
	else
		std::cout << "char: impossible" << "\n";
	if (num <= std::numeric_limits<int>::max() && num >= std::numeric_limits<int>::min())
		std::cout << "int: " << static_cast<int>(num) << "\n";
	else
		std::cout << "int: impossible" << "\n";
	if (num <= std::numeric_limits<float>::max() && num >= -std::numeric_limits<float>::max())
		std::cout << "float: " << static_cast<float>(num) << "f\n";
	else
		std::cout << "float: impossible" << "\n";
	std::cout << "double: " << static_cast<double>(num) << std::endl;
}

bool isNumber(const std::string &literal, double &number)
{
	char *end = NULL;
	errno = 0;

	if (literal.find('x') != std::string::npos || literal.find('X') != std::string::npos || literal.find('(') != std::string::npos
	|| literal.find('e') != std::string::npos || literal.find('E') != std::string::npos)
		return false;
	number = std::strtod(literal.c_str(), &end);
	if (end == literal.c_str())
		return false;
	if (*end == 'f' && std::strlen(end) != 1)
		return false;
	if (*end != 'f' && *end != '\0')
		return false;
	if (errno == ERANGE)
	{
		std::cout << "char: impossible\n"
				  << "int: impossible\n"
				  << "float: impossible\n"
				  << "double: impossible" << std::endl;
		return false;
	}
	return true;
}

void handlePseudo(const std::string &literal)
{
	char c;
	int i;
	float f;
	double d;
	char sign;
	std::string flt;

	if (literal.find("inf") != std::string::npos)
	{
		sign = literal[0] == '-' ? '-' : '+';
		c = std::numeric_limits<char>::infinity();
		if (std::numeric_limits<char>::has_infinity)
			std::cout << "char: '" << c << "'\n";
		else
			std::cout << "char: impossible\n";
		i = std::numeric_limits<int>::infinity();
		if (std::numeric_limits<int>::has_infinity)
			std::cout << "int: '" << i << "'\n";
		else
			std::cout << "int: impossible\n";
		f = std::numeric_limits<float>::infinity();
		if (std::numeric_limits<float>::has_infinity)
			std::cout << "float: " << sign << f << "f\n";
		else
			std::cout << "float: impossible\n";
		d = std::numeric_limits<double>::infinity();
		if (std::numeric_limits<double>::has_infinity)
			std::cout << "double: " << sign << d << '\n';
		else
			std::cout << "double: impossible\n";
	}
	else if (literal.find("nan") != std::string::npos)
	{
		flt = literal.find("f") != std::string::npos ? "f\n" : "\n";
		sign = literal[0] == '-' ? '-' : '+';
		c = std::numeric_limits<char>::quiet_NaN();
		if (std::numeric_limits<char>::has_quiet_NaN)
			std::cout << "char: '" << c << "'\n";
		else
			std::cout << "char:  impossible\n";
		i = std::numeric_limits<int>::quiet_NaN();
		if (std::numeric_limits<int>::has_quiet_NaN)
			std::cout << "int:  '" << i << "'\n";
		else
			std::cout << "int:  impossible\n";
		f = std::numeric_limits<float>::quiet_NaN();
		if (std::numeric_limits<float>::has_quiet_NaN)
			std::cout << "float:  " << f << "f\n";
		else
			std::cout << "float:  impossible\n";
		d = std::numeric_limits<double>::quiet_NaN();
		if (std::numeric_limits<double>::has_quiet_NaN)
			std::cout << "double:  " << d << '\n';
		else
			std::cout << "double:  impossible\n";
	}
}

bool isPseudo(const std::string &literal)
{
	const std::string pseudos[8] = {"inf", "+inf", "-inf", "inff", "+inff", "-inff", "nan", "nanf"};
	for (size_t i = 0; i < 8; i++)
	{
		if (pseudos[i] == literal)
			return true;
	}
	return false;
}

void ScalarConverter::convert(const std::string &argv)
{
	double Number;
	size_t length;
	std::string literal;

	literal = argv;
	length = literal.size();
	if (literal.find_first_of(" \t\n\r\v", 0) != std::string::npos && length != 1)
		throw std::runtime_error("invalid literal");
	std::cout << std::fixed << std::setprecision(1);
	if (length == 1 && !std::isdigit(static_cast<unsigned char>(literal[0])))
		handleChar(literal[0]);
	else if (isPseudo(literal))
		handlePseudo(literal);
	else if (isNumber(literal, Number) && !isPseudo(literal))
		handleNumber(literal);
	else
		throw std::runtime_error("invalid literal");
}

ScalarConverter::~ScalarConverter()
{
}
