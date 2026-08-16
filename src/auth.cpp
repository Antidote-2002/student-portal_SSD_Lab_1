#include "auth.h"

AuthService::AuthService()
    : validUsername_("student"),
      validPassword_("portal123"),
      loggedIn_(false) {}

bool AuthService::login(const std::string& username, const std::string& password) {
    if (username == validUsername_ && password == validPassword_) {
        loggedIn_ = true;
        return true;
    }

    return false;
}

bool AuthService::isLoggedIn() const {
    return loggedIn_;
}
