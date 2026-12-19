#include <iostream>

int main(int argc, char *argv[])
{
	int	i;
	size_t	j;

	if(argc == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *"<< std::endl;
		return 0;
	}
	i = 1;
	while(argv[i])
	{
		std::string str = argv[i];
		j = 0;
		while(j < str.length())
		{
			if(std::isalpha(argv[i][j]))
				str[j] = std::toupper(argv[i][j]);
			else
				str[j] = argv[i][j];
			j++;
		}
		std::cout << str;
		i++;
	}
	return 0;
}
