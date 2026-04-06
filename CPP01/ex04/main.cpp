#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

void replace(std::string fileName, std::string s1, std::string s2)
{

}


int main(int argc, char *argv[])
{
	if (argc != 4)
	{
		std::cout << "Invalid Argument Count"<< std::endl;
		return 1;
	}
	if(!argv[2][0] || !argv[3][0])
		return 1;
	std::ifstream srcFile(argv[1]);
	if(!srcFile.is_open())
	{
		std::cout << "Invalid Filename" << std::endl;
		return 1;
	}
	std::string newFile = argv[1];
	newFile.append(".replace");

	std::stringstream streamBuffer;
	size_t pos = 0 ;
	std::string oldWord = argv[2];
	std::string newWord = argv[3];
	streamBuffer << srcFile.rdbuf();
	srcFile.close();
	std::string content = streamBuffer.str();
	while((pos = content.find(oldWord, 0)) != std::string::npos )
	{
		std::cout <<  "found at pos : " << std::endl << pos;
		content.erase(pos, oldWord.length());
		content.insert(pos, newWord);
		pos+= newWord.length();
	}
	std::ofstream destFile(newFile);
	destFile.close();
	destFile << content;
	// replace(argv[1],argv[2], argv[3]);
	return 0;
}

