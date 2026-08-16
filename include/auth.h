#ifndef AUTH_H
#define AUTH_H

#include <string>

using namespace std;

class AuthService {
private:
    string validUsername_;
    string validPassword_;
    string currentUser_;
    int failedAttempts_;
    bool loggedIn_;

public:
    AuthService();

    bool login(const string& username, const string& password);
    void logout();

    bool isLoggedIn() const;
    bool isLocked() const;
    int failedAttempts() const;
    const string& currentUser() const;
};

#endif