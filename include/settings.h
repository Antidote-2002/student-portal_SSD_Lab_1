#ifndef SETTINGS_H
#define SETTINGS_H

using namespace std;

class Settings {
private:
    bool notificationsEnabled_;
    bool compactView_;

public:
    Settings();
    void display() const;
    void toggleNotifications();
    bool notificationsEnabled() const;
    void toggleCompactView();
    bool compactView() const;
    void reset();


};

#endif
