#ifndef RELATIONSMODULE_H
#define RELATIONSMODULE_H
#include<iostream>
#include <vector>
#include <string>

using namespace std;

class RelationsModule {
public:
    
    struct Pair {
        string a;
        string b;
    };

private:
    vector<Pair> relation;

public:
    RelationsModule();
    void addPair(const string& a, const string& b);
    void setRelation(const vector<Pair>& R);
    vector<Pair> getRelation() const;

    
    bool isReflexive(const vector<string>& elements) const;
    bool isSymmetric() const;
    bool isTransitive() const;
    bool isAntisymmetric() const;
    bool isEquivalence(const vector<string>& elements) const;
    bool isPartialOrder(const vector<string>& elements) const;

    // Composition
    vector<Pair> compose(const vector<Pair>& R1, const vector<Pair>& R2) const;
};

#endif
