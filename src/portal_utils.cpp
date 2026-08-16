#include <iostream>
#include <limits>

int readIntInRange(const char* prompt, int minimum, int maximum) {
    int value;

    while (true) {
        std::cout << prompt;

        if (std::cin >> value && value >= minimum && value <= maximum) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }

        std::cout << "Invalid choice. Try again.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}
