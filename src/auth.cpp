#include "auth.h"

using namespace std;

AuthService::AuthService()
    : validUsername_("student"),
      validPassword_("portal123"),
      failedAttempts_(0),
      loggedIn_(false) {}

bool AuthService::login(const string& username, const string& password) {
    if (isLocked()) {
        return false;
    }

    if (username == validUsername_ && password == validPassword_) {
        failedAttempts_ = 0;
        loggedIn_ = true;
        return true;
    }

    ++failedAttempts_;
    return false;
}

bool AuthService::isLoggedIn() const {
    return loggedIn_;
}

int AuthService::failedAttempts() const {
    return failedAttempts_;
}

bool AuthService::isLocked() const {
    return failedAttempts_ >= 3;
}

