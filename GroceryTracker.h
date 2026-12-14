#ifndef GROCERYTRACKER_H
#define GROCERYTRACKER_H

#include <iostream>
#include <fstream>
#include <string>
#include <map>

class GroceryTracker {
private:
	// Stores each grocery item and its purchase frequency.
	std::map<std::string, int> itemFrequency;


public:
	// Reads grocery purchase data from the input file.
	bool LoadData(const std::string& fileName);

	// Creates a backup file containing item frequencies.
	bool SaveBackup(const std::string& fileName) const;

	// Returns the purchase frequency of a specific item.
	int GetItemFrequency(const std::string& itemName) const;

	// Displays all grocery items and their frequencies.
	void PrintAllFrequencies() const;

	// Displays a histogram using asterisks to represent frequencies.
	void PrintHistogram() const;
};

#endif
