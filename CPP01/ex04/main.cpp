#include <iostream>
#include <fstream>

int main(int argc, char *argv[])
{
	if (argc !=4)
	{
		std::cout << "Invalid Argument Count"<< std::endl;
		return 1;
	}
	std::ifstream srcFile(argv[1]);
	if(!srcFile.is_open())
	{
		std::cout << "Invalid Filename " << std::endl;
		return 1;
	}
	std::string newFile = argv[1];
	newFile.append(".replace");
	std::ofstream outputFile(newFile);


	std::string line;
	while(std::getline(srcFile, line))
	{
		outputFile << line << '\n';
	}
	return 0;
}

