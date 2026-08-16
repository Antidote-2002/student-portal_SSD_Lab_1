#include "settings.h"

#include <iostream>

using namespace std;

Settings::Settings()
    : notificationsEnabled_(true), compactView_(false) {}

void Settings::display() const {
    cout << "Notifications : " << (notificationsEnabled_ ? "On" : "Off") << '\n'
              << "Compact view  : " << (compactView_ ? "On" : "Off") << '\n';
}
