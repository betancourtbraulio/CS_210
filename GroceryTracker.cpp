#include "GroceryTracker.h"

// Reads the input file and calculates the frequency of each grocery item.
bool GroceryTracker::LoadData(const std::string& fileName) {
	std::ifstream inputFile(fileName);
	std::string itemName;

	// Verify that the input file opened successfully.
	if (!inputFile.is_open()) {
		std::cerr << "Error: Unable to open " << fileName << std::endl;
		return false;
	}


	// Clear existing data to prevent duplicate counts if reloaded.
	itemFrequency.clear();

	// Read each grocery item and increment its purchase frequency.
	while (inputFile >> itemName) {
		itemFrequency[itemName]++;
	}

	// Close the input file after processing all grocery records.
	inputFile.close();

	return true;
}

// Creates a backup file containing grocery items and their frequencies.
bool GroceryTracker::SaveBackup(const std::string& fileName) const {
	std::ofstream outputFile(fileName);

	// Verify that the backup file was created successfully.
	if (!outputFile.is_open()) {
		std::cerr << "Error: Unable to create " << fileName << std::endl;
		return false;
	}

	// Write each grocery item and its frequency to the backup file.
	for (const auto& item : itemFrequency) {
		outputFile << item.first << " " << item.second << std::endl;
	}

	// Close the backup file after writing all records.
	outputFile.close();

	return !outputFile.fail();
}

// Searches for a specific grocery item and returns its purchase frequency.
int GroceryTracker::GetItemFrequency(const std::string& itemName) const {

	// Search the map for the requested grocery item. 
	auto item = itemFrequency.find(itemName);

	// Return the frequency if the requested item exists.
	if (item != itemFrequency.end()) {
		return item->second;
	}

	// Return zero if the requested item was not found.
	return 0;
}

// Displays every grocery item and its corresponding purchase frequency.
void GroceryTracker::PrintAllFrequencies() const {
	std::cout << "\nGrocery Item Frequencies" << std::endl;
	std::cout << "------------------------" << std::endl;

	// Iterate through the map and display each item and its count.

	for (const auto& item : itemFrequency) {
		std::cout << item.first << " " << item.second << std::endl;
	}
}


// Displays a histogram representing the purchase frequency of each item.
void GroceryTracker::PrintHistogram() const {
	std::cout << "\nGrocery Purchase Histogram" << std::endl;
	std::cout << "------------------------" << std::endl;

	for (const auto& item : itemFrequency) {
		std::cout << item.first << " ";

		// Generate one asterisk for every recorded purchase.
		for (int i = 0; i < item.second; ++i) {
			std::cout << "*";
		}

		// Begin a new line for the next grocery item.
		std::cout << std::endl;
	}
}