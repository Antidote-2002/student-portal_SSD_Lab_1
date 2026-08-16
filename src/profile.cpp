#include "profile.h"

using namespace std;

StudentProfile::StudentProfile()
    : name_("AJ"),
      rollNumber_("2026202018"),
      department_("CSIS"),
      email_("aj@example.com"),
      semester_(1) {}

const string& StudentProfile::email() const {
    return email_;
}

int StudentProfile::semester() const {
    return semester_;
}
