#ifndef CLI_H
#define CLI_H
using namespace std;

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
    vector<pair<string, string>> prerequisites; // pair: course -> prerequisite

    
};

#endif
