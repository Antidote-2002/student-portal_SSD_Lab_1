#ifndef SETTINGS_H
#define SETTINGS_H

#include <string>

using namespace std;

class Settings {
private:
    bool notificationsEnabled_;
    bool compactView_;
    string themeName_;

public:
    Settings();

    void toggleNotifications();
    void toggleCompactView();
    void setThemeName(const string& themeName);
    void reset();
    void display() const;

    bool notificationsEnabled() const;
    bool compactView() const;
    const string& themeName() const;
};

#endif
