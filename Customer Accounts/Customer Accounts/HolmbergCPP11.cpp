// Holmberg, Kyle
// October 19, 2025
// Chapter 11 Assignment

#include <iostream>
#include <iomanip>
#include <string>
#include <cctype>

// program will show menu. 1 to enter all accounts
// 2 to search for a customer by name and edit or display info
// -1 will end program

struct Accounts
{
	std::string name, address, city, state, last_payment, zip, phone;
	double balance = 0.0;
};

int menu_select();
void customer_select(Accounts* customer, int size);
void enter_accounts(Accounts* customer, int size);
void edit_account(Accounts* customer, int size, std::string);
void display_account(Accounts* customer, int size, std::string);

int main()
{
	const int SIZE = 2;
	Accounts customer[SIZE];
	int menu_select_option; // we want this to return a number for a switch case in main
	while (true)
	{
		menu_select_option = menu_select();

		switch (menu_select_option)
		{
		case 1:
			std::cout << "You selected to enter in all account info.\n";
			enter_accounts(customer, SIZE);
			break;
		case 2:
			std::cout << "You selected to search for a customer.\n";
			customer_select(customer, SIZE);
			break;
		case -1:
			std::cout << "You selected to exit the program.\nGoodbye!";
			return 0;
		}
	}
}

int menu_select()
{
	int option;
	std::cout << "Select 1 to enter in all account information\n"
		<< "Select 2 to search for a customer by name\n"
		<< "Enter -1 to exit program\n";

	while (true)
	{
		if (!(std::cin >> option)) {
			// non-numeric input
			std::cin.clear();
			std::cin.ignore(1000, '\n');
			std::cout << "Invalid input. Enter 1, 2, or -1: ";
			continue;
		}

		if (option == 1 || option == 2 || option == -1) {
			// consume newline so the next getline starts clean
			std::cin.ignore(1000, '\n');
			return option;
		}

		std::cout << "Invalid option. Enter 1, 2, or -1: ";
	}
}

void customer_select(Accounts* customer, int size)
{
	std::string choice, search_name, found_name;
	int found_index = -1;

	while (true) {
		std::cout << "Search for a customer by name or enter e to return to menu\n";
		std::getline(std::cin, search_name);
		for (char& c : search_name) { c = std::tolower(static_cast<unsigned char>(c)); }

		if (search_name.empty()) {
			std::cout << "Please enter a non-empty name.\n";
			continue;
		}

		if (search_name == "e")
			return;

		// find index
		found_index = -1;
		for (int i = 0; i < size; ++i) {
			if (!customer[i].name.empty() && customer[i].name == search_name) {
				found_index = i;
				break;
			}
		}

		if (found_index != -1) break;

		std::cout << "Customer was not found, please enter a valid customer\n";
	}
	// Continues after name is found
	found_name = customer[found_index].name;
	std::cout << "Customer " << found_name << " was found.\n";
	std::cout << "Would you like to edit or display this customer's information? "
			  << "(Enter edit or display)\n";
	while (true) 
	{
		std::getline(std::cin, choice);

		// convert to lowercase
		for (char& c : choice) { c = std::tolower(static_cast<unsigned char>(c)); }

		if (choice == "edit")
		{
			edit_account(customer, size, found_name);
			break;
		}

		if (choice == "display")
		{
			display_account(customer, size, found_name);
			break;
		}

		if (choice == "e")
			return;

		std::cout << "Please enter a valid choice. Enter edit or display to continue or enter e to return to menu.\n";
	}
}

void edit_account(Accounts* customer, int size, std::string found_name)
{
	// find index
	int idx = -1;
	for (int i = 0; i < size; ++i) {
		if (!customer[i].name.empty() && customer[i].name == found_name) {
			idx = i;
			break;
		}
	}

	if (idx == -1) {
		std::cout << "Customer not found.\n";
		return;
	}

	std::cout << "\nEditing customer: " << customer[idx].name << '\n';

	std::cout << "Name: ";
	std::getline(std::cin >> std::ws, customer[idx].name);
	
	std::cout << "Address: ";
	std::getline(std::cin, customer[idx].address);

	std::cout << "City: ";
	std::getline(std::cin, customer[idx].city);

	std::cout << "State: ";
	std::getline(std::cin, customer[idx].state);

	std::cout << "Zip: ";
	std::getline(std::cin, customer[idx].zip);

	std::cout << "Phone: ";
	std::getline(std::cin, customer[idx].phone);

	std::cout << "Last Payment Date: ";
	std::getline(std::cin, customer[idx].last_payment);

	std::cout << "Balance: ";
	while (!(std::cin >> customer[idx].balance) || customer[idx].balance < 0.0)
	{
		std::cin.clear();
		std::cin.ignore(1000, '\n');
		std::cout << "Enter a non-negative number: ";
	}
	// clear buffer
	std::cin.ignore(1000, '\n');
}

void display_account(Accounts* customer, int size, std::string found_name)
{
	// find index
	int idx = -1;
	for (int i = 0; i < size; ++i) {
		if (customer[i].name == found_name) {
			idx = i;
			break;
		}
	}

	if (idx == -1) {
		std::cout << "Customer not found.\n";
		return;
	}

	std::cout << "\nCustomer found:\n";
	std::cout << "Name: " << customer[idx].name << '\n'
		<< "Address: " << customer[idx].address << '\n'
		<< "City: " << customer[idx].city << '\n'
		<< "State: " << customer[idx].state << '\n'
		<< "Zip: " << customer[idx].zip << '\n'
		<< "Phone #: " << customer[idx].phone << '\n'
		<< "Last Payment Date: " << customer[idx].last_payment << '\n'
		<< "Balance: $" << customer[idx].balance << '\n';
}

void enter_accounts(Accounts* customer, int size)
{
	for (int i = 0; i < size; ++i)
	{
		std::cout << "\nEntering information for customer #" << i + 1 << '\n';

		std::cout << "Name: ";
		std::getline(std::cin, customer[i].name);
		for (char& c : customer[i].name) { c = std::tolower(static_cast<unsigned char>(c)); }

		std::cout << "Address: ";
		std::getline(std::cin, customer[i].address);

		std::cout << "City: ";
		std::getline(std::cin, customer[i].city);

		std::cout << "State: ";
		std::getline(std::cin, customer[i].state);

		std::cout << "Zip: ";
		std::getline(std::cin, customer[i].zip);

		std::cout << "Phone: ";
		std::getline(std::cin, customer[i].phone);

		std::cout << "Last Payment Date: ";
		std::getline(std::cin, customer[i].last_payment);

		std::cout << "Balance: ";
		while (!(std::cin >> customer[i].balance) || customer[i].balance < 0)
		{
			std::cin.clear();
			std::cin.ignore(1000, '\n');
			std::cout << "Enter a positive number: ";
		}
		std::cin.ignore(1000, '\n');
	}
}



