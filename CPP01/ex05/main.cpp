#include "Harl.hpp"
#include <string>
#include <iostream>

int main()
{
	Harl test;
	test.complain("DEBUG");
	test.complain("INFO");
	test.complain("WARNING");
	test.complain("ERROR");
	test.complain("");
	test.complain("debug");
	test.complain("test");
	//test.debug();
}