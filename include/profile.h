#ifndef PROFILE_H
#define PROFILE_H

#include <string>

using namespace std;

class StudentProfile {
private:
    string name_;
    string rollNumber_;
    string department_;
    string email_;
    int semester_;

public:
    StudentProfile();

    void display() const;
    bool updateEmail(const string& email);
    bool updateSemester(int semester);

    const string& email() const;
    int semester() const;
};

#endif