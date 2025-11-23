#ifndef SETS_MODULE_H
#define SETS_MODULE_H

#include <string>
#include <vector>

using namespace std;

class SetModule
{
public:
    SetModule();

    vector<string> setUnion(const vector<string>& A, const vector<string>& B);
    vector<string> setIntersection(const vector<string>& A, const vector<string>& B);
    vector<string> setDifference(const vector<string>& A, const vector<string>& B);
    bool isSubset(const vector<string>& A, const vector<string>& B);
    vector<vector<string>> powerSet(const vector<string>& A);

    bool contains(const vector<string>& A, const string& x);
};

#endif
