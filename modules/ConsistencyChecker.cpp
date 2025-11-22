#include "ConsistencyChecker.h"
#include <iostream>
#include <algorithm>

bool ConsistencyChecker::checkPrerequisites(
    const std::vector<std::string>& courses,
    const std::vector<std::pair<std::string, std::string>>& prerequisites
) {
    bool consistent = true;

    if (courses.empty()) {
        std::cout << "No courses available. Add courses first.\n";
        return false;
    }

    if (prerequisites.empty()) {
        std::cout << "No prerequisites added yet.\n";
        return false;
    }

    for (auto& pre : prerequisites) {
        if (std::find(courses.begin(), courses.end(), pre.first) == courses.end()) {
            std::cout << "ERROR: Course '" << pre.first << "' does NOT exist.\n";
            consistent = false;
        }
        if (std::find(courses.begin(), courses.end(), pre.second) == courses.end()) {
            std::cout << "ERROR: Course '" << pre.second << "' does NOT exist.\n";
            consistent = false;
        }
    }

    if (consistent) {
        std::cout << "ALL prerequisites are valid.\n";
    }

    return consistent;
}
