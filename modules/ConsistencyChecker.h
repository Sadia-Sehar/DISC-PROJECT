#ifndef CONSISTENCYCHECKER_H
#define CONSISTENCYCHECKER_H

#include <vector>
#include <string>

class ConsistencyChecker {
public:
    // Example: check if prerequisites exist in course list
    bool checkPrerequisites(const std::vector<std::string>& courses,
        const std::vector<std::pair<std::string, std::string>>& prerequisites);
};

#endif
