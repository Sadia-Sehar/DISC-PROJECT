#pragma once
#include <iostream>
using namespace std;
class Efficiency
{
private:
    int matrix[20][20];
    int n;

public:
    Efficiency(int nodes = 5);
    void addRelation(int a, int b);
    void computeTransitiveClosure();
    void printMatrix();
};
