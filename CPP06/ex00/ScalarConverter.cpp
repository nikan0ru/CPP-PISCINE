#include "ScalarConverter.hpp"


static void handleChar(const char &c);
static void handleNumber(std::string &literal);
static void handleInt(std::stringstream &convert, std::string & literal);
static void handleFloat(std::stringstream &convert, std::string &literal);
static void handleDouble(std::string &literal);
static void handlePseudo(const std::string &literal);
static bool isPseudo(const std::string &literal);
static bool isNumber(std::string & literal);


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
		handleFloat(convert, literal);
	else if (literal.find('.') != std::string::npos)
		handleDouble(literal);
	else
		handleInt(convert, literal);
}

void handleInt(std::stringstream &convert, std::string & literal)
{
	int num;

	num = 0;
	convert >> num;
	if (convert.fail())
	{
		handleDouble(literal);
		return;
	}
	if (num <= 127 && num >= 0)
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

void handleFloat(std::stringstream &convert, std::string &literal)
{
	float num;

	num = 0;
	convert >> num;
	if (convert.fail())
	{
		std::string f = literal.substr(0,literal.size() -1);
		handleDouble(f);
		return;
	}
	if (num <= 127 && num >= 0)
	{
		if (std::isprint(static_cast<unsigned char>(num)))
			std::cout << "char: '" << static_cast<char>(num) << "'\n";
		else
			std::cout << "char: Non displayable" << "\n";
	}
	else
		std::cout << "char: impossible" << "\n";
	if (num < 2147483648.0f && num >= -2147483648.0f)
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
	if (num <= 127 && num >= 0)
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

void handlePseudo(const std::string &literal)
{
	float f;
	double d;
	char sign;

	std::cout << "char: impossible\n";
	std::cout << "int: impossible\n";
	if (literal.find("inf") != std::string::npos)
	{
		sign = literal[0] == '-' ? '-' : '+';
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
		f = std::numeric_limits<float>::quiet_NaN();
		if (std::numeric_limits<float>::has_quiet_NaN)
			std::cout << "float: " << f << "f\n";
		else
			std::cout << "float: impossible\n";
		d = std::numeric_limits<double>::quiet_NaN();
		if (std::numeric_limits<double>::has_quiet_NaN)
			std::cout << "double: " << d << '\n';
		else
			std::cout << "double: impossible\n";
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

static bool isNumber(std::string & literal)
{
	size_t i;
	size_t length;
	size_t digitCount;
	bool dot;

	dot = false;
	length = literal.size();
	digitCount = 0;
	i = 0;
	if(literal[i] =='-' || literal[i] == '+' )
	{
		i++;
	}
	while (i < length)
	{
		if(literal[i] == '.' && !dot)
		{
			dot = true;
			i++;
		}
		else if( std::isdigit(static_cast<unsigned char> (literal[i])))
		{
			i++;
			digitCount++;
		}
		else
			break;
	}
	if(digitCount == 0)
		return false;
	if( i < length && literal[i] == 'f' && dot)
		i++;
	return i == length;
}



void ScalarConverter::convert(const std::string &argv)
{
	size_t length;
	std::string literal;
	literal = argv;
	length = literal.size();
	if (length == 0 || (literal.find_first_of(" \t\n\r\v", 0) != std::string::npos && length != 1))
		throw std::runtime_error("invalid literal");
	std::cout << std::fixed << std::setprecision(1);
	if (length == 1 && !std::isdigit(static_cast<unsigned char>(literal[0])))
		handleChar(literal[0]);
	else if (isPseudo(literal))
		handlePseudo(literal);
	else if (isNumber(literal))
		handleNumber(literal);
	else
		throw std::runtime_error("invalid literal");
}

ScalarConverter::~ScalarConverter()
{
}
