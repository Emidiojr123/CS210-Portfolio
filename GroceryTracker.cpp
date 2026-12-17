/*
 * CS 210 Project Three - Corner Grocer
 * GroceryTracker.cpp
 * Author: Emidio Montes
 * AI assistance acknowledgment: ChatGPT assisted with writing and testing.
 */
#include "GroceryTracker.h"

#include <algorithm>
#include <cctype>
#include <fstream>
#include <iostream>
#include <string>

std::string GroceryTracker::normalizeName(const std::string& t_itemName) {
    std::string normalized = t_itemName;
    std::transform(normalized.begin(), normalized.end(), normalized.begin(),
        [](unsigned char t_character) {
            return static_cast<char>(std::tolower(t_character));
        });
    return normalized;
}

std::string GroceryTracker::trim(const std::string& t_text) {
    const std::string whitespace = " \t\n\r";
    const std::size_t first = t_text.find_first_not_of(whitespace);
    if (first == std::string::npos) {
        return "";
    }
    const std::size_t last = t_text.find_last_not_of(whitespace);
    return t_text.substr(first, last - first + 1);
}

bool GroceryTracker::loadPurchases(const std::string& t_fileName) {
    std::ifstream inputFile(t_fileName);
    if (!inputFile.is_open()) {
        return false; // Never proceed with an empty report if data cannot be read.
    }

    m_purchases.clear();
    std::string itemName;

    // Each word in the input file represents one purchased grocery item.
    while (inputFile >> itemName) {
        const std::string key = normalizeName(itemName);
        PurchaseRecord& record = m_purchases[key];
        if (record.frequency == 0) {
            record.displayName = itemName; // Retain the item's original spelling.
        }
        ++record.frequency;
    }

    // ifstream automatically closes on scope exit; reject unreadable/empty data.
    return inputFile.eof() && !m_purchases.empty();
}

bool GroceryTracker::saveFrequencies(const std::string& t_fileName) const {
    std::ofstream backupFile(t_fileName);
    if (!backupFile.is_open()) {
        return false;
    }
    for (const auto& entry : m_purchases) {
        backupFile << entry.second.displayName << ' '
                   << entry.second.frequency << '\n';
    }
    // Close to flush data and check for disk/write errors before the menu starts.
    backupFile.close();
    return static_cast<bool>(backupFile);
}

std::size_t GroceryTracker::findFrequency(const std::string& t_itemName) const {
    const auto found = m_purchases.find(normalizeName(trim(t_itemName)));
    if (found == m_purchases.end()) {
        return 0;
    }
    return found->second.frequency;
}

void GroceryTracker::printIndividualFrequency() const {
    std::cout << "Enter the grocery item to search for: ";
    std::string itemName;
    if (!std::getline(std::cin, itemName)) {
        return;
    }
    const std::string cleanName = trim(itemName);
    if (cleanName.empty()) {
        std::cout << "Please enter an item name.\n";
        return;
    }
    std::cout << cleanName << " was purchased "
              << findFrequency(cleanName) << " time(s).\n";
}

void GroceryTracker::printAllFrequencies() const {
    std::cout << "\nITEM FREQUENCIES\n----------------\n";
    for (const auto& entry : m_purchases) {
        std::cout << entry.second.displayName << ' '
                  << entry.second.frequency << '\n';
    }
}

void GroceryTracker::printHistogram() const {
    std::cout << "\nPURCHASE HISTOGRAM\n------------------\n";
    for (const auto& entry : m_purchases) {
        std::cout << entry.second.displayName << ' '
                  << std::string(entry.second.frequency, '*') << '\n';
    }
}

void GroceryTracker::printMenu() {
    std::cout << "\n========== CORNER GROCER ==========\n"
              << "1. Find an item's purchase frequency\n"
              << "2. Display all item frequencies\n"
              << "3. Display a purchase histogram\n"
              << "4. Exit\n"
              << "Choose an option (1-4): ";
}

void GroceryTracker::runMenu() const {
    while (true) {
        printMenu();
        std::string selection;
        if (!std::getline(std::cin, selection)) {
            std::cout << "\nInput ended. Goodbye!\n";
            return;
        }
        selection = trim(selection);

        if (selection == "1") {
            printIndividualFrequency();
        }
        else if (selection == "2") {
            printAllFrequencies();
        }
        else if (selection == "3") {
            printHistogram();
        }
        else if (selection == "4") {
            std::cout << "Thank you for using Corner Grocer. Goodbye!\n";
            return;
        }
        else {
            std::cout << "Invalid selection. Please enter 1, 2, 3, or 4.\n";
        }
    }
}
