// Holmberg, Kyle
// September 25, 2025
// Chapter 7 Assignment
// ==============================
// Holmberg, Kyle
// October 4, 2025
// Chatpter 9 Assignment

#include <string>
#include <iomanip>
#include <iostream>
#include <ctime>

int main() {
	// Step 1
	// Arrays
	double dArr[5];
	long lArr[7] = { 100000, 134567, 123456, 9, -234567, -1, 123489 };
	int iArr[3][5];
	char sName[30] = "Kyle";
	
	// Step 2
	// Variables
	short cnt1, cnt2;
	long double total = 0;

	// Step 3
	long highest;

	// Step 4 & 5
	srand((unsigned)time(NULL));

	for (int i = 0; i < 5; i++) {
		dArr[i] = std::rand();
	}

	// Step 6
	for (int i = 0; i < 5; i++) {
		std::cout << dArr[i] << std::endl;
	}

	// Step 7
	for (int i = 0; i < 5; i++) {
		total += dArr[i];
	}

	// Step 8
	std::cout << "The total is: " << total << std::endl; 
	std::cout << "The average is: " << (total / 5) << std::endl;

	// Step 9
	for (cnt1 = 1, highest = lArr[0]; cnt1 < 7; cnt1++) {
		if (lArr[cnt1] > highest) {
			highest = lArr[cnt1];
		}		
	}

	//Step 10
	std::cout << "The highest value in lArr is: " << highest << std::endl;

	//Step 11
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 5; j++) {
			iArr[i][j] = (rand() % 53) + 1;
		}
	}

	// Step 12
	std::cout << "Row by row: " << std::endl;
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 5; j++) {
			std::cout << std::setw(5) << iArr[i][j];
		}
		std::cout << std::endl;
	}

	// Step 13
	std::cout << "Column by column: " << std::endl;
	for (int j = 0; j < 5; j++) {
		for (int i = 0; i < 3; i++) {
			std::cout << std::setw(5) << iArr[i][j];
		}
		std::cout << std::endl;
	}

	// Step 14
	std::cout << "Enter your first and last name: " << std::endl;
	std::cin.getline(sName, 30);
	
	// Step 15
	int i = 0;
	while (sName[i] != '\0') {
		std::cout << static_cast<int>(sName[i]) << std::endl;
		i++;
	}

	// Step 16
	strcpy_s(sName, sizeof(sName), "Albert Einstein");

	// Step 17
	std::cout << static_cast<int>(sName[11]) << std::endl;

	// =============================
	// Chapter 9 Assignment
	// =============================

	// Step 1
	double* pdArray = nullptr;

	// Step 2
	pdArray = dArr;

	// Step 3
	for (int i = 0; i < 5; i++) {
		std::cout << dArr[i] << " ";
	}
	std::cout << std::endl;

	// Step 4
	for (int i = 0; i < 5; i++) {
		std::cout << *(pdArray + i) << " ";
	}
	std::cout << std::endl;

	// Step 5
	for (int i = 0; i < 5; i++) {
		std::cout << *pdArray << " ";
		pdArray++;
	}
	std::cout << std::endl;

	pdArray = dArr;

	// Step 6
	for (int i = 0; i < 5; i++) {
		std::cout << *(dArr + i) << " ";
	}
	std::cout << std::endl;

	// Step 7
	int* piArray = new int[100];

	// Step 8
	for (int i = 0; i < 100; i++) {
		*(piArray + i) = (rand() % 49) + 1;
	}

	// Step 9
	for (int i = 0; i < 10; i++) {
		std::cout << *(piArray + i) << " ";
	}

	return 0;
}