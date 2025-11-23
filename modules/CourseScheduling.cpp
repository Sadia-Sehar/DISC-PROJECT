#include "CourseScheduling.h"
#include <iostream>
using namespace std;

void CourseScheduling::addCourse(const string& courseName) 
{
    if (!courseExists(courseName)) {
        courses.push_back(courseName);
        cout << "Course \"" << courseName << "\" added successfully.\n";
    }
    else {
      cout << "Course \"" << courseName << "\" already exists.\n";
    }
}

void CourseScheduling::displayCourses() const {
    cout << "Available Courses:\n";
    if (courses.empty()) {
        cout << "No courses added yet.\n";
        return;
    }
    for (const auto& course : courses) {
        cout << "- " << course << "\n";
    }
}

bool CourseScheduling::courseExists(const string& courseName) const {
    for (const auto& course : courses) {
        if (course == courseName)
            return true;
    }
    return false;
}

vector<std::string> CourseScheduling::getAllCourses() const 
{   
    return courses; 
}
