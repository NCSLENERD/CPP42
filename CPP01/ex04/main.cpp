#include <fstream>
#include <string>
#include <iostream>
#include <sstream>

int main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cerr << "Invalid number of arguments." << std::endl;
		return 1;
	}

	std::string name = argv[1];
	std::string const new_name = name + ".replace";
	std::ifstream ReadFile(argv[1]); // Lire le fichier 
	std::string s1 = argv[2];
	std::string s2 = argv[3];
	std::string result = "";

	if(!ReadFile.is_open())
	{
		std::cerr << "Error when opening the first file." << std::endl;
		return 1;
	}

	std::stringstream getContent;
	getContent << ReadFile.rdbuf(); //stock le contenu dans content
	std::string content = getContent.str();

	if (s1.length() ==	0)
		result = content;

	else
	{
		size_t found = 0;
		size_t start = 0;

		while(1)
		{
			found = content.find(s1,start);
			if (found == std::string::npos)
				break;
			result = result + content.substr(start,found - start) + s2;
			start = found + s1.length();
		}
		result = result + content.substr(start);
	}

	std::ofstream File(new_name.c_str());
	if(!File.is_open())
	{
		std::cerr << "Error when opening the new file." << std::endl;
		return 1;
	}

	File << result;
	File.close();
	return 0;
}
//./main inconnu.txt nicolas nico // non existent file
//./main inconnu.txt  // non existent file 
//./main inconnu.txt nicolas // non existent file
//./main test.txt nicolas nico nico // too many args
//./main test.txt nicolas  // too few args
//./main test.txt "" nico  // s1 empty
//./main test.txt nicolas "" // s2 empty
//./main test.txt nicolas nico // default
//./main test.md nicolas nico // .md extension
//./main test1.txt nicolas nico // no s1 found
//./main test2.txt nicolas nico // empty file
//./main test.txt nicolas nico // empty file
//./main test3.txt nicolas nico // test several line