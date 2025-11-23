#ifndef CONSISTENCYCHECKER_H
#define CONSISTENCYCHECKER_H
#include<iostream>
#include <vector>
#include <string>
using namespace std;

class ConsistencyChecker 
{
public:
    
    bool checkPrerequisites(const vector<string>& courses,
        const vector<pair<string, string>>& prerequisites);
};

#endif
