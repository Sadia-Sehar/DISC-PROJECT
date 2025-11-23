#include "LogicInference.h"
#include <iostream>

LogicEngine::LogicEngine()
{
    // Empty constructor
}

void LogicEngine::addRule(const LogicRule& rule)
{
    rules.push_back(rule);
}

void LogicEngine::addFact(const string& fact)
{
    facts.push_back(fact);
}

vector<string> LogicEngine::infer()
{
    vector<string> newInferences;

    for (int i = 0; i < rules.size(); i++)
    {
        bool allConditionsTrue = true;

        for (int j = 0; j < rules[i].conditions.size(); j++)
        {
            bool found = false;
            for (int k = 0; k < facts.size(); k++)
            {
                if (facts[k] == rules[i].conditions[j])
                {
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                allConditionsTrue = false;
                break;
            }
        }

        if (allConditionsTrue)
        {
            newInferences.push_back(rules[i].conclusion);
            facts.push_back(rules[i].conclusion);
        }
    }

    return newInferences;
}

bool LogicEngine::detectConflict(const string& fact1, const string& fact2)
{
    return (fact1 == fact2);
}

void LogicEngine::displayRules()
{
    cout << "\n--- Rules ---\n";
    for (int i = 0; i < rules.size(); i++)
    {
        cout << "IF ";
        for (int j = 0; j < rules[i].conditions.size(); j++)
        {
            cout << rules[i].conditions[j];
            if (j != rules[i].conditions.size() - 1) cout << " AND ";
        }
        cout << " THEN " << rules[i].conclusion << endl;
    }
}

void LogicEngine::displayFacts()
{
    cout << "\n--- Facts ---\n";
    for (int i = 0; i < facts.size(); i++)
    {
        cout << facts[i] << endl;
    }
}
