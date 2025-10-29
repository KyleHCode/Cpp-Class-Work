// Kyle Holmberg
// September 4th, 2025
// My fourth project
// cpp file is HolmbergCPP11.cpp

#include <iostream>
#include <iomanip>

using std::cout;
using std::cin;
using std::endl;


int main() {

	// 1. Variable Definitions only as (DieRoll, Guess, cnt1, cnt2)
	int DieRoll;
	int Guess;
	int cnt1;
	int cnt2;

	srand((unsigned int)time(NULL));

	// 2. Prompt the user for a whole number between 1 and 6.
	//cout << "Enter a whole number between 1 and 6: ";

	// 3. Accept user input of the number – use Guess as the variable
	//cin >> Guess;

	// Combines Steps 2 and 3 with simple input validation
	do {
		cout << "Enter a valid whole number between 1 and 6: ";
		cin >> Guess;
	} while (Guess < 1 || Guess > 6);

	// 4. Simulate rolling a die with the following code (DieRoll variable is defined in 1):
	DieRoll = (rand() % 6) + 1;

	// 5. Display Guess and DieRoll on the Screen with good user labeling information.
	//    Additionally, display ”WINNER” if Guess and DieRoll are equal.

	cout << "Your guess is: " << Guess << endl;
	cout << "The die roll is: " << DieRoll << endl;
	if (Guess == DieRoll) {
		cout << "WINNER" << endl;
	}

	// 6. Display “DOUBLE WINNER” if DieRoll is an odd number (use modulo).
	//    Not related to question 5 above. This should not be an if else.  

	if (DieRoll % 2 != 0) {
		cout << "DOUBLE WINNER" << endl;
	}

	// 7. If the DieRoll added to the Guess is greater than or equal to 10 and DieRoll is even Display “YOU ARE A LUCKY PERSON”. 
	//    This is unrelated to the previous requirements. NOT an if else. 
	//    This should be a complex if test. NOT nested if statements.

	if ((DieRoll + Guess >= 10) && (DieRoll % 2 == 0)) {
		cout << "YOU ARE A LUCKY PERSON" << endl;
	}

	// 8. Create a for loop to print the numbers 1 thru 5, all on the same line.

	for (cnt1 = 1; cnt1 <= 5; cnt1++) {
		cout << cnt1 << " ";
	}
	cout << endl;

	// 9. On the next output line create a for loop which will 
	//	  count backwards by 1’s from 100 to 0 (inclusive of 100 and 0)
	//    only displaying every number which is evenly divisible by 17.

	for (cnt2 = 100; cnt2 >= 0; cnt2--) {
		if (cnt2 % 17 == 0) {
			cout << cnt2 << " ";
		}
	}
	cout << endl;

	// 10. Write a while loop to do the same as #9 above.

	cnt2 = 100;
	while (cnt2 >= 0) {
		if (cnt2 % 17 == 0) {
			cout << cnt2 << " ";
		}
		cnt2--;
	}
	cout << endl;

	// 11. Write a do…while loop to :
	//		1. ask the user for a number(use the variable guess).
	//		2. get user input.
	//		3. tell the user the remainder of dividing the number by 5 (modulo)even if result is 0.
	//		4. continue the loop until the user enters zero(0) as the number. (Make sure the user is aware of this.)

	do {
		cout << "Enter a number to see the remainder when divided by 5 (enter 0 to stop): ";
		cin >> Guess;
		if (Guess != 0) {
			cout << "The remainder when " << Guess << " is divided by 5 is: " << (Guess % 5) << endl;
		} 
	} while (Guess != 0);

	// 12. Organize the loop like this (this is a planning technique called pseudocode):
	// do {
	//		prompt user for a number
	// 		get user input
	//		output to user
	// while (test goes here to see if number is 0)

	// 13. Create a for loop within a for loop.  The outer loop will count from 1 to 5. 
	//     The inner loop will count from 1 to 6 and write the product of the outer loop counter 
	//     multiplied by the inner loop counter, all on the same line with one tab (‘\t’) between. 
	//     Between the loop ends put a line feed (endl or \n). The result should look like this:

	for (cnt1 = 1; cnt1 <= 5; cnt1++) {
		for (cnt2 = 1; cnt2 <= 6; cnt2++) {
			cout << (cnt1 * cnt2) << "\t";
		}
		cout << endl;
	}

	return 0;
}

