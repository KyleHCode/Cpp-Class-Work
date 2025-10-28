// Holmberg, Kyle
// October 26, 2025
// Chapter 12 Assignment

// search for file
// set parameters for how much file to show before needing user input
// use modulus to check for user input

#include <iostream>
#include <fstream>
#include <string>

int main()
{
	std::string file_name;

	std::cout << "Enter the name of the file:\n";
	std::getline(std::cin, file_name);

	std::ifstream infile(file_name);

	// closes program if file cannot be found
	if (!infile)
	{
		std::cout << "Could not open file " << file_name << ".\n"
			<< "Make sure you enter the correct name or have placed the file\nwithin "
			<< "the same directory as the program file";
		return 0;
	}

	std::string line;
	std::size_t line_no = 0;
	const std::size_t PAGE_SIZE = 24;

	while (std::getline(infile, line))
	{
		++line_no;
		std::cout << " " << line_no << ":" << line << "\n";

		if (line_no % PAGE_SIZE == 0) {
			std::cout << "Please press enter to continue";
			std::cout.flush();
			// waits for user input
			std::cin.clear();
			std::cin.ignore(1000, '\n');
		}
	}
	return 0;
}