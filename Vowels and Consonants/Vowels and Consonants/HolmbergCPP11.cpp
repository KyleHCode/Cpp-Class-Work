// Holmberg, Kyle
// October 19, 2025
// Chapter 9 Assignment

#include <iostream>
#include <string>
#include <cctype>
#include <cstring>
#include <vector>


int vowel_count(const char* str);
int consonant_count(const char* str);

int main()
{
	const int SIZE = 100;
	char user_string[SIZE];

	do
	{
		std::cout << "This program counts vowels and consonants" << std::endl
			<< "Enter a string or E to exit: ";

		std::cin.getline(user_string, SIZE);

		if (strcmp(user_string, "E") == 0 || strcmp(user_string, "e") == 0)
		{
			std::cout << "Goodbye!" << std::endl;
			break;
		}


		std::cout << "Number of vowels: " << vowel_count(user_string) << std::endl;
		std::cout << "Number of consonants: " << consonant_count(user_string) << std::endl;
		std::cout << "Number of letters: " << vowel_count(user_string) + consonant_count(user_string) << std::endl;

	} while (true);
}

int vowel_count(const char* str)
{
	char vowels[] = "AEIOUaeiou";
	int count = 0;
	for (int i = 0; str[i] != '\0'; i++) 
	{
		if (std::strchr(vowels, str[i])) 
		{
			count++;
		}
	}
	return count;
}

int consonant_count(const char* str)
{
	char consonants[] = "BCDFGHJKLMNPQRSTVWXYZbcdfghjklmnpqrstvwxyz";
	int count = 0;
	for (int i = 0; str[i] != '\0'; i++) 
	{
		if (std::strchr(consonants, str[i])) 
		{
			count++;
		}
	}
	return count;
}