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
void Dashboard::displayOverallStatus() const {
    double attendanceTotal = 0.0;
    double marksTotal = 0.0;

    for (const CourseSummary& course : courses_) {
        attendanceTotal += course.attendance;
        marksTotal += course.marks;
    }

    const double count = static_cast<double>(courses_.size());
    const double averageAttendance = attendanceTotal / count;
    const double averageMarks = marksTotal / count;

    cout << fixed << setprecision(1)
              << "Average attendance: " << averageAttendance << "%\n"
              << "Average marks     : " << averageMarks << "/100\n";

    if (averageAttendance >= 75.0 && averageMarks >= 60.0) {
        cout << "Overall status    : Good standing\n";
    } else {
        cout << "Overall status    : Needs attention\n";
    }
}
