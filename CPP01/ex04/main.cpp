#include <fstream>
#include <string>
#include <iostream>
#include <sstream>

int main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cout << "Invalid number of arguments." << std::endl;
		return 0;
	}
	std::string name = argv[1];
	std::string const new_name = name + ".replace";
	std::ifstream ReadFile(argv[1]);
	std::string s1 = argv[2];
	std::string s2 = argv[3];
	if(!ReadFile.is_open())
	{
		std::cerr << "Error when opening the first file." << std::endl;
		return 1;
	}
	std::stringstream content;
	content << ReadFile.rdbuf();
	std::cout << content.str() << std::endl;

	std::ofstream File(new_name.c_str());
	if(!File.is_open())
	{
		std::cerr << "Error when opening the new file." << std::endl;
		return 1;
	}
	File.close();
}