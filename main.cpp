#include "GroceryTracker.h"
#include <limits>

using namespace std;

// Displays the available menu options.
void DisplayMenu() {
	cout << "\n===== Corner Grocer =====" << endl;
	cout << "1. Search for an item" << endl;
	cout << "2. Display all item frequencies" << endl;
	cout << "3. Display purchase histogram" << endl;
	cout << "4. Exit program" << endl;
	cout << "Enter your choice: ";
}

int main() {
	GroceryTracker tracker;
	int menuChoice = 0;
	string itemName;

	// Load grocery purchase records from the input file.
	if (!tracker.LoadData("CS210_Project_Three_Input_File.txt")) {
		return 1;
	}

	// Automatically create the backup file at startup.
	if (!tracker.SaveBackup("frequency.dat")) {
		return 1;
	}

	// Continue displaying the menu until the user chooses to exit.
	do {
		DisplayMenu();

		// Validate that the user enters a numeric menu option.
		if (!(cin >> menuChoice)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');

			cout << "Invalid input. Please enter a number from 1 to 4."
				<< endl;

			continue;
		}

		// Execute the operation selected by the user.
		switch (menuChoice) {
		case 1:
			// Search for a specific grocery item.
			cout << "Enter the item you wish to search for: ";
			cin >> itemName;

			cout << itemName << " was purhcased "
				<< tracker.GetItemFrequency(itemName)
				<< " time(s)." << endl;
			break;

		case 2:
			// Display all grocery items and their frequencies.
			tracker.PrintAllFrequencies();
			break;

		case 3:
			// Display the grocery purchase histogram.
			tracker.PrintHistogram();
			break;

		case 4:
			// Exit the program.
			cout << "Thank you for using Corner Grocer!"
				<< endl;
			break;

		default:
			// Handle numeric selections outside the valid range.
			cout << "Invalid choice. Please select 1 through 4."
				<< endl;
			break;
		}

	} while (menuChoice != 4);


	return 0;
}