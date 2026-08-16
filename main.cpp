#include <iostream>
#include <string>

#include "auth.h"
#include "portal_utils.h"
#include "profile.h"
#include "dashboard.h"
#include "settings.h"


using namespace std;

void printBanner() {
    portal::printDivider();
    cout << "Student Portal - Developer Branch\n";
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

void handleProfile(StudentProfile& profile) {
    while (true) {
        cout << "\nProfile Menu\n"
                  << "1. View profile\n"
                  << "2. Update email\n"
                  << "3. Update semester\n"
                  << "4. Back\n";

        const int choice = portal::readIntInRange("Choose an option: ", 1, 4);

        if (choice == 1) {
            profile.display();
        } else if (choice == 2) {
            const string email = portal::readNonEmptyLine("New email: ");
            cout << (profile.updateEmail(email) ? "Email updated.\n" : "Invalid email format.\n");
        } else if (choice == 3) {
            const int semester = portal::readIntInRange("Semester (1-12): ", 1, 12);
            profile.updateSemester(semester);
            cout << "Semester updated.\n";
        } else {
            return;
        }
    }
}
void handleDashboard(const Dashboard& dashboard) {
    cout << "\nDashboard\n";
    dashboard.displayCourses();
    portal::printDivider();
    dashboard.displayAttendance();
    portal::printDivider();
    dashboard.displayMarks();
    portal::printDivider();
    dashboard.displayOverallStatus();
}
void handleSettings(Settings& settings) {
    while (true) {
        cout << "\nSettings Menu\n"
                  << "1. View settings\n"
                  << "2. Toggle notifications\n"
                  << "3. Toggle compact view\n"
                  << "4. Change theme name\n"
                  << "5. Reset settings\n"
                  << "6. Back\n";

        const int choice = portal::readIntInRange("Choose an option: ", 1, 6);

        if (choice == 1) {
            settings.display();
        } else if (choice == 2) {
            settings.toggleNotifications();
            cout << "Notification preference changed.\n";
        } else if (choice == 3) {
            settings.toggleCompactView();
            cout << "Compact view preference changed.\n";
        } else if (choice == 4) {
            const string theme = portal::readNonEmptyLine("Theme name: ");
            settings.setThemeName(theme);
            cout << "Theme name updated.\n";
        } else if (choice == 5) {
            settings.reset();
            cout << "Settings reset.\n";
        } else {
            return;
        }
    }
}




int main() {
    AuthService auth;
    StudentProfile profile;
    Dashboard dashboard;
    Settings settings;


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
                    handleProfile(profile);
                }
                break;
            case 3:
                if (requireLogin(auth)) {
                    handleDashboard(dashboard);
                }
                break;

            case 4:
                if (requireLogin(auth)) {
                    handleSettings(settings);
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
