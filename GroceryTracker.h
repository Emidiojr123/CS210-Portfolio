/*
 * CS 210 Project Three - Corner Grocer
 * GroceryTracker.h
 * Author: Emidio Montes
 * AI assistance acknowledgment: ChatGPT assisted in planning, drafting,
 * reviewing, and testing this educational C++ project.
 */
#ifndef CS210_CORNER_GROCER_GROCERY_TRACKER_H_
#define CS210_CORNER_GROCER_GROCERY_TRACKER_H_

#include <cstddef>
#include <map>
#include <string>

// Stores and displays purchase frequencies for the grocery store.
class GroceryTracker {
public:
    // Load all purchased item names from a one-item-per-word text file.
    bool loadPurchases(const std::string& t_fileName);

    // Back up the counted purchases before allowing menu selections.
    bool saveFrequencies(const std::string& t_fileName) const;

    // Keep showing the four options until the user chooses to exit.
    void runMenu() const;

private:
    struct PurchaseRecord {
        std::string displayName;
        std::size_t frequency = 0;
    };

    // Lowercase keys allow searches regardless of the user's capitalization.
    std::map<std::string, PurchaseRecord> m_purchases;

    static std::string normalizeName(const std::string& t_itemName);
    static std::string trim(const std::string& t_text);

    std::size_t findFrequency(const std::string& t_itemName) const;
    void printIndividualFrequency() const;
    void printAllFrequencies() const;
    void printHistogram() const;
    static void printMenu();
};

#endif  // CS210_CORNER_GROCER_GROCERY_TRACKER_H_
