#ifndef CLI_H
#define CLI_H

#include <vector>
#include <string>
#include "CourseScheduling.h"
#include "ConsistencyChecker.h"
#include "Induction.h"
#include "FunctionsModule.h"
#include "SetsModule.h"
#include "RelationsModule.h"
#include "LogicInference.h"
#include "Efficiency.h"
#include "ProofVerification.h"
#include "UnitTesting.h"

using namespace std;

class CLI 
{
private:
    CourseScheduling courseModule;
    ConsistencyChecker checkerModule;
    Induction inductionModule;
    FunctionsModule functionsModule;
    SetModule setsModule;
    RelationsModule relationsModule;
    LogicEngine logicEngine;
    Efficiency efficiencyModule = Efficiency(10); 
    ProofVerification proofModule;
    UnitTesting unitTester;

    vector<pair<string, string>> prerequisites; 

public:
    CLI() = default;
    void start();

private:
    void menuCourseScheduling();
    void menuInduction();
    void menuFunctionsModule();
    void menuSetsModule();
    void menuRelationsModule();
    void menuLogicInference();
    void menuEfficiencyModule();
    void menuProofVerification();
    void menuCheckConsistency();
    void menuUnitTesting();

    // Helper for input
    string inputString(const string& prompt);
    int inputInt(const string& prompt);
};

#endif