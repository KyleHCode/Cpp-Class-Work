// Holmberg, Kyle
// October 19, 2025
// Chapter 9 Assignment

#include <iostream>
#include <iomanip>
#include <string>

struct Accounts
{
	std::string name, address, city, state, last_payment, zip, phone;
	double balance;
};
int customer_select(int max_index);
void account_manager(int option, Accounts* customer, const int size);

int main()
{
	const int SIZE = 2;
	Accounts customer[SIZE];

	while (true)
	{
		int option;

		std::cout << "Select 1 enter accounts\n"
			<< "Select 2 to search for an account\n"
			<< "Select 3 to display all accounts\n"
			<< "Select 4 to edit an account"
			<< "Select -1 to exit program";

		if (option == -1)
		{
			return 0;
		}
		if (option == 1)
		{

		}
		if (option == 4)
		{
			account_manager(option, customer, SIZE);
		}
		if (option == 2)
		{

		}
	}
	return 0;
}

void account_manager(int option, Accounts* customer, const int size)
{
	Accounts& a = customer[option];

	std::cout << "Editing customer #" << (option + 1) << "\n";

	// Customer info block
	std::cout << "Name: ";
	std::getline(std::cin, a.name);

	std::cout << "Address: ";
	std::getline(std::cin, a.address);

	std::cout << "City: ";
	std::getline(std::cin, a.city);

	std::cout << "State: ";
	std::getline(std::cin, a.state);

	std::cout << "ZIP: ";
	std::getline(std::cin, a.zip);

	std::cout << "Phone #: ";
	std::getline(std::cin, a.phone);

	// Checks for valid balance input
	std::cout << "Balance: ";
	while (!(std::cin >> a.balance) || a.balance < 0)
	{
		std::cin.clear();
		std::cin.ignore(1000, '\n');
		std::cout << "Enter a positive numeric balance: ";
	}
	std::cin.ignore(1000, '\n');

	std::cout << "\nSaved!\n";
}

int customer_select(int max_index)
{
	int option = -1;

	// Menu text
	std::cout << "Welcome to the customer account manager menu.\n"
		<< "Select which customer (1-" << max_index << ")\n"
		<< "Enter their number, or enter -1 to exit the program:\n";

	// Input validation and decision making
	while (true)
	{
		std::cin >> option;

		// Handle invalid input
		if (std::cin.fail()) {
			std::cin.clear();
			std::cin.ignore(1000, '\n');
			std::cout << "Invalid input. Enter a number 1-"
				<< max_index << " or -1 to exit: ";
			continue;
		}

		if (option == -1) {
			std::cout << "Exiting program...\n";
			return -1;
		}

		if (option >= 1 && option <= max_index) {
			std::cin.ignore(1000, '\n');
			return option;
		}

		std::cout << "Out of range. Enter 1-" << max_index
			<< " or -1 to exit: ";
	}
}
