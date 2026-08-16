#include "dashboard.h"
#include <iomanip>

#include <iostream>

using namespace std;

Dashboard::Dashboard()
    : courses_{{"Operating Systems", 86.0, 82.0},
               {"Data Structures", 91.0, 88.0},
               {"Database Systems", 79.0, 76.0}} {}

void Dashboard::displayCourses() const {
    cout << "Courses\n";
    for (size_t i = 0; i < courses_.size(); ++i) {
        cout << i + 1 << ". " << courses_[i].courseName << '\n';
    }
}
void Dashboard::displayAttendance() const {
    cout << fixed << setprecision(1);
    for (const CourseSummary& course : courses_) {
        cout << course.courseName << ": " << course.attendance << "%\n";
    }
}
void Dashboard::displayMarks() const {
    cout << fixed << setprecision(1);
    for (const CourseSummary& course : courses_) {
        cout << course.courseName << ": " << course.marks << "/100\n";
    }
}
