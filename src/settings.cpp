#include "settings.h"

#include <iostream>

using namespace std;

Settings::Settings()
    : notificationsEnabled_(true), compactView_(false), themeName_("Default") {}

void Settings::toggleNotifications() {
    notificationsEnabled_ = !notificationsEnabled_;
}

void Settings::toggleCompactView() {
    compactView_ = !compactView_;
}

void Settings::setThemeName(const string& themeName) {
    if (!themeName.empty()) {
        themeName_ = themeName;
    }
}

void Settings::reset() {
    notificationsEnabled_ = true;
    compactView_ = false;
    themeName_ = "Default";
}

void Settings::display() const {
    cout << "Notifications : " << (notificationsEnabled_ ? "On" : "Off") << '\n'
              << "Compact view  : " << (compactView_ ? "On" : "Off") << '\n'
              << "Theme         : " << themeName_ << '\n';
}

bool Settings::notificationsEnabled() const {
    return notificationsEnabled_;
}

bool Settings::compactView() const {
    return compactView_;
}

const string& Settings::themeName() const {
    return themeName_;
}
