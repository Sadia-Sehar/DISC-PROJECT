#ifndef LOGIC_INFERENCE_H
#define LOGIC_INFERENCE_H

#include <string>
#include <vector>

using namespace std;

// Represents a rule: IF conditions THEN conclusion
struct LogicRule
{
    vector<string> conditions;
    string conclusion;
};

class LogicEngine
{
private:
    vector<LogicRule> rules;
    vector<string> facts;

public:
    LogicEngine();

    // Add new rule to the system
    void addRule(const LogicRule& rule);

    // Add a known fact
    void addFact(const string& fact);

    // Infer new facts using Modus Ponens
    vector<string> infer();

    // Checks if a conflict exists
    bool detectConflict(const string& fact1, const string& fact2);

    // Display for debugging
    void displayRules();
    void displayFacts();
};

#endif
