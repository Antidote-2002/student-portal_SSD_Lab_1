#include <iostream>
#include <string>

#include "auth.h"
#include "portal_utils.h"

using namespace std;

void printBanner() {
    portal::printDivider();
    cout << "Student Portal\n";
    portal::printDivider();
}

void showMenu(const AuthService& auth) {
    cout << "\nMain Menu\n"
         << "1. " << (auth.isLoggedIn() ? "Logout" : "Login") << '\n'
         << "2. Profile\n"
         << "3. Dashboard\n"
         << "4. Settings\n"
         << "5. Exit\n";
}

bool requireLogin(const AuthService& auth) {
    if (auth.isLoggedIn()) {
        return true;
    }

    cout << "Please login before using this feature.\n";
    return false;
}

void handleAuthentication(AuthService& auth) {
    if (auth.isLoggedIn()) {
        auth.logout();
        cout << "Logged out successfully.\n";
        return;
    }

    if (auth.isLocked()) {
        cout << "Login is locked after three failed attempts. Restart the program to try again.\n";
        return;
    }

    const string username = portal::readNonEmptyLine("Username: ");
    const string password = portal::readNonEmptyLine("Password: ");

    if (auth.login(username, password)) {
        cout << "Login successful.\n";
    } else {
        cout << "Invalid credentials. Failed attempts: "
             << auth.failedAttempts() << "/3\n";
    }
}

int main() {
    AuthService auth;

    printBanner();

    bool running = true;
    while (running) {
        showMenu(auth);
        const int choice = portal::readIntInRange("Choose an option: ", 1, 5);

        switch (choice) {
            case 1:
                handleAuthentication(auth);
                break;
            case 2:
                if (requireLogin(auth)) {
                    cout << "Profile module will be opened.\n";
                }
                break;
            case 3:
                if (requireLogin(auth)) {
                    cout << "Dashboard module will be opened.\n";
                }
                break;
            case 4:
                if (requireLogin(auth)) {
                    cout << "Settings module will be opened.\n";
                }
                break;
            case 5:
                cout << "Goodbye.\n";
                running = false;
                break;
        }
    }

    return 0;
}