// Kyle Holmberg
// August 28, 2023
// Chapter 3 Assignment

#include <iostream>
#include <iomanip>

using namespace std;

int main() {

	// Step 1
	unsigned int us_population;
	float average_us_family_income;
	float hourly_wage;
	unsigned short spc_students;
	float florida_gnp;
	char gender;

	//Step 2

	cout << "For all values, do not enter commas." << endl;
	cout << "Enter the US population: ";
	cin >> us_population;

	cout << "Enter the average US family income: ";
	cin >> average_us_family_income;

	cout << "Enter the hourly wage: ";
	cin >> hourly_wage;

	cout << "Enter the number of SPC students: ";
	cin >> spc_students;

	cout << "Enter the Florida GNP: ";
	cin >> florida_gnp;

	cout << "Enter your gender (M, F or O (for other)): ";
	cin >> gender;

	// Step 3

	cout << "The US population is " << us_population << endl;
	cout << "The average US family income is " << average_us_family_income << endl;
	cout << "The hourly wage is " << hourly_wage << endl;
	cout << "The number of SPC students is " << spc_students << endl;
	cout << "The Florida GNP is " << fixed << florida_gnp << endl;
	cout << "Your gender is " << gender << endl;

	// Beeps

	cout << '\a' << endl;
	cout << '\a' << endl;
	cout << '\a' << endl;
	cout << '\a' << endl;
	cout << '\a' << endl;


	return 0;
}
