#ifndef CLI_H
#define CLI_H

#include "CourseScheduling.h"
#include "Induction.h"
#include "ConsistencyChecker.h"
#include <string>
#include <vector>
#include <utility>

class CLI {
public:
    void start(); // main menu
    void menuCourses();
    void menuInduction();
    void menuCheckConsistency();
private:
    CourseScheduling courseModule;
    Induction inductionModule;
    ConsistencyChecker checkerModule;
    std::vector<std::pair<std::string, std::string>> prerequisites; // pair: course -> prerequisite

    
};

#endif
