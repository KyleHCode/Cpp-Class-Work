// Holmberg, Kyle
// September 17, 2025
// Chapter 6 Assignment

#include <iostream>

// library using list
using namespace std;

// Function prototypings
double input_validate();
void get_score(double&);
void calc_average(double, double, double, double, double);
double find_lowest(double, double, double, double, double);
int& score_counter(bool reset = false);

// Begin with asking user to input 5 grades, call the get score function which then calls input validation.
// Input validation will test if the number falls within an acceptable range. If the number falls out of the range,
// It will raise an error, clear the input buffer and then ask to reinput a valid number.
// Then call the calulate average function which will sum the scores and then call a function to find the lowest \
// score and then return that lowest number to be subtracted from the sum.
// Calculting average function will then divide by 4 and print the average along with the dropped score.

int main() {
	char input;
	do {
		double score1, score2, score3, score4, score5;

		get_score(score1);
		get_score(score2);
		get_score(score3);
		get_score(score4);
		get_score(score5);

		calc_average(score1, score2, score3, score4, score5);

		cout << "Would you like to enter another set of scores? (Enter (Y/N))" << endl;
		cin >> input;

		if (input == 'Y' || input == 'y') {
			score_counter(true); // Resets the counter for next loop
		}

	} while (input == 'Y' || input == 'y');

	cout << "Goodbye!" << endl;
	return 0;
}

void get_score(double &num) {
	cout << "Enter test score " << score_counter() << ": "; // This calls a counter function to keep track-
	num = input_validate();									// of how often get_score is used per loop
	score_counter()++; // This increments the counter
	}

// Function will return a valid test score 
double input_validate() {
	double num;
	// This is calling for input in the while loop, if the user types a number it will then check if it is within \
	// the regions. If the number is good, the boolean will be false and skip the error prompt.
	while (!(cin >> num) || num < 0 || num > 100) {
		cout << "Error, Enter a number from 0-100: ";

		cin.clear(); // This resets the input error flag
		while (cin.get() != '\n') {} // This loop discards all bad input Ex. "abc"
	}
	return num;
}

void calc_average(double num1, double num2, double num3, double num4, double num5) {
	double average;
	double lowest;
	double sum;

	lowest = find_lowest(num1, num2, num3, num4, num5);
	sum = (num1 + num2 + num3 + num4 + num5);
	average = ((sum - lowest) / 4);

	cout << "The average is: " << average << '\n'
		 << "The lowest and subsequently dropped score was: " << lowest << endl;

}
// This will run down the list to find which number is the lowest in series by if statements
double find_lowest(double num1, double num2, double num3, double num4, double num5) {
	double lowest = num1;

	if (num2 < lowest) lowest = num2;
	if (num3 < lowest) lowest = num3;
	if (num4 < lowest) lowest = num4;
	if (num5 < lowest) lowest = num5;

	return lowest;
}

// I added this just because I wanted to number the test entries from 1-5. I had some help for it.
int& score_counter(bool reset) {
	static int counter = 1; // This is setting the counter to 1 
	if (reset) counter = 1; // This resets the counter
	return counter;
}
