#include <iostream>

#include "portal_utils.h"

using namespace std;

void printBanner() {
    portal::printDivider();
    cout << "Student Portal\n";
    portal::printDivider();
}

void showMenu() {
    cout << "\n1. Login\n"
         << "2. Profile\n"
         << "3. Dashboard\n"
         << "4. Settings\n"
         << "5. Exit\n";
}

int main() {
    printBanner();

    bool running = true;
    while (running) {
        showMenu();
        const int choice = portal::readIntInRange("Choose an option: ", 1, 5);

        switch (choice) {
            case 1:
                cout << "Login module will be opened.\n";
                break;
            case 2:
                cout << "Profile module will be opened.\n";
                break;
            case 3:
                cout << "Dashboard module will be opened.\n";
                break;
            case 4:
                cout << "Settings module will be opened.\n";
                break;
            case 5:
                cout << "Goodbye.\n";
                running = false;
                break;
        }
    }

    return 0;
}
