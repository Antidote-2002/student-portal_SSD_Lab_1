#include "auth.h"

using namespace std;

AuthService::AuthService()
    : validUsername_("student"),
      validPassword_("portal123"),
      currentUser_(""),
      failedAttempts_(0),
      loggedIn_(false) {}

bool AuthService::login(const string& username, const string& password) {
    if (isLocked()) {
        return false;
    }

    if (username == validUsername_ && password == validPassword_) {
        currentUser_ = username;
        failedAttempts_ = 0;
        loggedIn_ = true;
        return true;
    }

    ++failedAttempts_;
    return false;
}

void AuthService::logout() {
    currentUser_.clear();
    loggedIn_ = false;
}

bool AuthService::isLoggedIn() const {
    return loggedIn_;
}

bool AuthService::isLocked() const {
    return failedAttempts_ >= 3;
}

int AuthService::failedAttempts() const {
    return failedAttempts_;
}

const string& AuthService::currentUser() const {
    return currentUser_;
}