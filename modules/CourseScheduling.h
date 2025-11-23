#ifndef COURSESCHEDULING_H
#define COURSESCHEDULING_H
#include<iostream>
#include <vector>
#include <string>
using namespace std;


class CourseScheduling 
{
public:
    void addCourse(const string& courseName);
    void displayCourses() const;
    bool courseExists(const string& courseName) const;
    vector<string> getAllCourses() const;   

private:
    vector<string> courses;
};

#endif
