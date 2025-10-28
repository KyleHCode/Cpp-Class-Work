// Kyle Holmberg
// August 29, 2023
// My second project
// cpp file is CPP12.cpp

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
	cout << "Enter a whole number between 1 and 6: ";

	// 3. Accept user input of the number – use Guess as the variable
	cin >> Guess;

	// 4. Simulate rolling a die with the following code (DieRoll variable is defined in 1):
	DieRoll = (rand() % 6) + 1;

	// 5. Display Guess and DieRoll on the Screen with good user labeling information.
	// Additionally, display ”WINNER” if Guess and DieRoll are equal.

	cout << "Your guess is: " << Guess << endl;
	cout << "The die roll is: " << DieRoll << endl;
	if (Guess == DieRoll) {
		cout << "WINNER" << endl;
	}

	// 6. Display “DOUBLE WINNER” if DieRoll is an odd number (use modulo).
	// Not related to question 5 above. This should not be an if else.  

	if (DieRoll % 2 != 0) {
		cout << "DOUBLE WINNER" << endl;
	}

	// 7. If the DieRoll added to the Guess is greater than or equal to 10 and DieRoll is even Display “YOU ARE A LUCKY PERSON”. 
	// This is unrelated to the previous requirements. NOT an if else. 
	// This should be a complex if test. NOT nested if statements.

	if ((DieRoll + Guess >= 10) && (DieRoll %2 == 0)) {
		cout << "YOU ARE A LUCKY PERSON" << endl;
	}

	return 0;
}

