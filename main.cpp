/*
 * CS 210 Project Three - Corner Grocer
 * main.cpp
 * Author: Emidio Montes
 * AI assistance acknowledgment: ChatGPT assisted in drafting and testing.
 *
 * Counts purchases from the supplied input file and creates frequency.dat
 * automatically before displaying an interactive four-option menu.
 */
#include "GroceryTracker.h"

#include <iostream>

int main() {
    const std::string INPUT_FILE = "CS210_Project_Three_Input_File.txt";
    const std::string BACKUP_FILE = "frequency.dat";

    GroceryTracker groceryTracker;
    if (!groceryTracker.loadPurchases(INPUT_FILE)) {
        std::cerr << "Error: Could not read " << INPUT_FILE << ".\n"
                  << "Save the course's input file in the program's working folder.\n";
        return 1;
    }

    // Create the requested backup at startup, without asking the user.
    if (!groceryTracker.saveFrequencies(BACKUP_FILE)) {
        std::cerr << "Error: Could not write " << BACKUP_FILE << ".\n";
        return 1;
    }

    groceryTracker.runMenu();
    return 0;
}
