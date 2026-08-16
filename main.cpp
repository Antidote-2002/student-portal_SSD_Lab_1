// #include <iostream>

// void printBanner() {
//     std::cout << "========================================\n";
//     std::cout << "          Student Portal\n";
//     std::cout << "========================================\n";
// }

// void showMenu() {
//     std::cout << "\n1. Login\n";
//     std::cout << "2. Profile\n";
//     std::cout << "3. Dashboard\n";
//     std::cout << "4. Settings\n";
//     std::cout << "5. Exit\n";
// }

// int main() {
//     printBanner();

//     bool running = true;
//     while (running) {
//         showMenu();

//         int choice;
//         std::cout << "Choose an option: ";
//         std::cin >> choice;

//         switch (choice) {
//             case 1:
//                 std::cout << "Login module will be opened.\n";
//                 break;
//             case 2:
//                 std::cout << "Profile module will be opened.\n";
//                 break;
//             case 3:
//                 std::cout << "Dashboard module will be opened.\n";
//                 break;
//             case 4:
//                 std::cout << "Settings module will be opened.\n";
//                 break;
//             case 5:
//                 running = false;
//                 break;
//             default:
//                 std::cout << "Invalid menu option.\n";
//         }
//     }

//     std::cout << "Goodbye.\n";
//     return 0;
// }

#include <iostream>
#include <limits>

using namespace std;

void printBanner() {
    cout << "========================================\n";
    cout << "          Student Portal\n";
    cout << "========================================\n";
}

void showMenu() {
    cout << "\n1. Login\n";
    cout << "2. Profile\n";
    cout << "3. Dashboard\n";
    cout << "4. Settings\n";
    cout << "5. Exit\n";
}

int main() {
    printBanner();

    bool running = true;

    while (running) {
        showMenu();

        int choice;
        cout << "Choose an option: ";

        if (!(cin >> choice)) {

            // Handles Ctrl+D / end of input
            if (cin.eof()) {
                cout << "\nInput ended. Exiting.\n";
                break;
            }

            // Handles invalid input such as abc
            cout << "Please enter a number.\n";

            cin.clear();

            cin.ignore(
                numeric_limits<streamsize>::max(),
                '\n'
            );

            continue;
        }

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
                running = false;
                break;

            default:
                cout << "Invalid menu option.\n";
        }
    }

    cout << "Goodbye.\n";

    return 0;
}