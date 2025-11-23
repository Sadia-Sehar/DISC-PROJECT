#ifndef RELATIONS_MODULE_H
#define RELATIONS_MODULE_H

#include <string>
#include <vector>

using namespace std;

struct Pair
{
    string a;
    string b;
};

class RelationsModule
{
private:
    vector<Pair> relation;

public:
    RelationsModule();

    void addPair(const string& a, const string& b);
    void setRelation(const vector<Pair>& R);
    vector<Pair> getRelation();

    bool isReflexive(const vector<string>& elements);
    bool isSymmetric();
    bool isTransitive();
    bool isAntisymmetric();

    bool isEquivalence(const vector<string>& elements);
    bool isPartialOrder(const vector<string>& elements);

    vector<Pair> compose(const vector<Pair>& R1, const vector<Pair>& R2);
};

#endif
