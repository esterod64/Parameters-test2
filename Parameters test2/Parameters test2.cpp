#include <iostream>
#include <string>
#include <limits> // Required for clearing the input buffer

void get_emergency_number(std::string emergency_number, bool is_new_number) {
    std::cout << "\n----------------------------------------\n";
    std::cout << "Dial " << emergency_number << "\n";
    if (is_new_number) {
        std::cout << "The ambulances have nicer colors now!\n";
    }
    std::cout << "----------------------------------------\n\n";
}

int main() {
    std::string old_emergency_number = "999";
    std::string new_emergency_number = "0118 999 881 999 119 725 3";
    int choice = 0;

    // Loop runs infinitely until the user selects option 3 to exit
    while (true) {
        std::cout << "=== EMERGENCY SERVICES MENU ===\n";
        std::cout << "1. Old Services\n";
        std::cout << "2. New Services\n";
        std::cout << "3. Exit Program\n";
        std::cout << "Enter your choice (1-3): ";
        std::cin >> choice;

        // Input Validation: Checks if the user entered a noninteger (like a letter)
        if (std::cin.fail()) {
            std::cin.clear(); // Resets the error flag on std::cin
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Clears the bad input from the buffer
            std::cout << "\n[Error] Invalid input. Please enter a number.\n\n";
            continue; // Restarts the loop immediately
        }

        // Handle the verified menu choices
        if (choice == 1) {
            get_emergency_number(old_emergency_number, false);
        }
        else if (choice == 2) {
            get_emergency_number(new_emergency_number, true);
        }
        else if (choice == 3) {
            std::cout << "\nThank you for using Reynholm Industries software. Goodbye!\n";
            break; // Breaks the loop and exits the program
        }
        else {
            std::cout << "\n[Error] Choice out of range. Please choose 1, 2, or 3.\n\n";
        }
    }

    return 0;
}