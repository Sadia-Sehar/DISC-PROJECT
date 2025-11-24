#ifndef EFFICIENCY_H
#define EFFICIENCY_H

#include <iostream>
#include <vector>
#include <set>
using namespace std;

class Efficiency 
{
private:
    int n;                                         
    vector<vector<int>> matrix;                    
    set<int> elements;                             

public:
    Efficiency(int nodes = 0);
    void addRelation(int a, int b);                
    void rebuildMatrix();                          
    void computeTransitiveClosure();               
    bool isTransitive() const;                     
    void printMatrix() const;                      
};

#endif
