#ifndef AUTH_H
#define AUTH_H

#include <string>

using namespace std;

class AuthService {
private:
    string validUsername_;
    string validPassword_;
    int failedAttempts_;
    bool loggedIn_;

public:
    AuthService();
    bool login(const string& username, const string& password);
    bool isLoggedIn() const;
    bool isLocked() const;
    int failedAttempts() const;
};

#endif
