/* MadLibs.cpp
   This is a simple command-line-based C++ program simulating the Mad Libs games.
   This program was created by Michael Cortez on February 17, 2026 via Visual Studio Code. */

#include <iostream>

int main() {
    // Declaring and initializing variables.
    std::int32_t const arraySize = 5;
    std::string nouns[arraySize];
    std::string verbs[arraySize];
    std::string adjectives[arraySize];

    // For loops to grab user input for nouns, verbs, and adjectives.
    for (int i = 0; i < arraySize; i++) {
        std::cout << "Enter a noun: ";
        std::cin >> nouns[i];
        std::cout << nouns[i];
        std::cout << std::endl;
    }

    for (int i = 0; i < arraySize; i++) {
        std::cout << "Enter a verb: ";
        std::cin >> verbs[i];
        std::cout << verbs[i];
        std::cout << std::endl;
    }

    for (int i = 0; i < arraySize; i++) {
        std::cout << "Enter an adjective: ";
        std::cin >> adjectives[i];
        std::cout << adjectives[i];
        std::cout << std::endl;
    }

    // Displaying the complete Mad Libs story with the user input incorporated.
    std::cout << "\nOne lonely evening, a(n) " << adjectives[0] << " " << nouns[0] << " was " << verbs[0] << " to themself." << std::endl;
    std::cout << "Suddenly, a(n) " << adjectives[1] << " " << nouns[1] << " appeared out of a thick fog and " << verbs[1] << " towards the " << nouns[0] << "." << std::endl;
    std::cout << "Then, there was a " << nouns[2] << " that was so " << adjectives[2] << " that they " << verbs[2] << " away and farted in terror." << std::endl;
    std::cout << "The other " << nouns[3] << " was so " << adjectives[3] << " that they " << verbs[3] << " after the " << nouns[2] << ", " << nouns[1] << ", and " << nouns[0] << " and farted in terror as well." << std::endl;
    std::cout << "Finally, a(n) " << adjectives[4] << " " << nouns[4] << " came out of the thick fog and " << verbs[4] << " towards the " << nouns[0] << ", " << nouns[1] << ", " << nouns[2] << ", and " << nouns[3] << " and farted in terror as well. The end!" << std::endl;

    return 0;
}