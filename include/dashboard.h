#ifndef DASHBOARD_H
#define DASHBOARD_H

#include <string>
#include <vector>

using namespace std;

struct CourseSummary {
    string courseName;
    double attendance;
    double marks;
};

class Dashboard {
private:
    vector<CourseSummary> courses_;

public:
    Dashboard();
    void displayCourses() const;
    void displayAttendance() const;
    void displayMarks() const;
    void displayOverallStatus() const;


};

#endif
