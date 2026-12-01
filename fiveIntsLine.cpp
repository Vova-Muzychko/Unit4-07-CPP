// Copyright (c) 2026 Your Name All rights reserved.
//
// Created by: Vova M
// Created on: December 1, 2026
// This program prints the integers from 1000 to 2000, five per line.

#include <iostream>

int main() {
    // Loop through all integers from 1000 to 2000 inclusive
    for (int counter = 1000; counter <= 2000; counter++) {
        // Check if 5 numbers have been printed on the current line
        if ((counter + 1) % 5 == 0) {
            // Print the 5th number and move to a new line
            std::cout << counter << std::endl;
        } else {
            // Print the number followed by a space on the same line
            std::cout << counter << " ";
        }
    }

    return 0;
}
