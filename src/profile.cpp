#include <iostream>
#include "profile.h"

using namespace std;
void StudentProfile::display() const {
    cout << "Name       : " << name_ << '\n'
              << "Roll No.   : " << rollNumber_ << '\n'
              << "Department : " << department_ << '\n'
              << "Email      : " << email_ << '\n'
              << "Semester   : " << semester_ << '\n';
}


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
