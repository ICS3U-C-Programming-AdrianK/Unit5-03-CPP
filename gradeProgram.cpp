// copyright (c) 2026 all rights reserved
// Created by : Adrian student
// Date : 06th Dec 2026
// This program gets an ontario grading level from user
// and returns the middle percentage mark of that level.
#include <iostream>
#include <string>

float calcMark(std::string level) {
    // declare variables
    float mark;

    // set up the conditions for middle mark distribution
    if (level == "4+") {
        mark = 97.5;
    } else if (level == "4") {
        mark = 90.5;
    } else if (level == "4-") {
        mark = 83;
    } else if (level == "3+") {
        mark = 78;
    } else if (level == "3") {
        mark = 74.5;
    } else if (level == "3-") {
        mark = 71;
    } else if (level == "2+") {
        mark = 68;
    } else if (level == "2") {
        mark = 64.5;
    } else if (level == "2-") {
        mark = 61;
    } else if (level == "1+") {
        mark = 58;
    } else if (level == "1") {
        mark = 54.5;
    } else if (level == "1-") {
        mark = 51;
    } else {
        mark = -1;
    }
    return mark;
}
int main() {
    // Declare variables
    std::string level;
    float result;

    // get the level from user
    std::cout << "Enter the level you want to convert to percentage : ";
    std::cin >> level;
    std::cout << "\n";

    // call function calcMark(string level)
    result = calcMark(level);

    // Display result to user
    std::cout << "The middle percentage for a level "
    << level << " is : " << result << "%";
    std::cout << "\n";
}
