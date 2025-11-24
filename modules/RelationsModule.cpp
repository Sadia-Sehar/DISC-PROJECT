#include "RelationsModule.h"
using namespace std;

RelationsModule::RelationsModule() 
{
    // empty constructor
}

void RelationsModule::addPair(const string& a, const string& b) {
    Pair p = { a, b };
    relation.push_back(p);
}

void RelationsModule::setRelation(const vector<Pair>& R) {
    relation = R;
}

vector<RelationsModule::Pair> RelationsModule::getRelation() const {
    return relation;
}

bool RelationsModule::isReflexive(const vector<string>& elements) const {
    for (const auto& e : elements) {
        bool found = false;
        for (const auto& p : relation) {
            if (p.a == e && p.b == e) {
                found = true;
                break;
            }
        }
        if (!found) return false;
    }
    return true;
}

bool RelationsModule::isSymmetric() const {
    for (const auto& p : relation) {
        bool found = false;
        for (const auto& q : relation) {
            if (p.a == q.b && p.b == q.a) {
                found = true;
                break;
            }
        }
        if (!found) return false;
    }
    return true;
}

bool RelationsModule::isTransitive() const
{
    bool anyCheckNeeded = false; 

    for (const auto& p1 : relation)
    {
        for (const auto& p2 : relation)
        {
            if (p1.b == p2.a)  
            {
                anyCheckNeeded = true; 

                bool existsAC = false;
                for (const auto& p3 : relation)
                {
                    if (p3.a == p1.a && p3.b == p2.b)  
                    {
                        existsAC = true;
                        break;
                    }
                }
                if (!existsAC) return false; 
            }
        }
    }
    
    if (!anyCheckNeeded)
        cout << "NOTE: No (a,b) and (b,c) found -> vacuously transitive\n";

    return true;
}


bool RelationsModule::isAntisymmetric() const 
{
    for (const auto& p1 : relation) {
        for (const auto& p2 : relation) {
            if (p1.a == p2.b && p1.b == p2.a && p1.a != p1.b)
                return false;
        }
    }
    return true;
}

bool RelationsModule::isEquivalence(const vector<string>& elements) const 
{
    return isReflexive(elements) && isSymmetric() && isTransitive();
}

bool RelationsModule::isPartialOrder(const vector<string>& elements) const 
{
    return isReflexive(elements) && isAntisymmetric() && isTransitive();
}

vector<RelationsModule::Pair> RelationsModule::compose(
    const vector<Pair>& R1, const vector<Pair>& R2) const 
{
    vector<Pair> result;
    for (const auto& p1 : R1) {
        for (const auto& p2 : R2) {
            if (p1.b == p2.a) {
                result.push_back({ p1.a, p2.b });
            }
        }
    }
    if (result.empty())
        cout << "No valid composition found.\n";
    return result;
}
