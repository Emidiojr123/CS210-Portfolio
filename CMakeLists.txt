cmake_minimum_required(VERSION 3.14)
project(CornerGrocer LANGUAGES CXX)
add_executable(CornerGrocer main.cpp GroceryTracker.cpp)
target_compile_features(CornerGrocer PRIVATE cxx_std_17)
