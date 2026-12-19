#include <iostream>
#include <fstream>
#include <sstream>

int replace(char *src, std::string fileName, std::string oldWord, std::string newWord)
{
	std::ifstream srcFile(src);
	if(!srcFile.is_open())
	{
		std::cout << "Invalid File" << std::endl;
		return 0;
	}
	std::stringstream streamBuffer;
	size_t pos = 0 ;
	streamBuffer << srcFile.rdbuf();
	srcFile.close();
	std::string content = streamBuffer.str();
	while((pos = content.find(oldWord, pos)) != std::string::npos )
	{
		content.erase(pos, oldWord.length());
		content.insert(pos, newWord);
		pos+= newWord.length();
	}
	std::ofstream destFile(fileName.c_str());
	if(!destFile.is_open())
	{
		std::cout << "Failed to open .replace File" << std::endl;
		return 0;
	}
	destFile << content;
	destFile.close();
	return 1;
}


int main(int argc, char *argv[])
{
	if (argc != 4)
	{
		std::cout << "Invalid Argument Count"<< std::endl;
		return 1;
	}
	if(!argv[2][0])
		return 1;
	std::string oldWord = argv[2];
	std::string newWord = argv[3];
	std::string fileName = argv[1];
	fileName.append(".replace");
	if(replace(argv[1], fileName, oldWord, newWord) == 0)
		return 1;
	return 0;
}

