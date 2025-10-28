// Kyle Holmberg
// Date: August 29, 2025
// Software Sales Challenge

#include <iostream>
#include <iomanip>

using std::cout;
using std::cin;
using std::endl;
using std::fixed;
using std::setprecision;
using std::showpoint;

// Initialize variables, will need to ask for quantity of units purchased.
// Use if statements to determine the discount rate based on the quantity purchased.
// Calculate the total amount of the purchase after the discount.

int main() {
	// Variable declarations
	int units;
	double price = 99.0;
	double discount = 0.0;
	double total;
	double amount_saved;
	double gross;

	// Prompt user for input
	cout << "Enter the number of units purchased: ";
	cin >> units;

	// Validate input and determine discount rate
	if (units > 0) {
		if (units >= 100) {
			discount = 0.5; // 50% discount

		} else if (units >= 50) {
			discount = 0.4; // 40% discount

		} else if (units >= 20) {
			discount = 0.3; // 30% discount

		} else if (units >= 10) {
			discount = 0.2; // 20% discount

		} else {
			discount = 0.0; // No discount
		}
	}
	else {
		cout << "Invalid input. Please enter a positive number." << endl;
		return 1; // Exit the program with an error code
	}

	// Calculations
	total = units * price * (1 - discount);
	amount_saved = units * price * discount;
	gross = units * price;

	// Formatting output
	cout << fixed << showpoint << setprecision(2);

	// Display results
	cout << "Gross amount: $" << gross << endl;
	cout << "Your Discount rate: " << (discount * 100) << "%" << endl;
	cout << "Total amount after discount: $" << total << endl;
	cout << "Amount saved: $" << amount_saved << endl;

	return 0;
}