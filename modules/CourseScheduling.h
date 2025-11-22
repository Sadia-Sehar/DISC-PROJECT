#ifndef COURSESCHEDULING_H
#define COURSESCHEDULING_H

#include <vector>
#include <string>

class CourseScheduling {
public:
    void addCourse(const std::string& courseName);
    void displayCourses() const;
    bool courseExists(const std::string& courseName) const;
    std::vector<std::string> getAllCourses() const;   // 👈 NEW FUNCTION

private:
    std::vector<std::string> courses;
};

#endif
