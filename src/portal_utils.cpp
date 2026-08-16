#include "portal_utils.h"

#include <iostream>
#include <limits>

using namespace std;

namespace portal {

int readIntInRange(const string& prompt, int minimum, int maximum) {
    int value;

    while (true) {
        cout << prompt;

        if (cin >> value && value >= minimum && value <= maximum) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }

        cout << "Please enter a number between " << minimum
             << " and " << maximum << ".\n";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

string readNonEmptyLine(const string& prompt) {
    string value;

    while (value.empty()) {
        cout << prompt;
        getline(cin, value);

        if (value.empty()) {
            cout << "Input cannot be empty.\n";
        }
    }

    return value;
}

void printDivider() {
    cout << "----------------------------------------\n";
}

}
