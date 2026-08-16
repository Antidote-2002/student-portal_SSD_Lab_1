#include <iostream>
#include "profile.h"

using namespace std;

StudentProfile::StudentProfile()
    : name_("AJ"),
      rollNumber_("2026202018"),
      department_("CSIS"),
      email_("aj@example.com"),
      semester_(1) {}

void StudentProfile::display() const {
    cout << "Name       : " << name_ << '\n'
              << "Roll No.   : " << rollNumber_ << '\n'
              << "Department : " << department_ << '\n'
              << "Email      : " << email_ << '\n'
              << "Semester   : " << semester_ << '\n';
}
    
bool StudentProfile::updateEmail(const string& email) {
    const size_t at = email.find('@');
    const size_t dot = email.rfind('.');

    if (at == string::npos || dot == string::npos || at > dot || at == 0) {
        return false;
    }

    email_ = email;
    return true;
}


const string& StudentProfile::email() const {
    return email_;
}
bool StudentProfile::updateSemester(int semester) {
    if (semester < 1 || semester > 4) {
        return false;
    }

    semester_ = semester;
    return true;
}


int StudentProfile::semester() const {
    return semester_;
}
