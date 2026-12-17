# CS 210 Portfolio — Corner Grocer Grocery Tracker

**Course:** CS 210 — Programming Languages  
**Project:** Project Three: Corner Grocer  
**Author:** Emidio Montes

## Project overview

Corner Grocer needed a way to understand which grocery items customers purchased most often. This C++ console program reads a text file of individual grocery purchases and counts how many times each item appears. It lets a user search for one item, see a complete frequency list, or view a text-based histogram. When the program starts, it automatically writes a backup of the counts to `frequency.dat`. The provided example dataset contains 104 purchases across 20 different item names.

## Reflection

### 1. Summarize the project and the problem it was solving.

The project turns raw purchase records into useful information for store staff. Instead of manually counting items, Corner Grocer can look up an individual item's popularity or compare all items to help plan a produce-section layout.

### 2. What did you do particularly well?

The program keeps its menu and counting logic organized in a `GroceryTracker` class. I especially value that the frequency list and histogram come from the same stored counts, so the two reports stay consistent. The program also creates its backup automatically before showing the menu.

### 3. Where could you enhance your code, and why?

I could add automated tests for empty files, unusual input, and larger datasets. I could also let the user choose an input file or sort the report by highest frequency. These improvements would make the program easier to test, more flexible for other stores, and more helpful when reviewing popular items.

### 4. What was most challenging, and how did you work through it? What support resources would you use?

One challenging part of this project was connecting file input, frequency counting, and the menu into one program. Working through the data flow—read purchases, count them in a map, then format the reports—made the program easier to understand and check. Helpful resources include zyBooks examples, compiler messages, course materials, and reviewing the behavior with test data.

### 5. Which skills transfer to other projects or coursework?

File input and output, C++ classes, maps, loops, input validation, and debugging all apply to other software projects. Separating stored data from the code that displays it will also help when building applications with more complex user interfaces.

### 6. How did you make the program maintainable, readable, and adaptable?

The project separates the `GroceryTracker` class declaration (`GroceryTracker.h`), its implementation (`GroceryTracker.cpp`), and the small program entry point (`main.cpp`). Descriptive names and comments explain what each part does. Related features are grouped into methods, so changes to a report or menu option do not require rewriting the entire application.

## How to run

Keep `CS210_Project_Three_Input_File.txt` in the program's working folder. Compile in that folder with a C++17 compiler:

```bash
g++ -std=c++17 main.cpp GroceryTracker.cpp -o CornerGrocer
./CornerGrocer
```

Or open `CornerGrocer.sln` in a supported version of Visual Studio with C++ development installed and run the project.

### Menu choices

1. Search for the purchase frequency of one item.
2. Display every item and its purchase count.
3. Display a histogram using one `*` per purchase.
4. Exit.

The program generates or updates `frequency.dat` at startup.

## Project files

- `main.cpp` — application entry point
- `GroceryTracker.h` and `GroceryTracker.cpp` — class and application logic
- `CS210_Project_Three_Input_File.txt` — grocery purchase sample
- `frequency.dat` — sample backup output, regenerated when the program runs
- `CornerGrocer.sln`, `CornerGrocer.vcxproj`, and `CornerGrocer.vcxproj.filters` — Visual Studio project files
- `CMakeLists.txt` — optional portable build configuration

## AI assistance acknowledgment

ChatGPT (OpenAI) assisted with planning, drafting, documenting, reviewing, and testing this educational project and README. The project should be reviewed and understood before it is used as a portfolio artifact. Follow SNHU's AI use and citation guidance.
