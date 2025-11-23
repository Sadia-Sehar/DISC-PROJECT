#include "ConsistencyChecker.h"
#include <iostream>
#include <algorithm>
using namespace std;


bool ConsistencyChecker::checkPrerequisites(
    const vector<string>& courses,
    const vector<pair<string, string>>& prerequisites
) {
    bool consistent = true;

    if (courses.empty()) 
    {
        cout << "No courses available. Add courses first.\n";
        return false;
    }

    if (prerequisites.empty()) 
    {
        cout << "No prerequisites added yet.\n";
        return false;
    }

    for (auto& pre : prerequisites) 
    {
        if (find(courses.begin(), courses.end(), pre.first) == courses.end()) 
        {
            cout << "ERROR: Course '" << pre.first << "' does NOT exist.\n";
            consistent = false;
        }
        if (find(courses.begin(), courses.end(), pre.second) == courses.end()) 
        {
            cout << "ERROR: Course '" << pre.second << "' does NOT exist.\n";
            consistent = false;
        }
    }

    if (consistent) 
    {
        cout << "ALL prerequisites are valid.\n";
    }

    return consistent;
}
