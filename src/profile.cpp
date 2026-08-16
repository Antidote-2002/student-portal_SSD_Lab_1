#include "profile.h"

using namespace std;

StudentProfile::StudentProfile()
    : name_("Demo Student"),
      rollNumber_("ROLL_NUMBER"),
      department_("Computer Science"),
      email_("student@example.com"),
      semester_(1) {}

const string& StudentProfile::email() const {
    return email_;
}

int StudentProfile::semester() const {
    return semester_;
}
