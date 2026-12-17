CS 210 - Project Three: Corner Grocer
Author: Emidio Montes
AI acknowledgment: ChatGPT assisted with planning, drafting, reviewing,
and testing this project. Review the code and follow SNHU AI guidelines.

INPUT DATA
----------
The project folder contains CS210_Project_Three_Input_File.txt, created
from the produce-purchase list supplied in the conversation. This text
file contains 104 purchased items and 20 unique item names.

HOW THE PROGRAM WORKS
---------------------
At startup, the program reads each purchase in the input file, counts
appearances, and creates or overwrites frequency.dat automatically.
The menu then offers:
  1 - Search for an item's purchase frequency (case-insensitive)
  2 - Show every item and its numeric frequency
  3 - Show a histogram with one asterisk for each purchase
  4 - Exit

If the input or backup file cannot be opened, the program displays an
error and exits instead of presenting inaccurate results. It also
handles invalid menu choices and empty search requests.

COMMAND LINE / MAC (C++17)
-------------------------
Open a terminal in this folder:
g++ -std=c++17 -Wall -Wextra -Wpedantic main.cpp GroceryTracker.cpp -o CornerGrocer
./CornerGrocer

WINDOWS VISUAL STUDIO
---------------------
Open CornerGrocer.sln (Visual Studio 2022, Desktop C++ installed).
The project starts in the folder containing main.cpp and the input file.
Choose Debug > Start Without Debugging (Ctrl+F5).

PROJECT FILES
-------------
main.cpp                         Small program driver
GroceryTracker.h                  Class definition with public/private sections
GroceryTracker.cpp                Program logic and menu
CS210_Project_Three_Input_File.txt   Data provided in conversation
frequency.dat                     Backup produced by a successful test run
CornerGrocer.sln / .vcxproj       Visual Studio solution and project files
CornerGrocer.vcxproj.filters      Visual Studio source-file grouping
CMakeLists.txt                    Alternative portable build configuration
README.txt                        Instructions and AI acknowledgment

At runtime, the program creates/overwrites frequency.dat automatically.
The backup included in this ZIP is a verified example output from the
provided purchase list; the program does not rely on the existing backup.
