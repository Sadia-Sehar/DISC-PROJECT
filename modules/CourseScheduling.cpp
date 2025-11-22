#include "CourseScheduling.h"
#include <iostream>

void CourseScheduling::addCourse(const std::string& courseName) {
    if (!courseExists(courseName)) {
        courses.push_back(courseName);
        std::cout << "Course \"" << courseName << "\" added successfully.\n";
    }
    else {
        std::cout << "Course \"" << courseName << "\" already exists.\n";
    }
}

void CourseScheduling::displayCourses() const {
    std::cout << "Available Courses:\n";
    if (courses.empty()) {
        std::cout << "No courses added yet.\n";
        return;
    }
    for (const auto& course : courses) {
        std::cout << "- " << course << "\n";
    }
}

bool CourseScheduling::courseExists(const std::string& courseName) const {
    for (const auto& course : courses) {
        if (course == courseName)
            return true;
    }
    return false;
}

std::vector<std::string> CourseScheduling::getAllCourses() const {   // 👈 NEW
    return courses;
}
