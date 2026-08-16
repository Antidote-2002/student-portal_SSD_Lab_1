#include "settings.h"

#include <iostream>

using namespace std;

Settings::Settings()
    : notificationsEnabled_(true), compactView_(false) {}

void Settings::display() const {
    cout << "Notifications : " << (notificationsEnabled_ ? "On" : "Off") << '\n'
              << "Compact view  : " << (compactView_ ? "On" : "Off") << '\n';
}

void Settings::toggleNotifications() {
    notificationsEnabled_ = !notificationsEnabled_;
}

bool Settings::notificationsEnabled() const {
    return notificationsEnabled_;
}
void Settings::toggleCompactView() {
    compactView_ = !compactView_;
}

bool Settings::compactView() const {
    return compactView_;
}
void Settings::reset() {
    notificationsEnabled_ = true;
    compactView_ = false;
}