#include "SetsModule.h"

SetModule::SetModule()
{
}

bool SetModule::contains(const vector<string>& A, const string& x)
{
    for (int i = 0; i < A.size(); i++)
    {
        if (A[i] == x)
            return true;
    }
    return false;
}

vector<string> SetModule::setUnion(const vector<string>& A, const vector<string>& B)
{
    vector<string> result = A;

    for (int i = 0; i < B.size(); i++)
    {
        if (!contains(result, B[i]))
        {
            result.push_back(B[i]);
        }
    }
    return result;
}

vector<string> SetModule::setIntersection(const vector<string>& A, const vector<string>& B)
{
    vector<string> result;

    for (int i = 0; i < A.size(); i++)
    {
        if (contains(B, A[i]))
        {
            result.push_back(A[i]);
        }
    }
    return result;
}

vector<string> SetModule::setDifference(const vector<string>& A, const vector<string>& B)
{
    vector<string> result;

    for (int i = 0; i < A.size(); i++)
    {
        if (!contains(B, A[i]))
        {
            result.push_back(A[i]);
        }
    }
    return result;
}

bool SetModule::isSubset(const vector<string>& A, const vector<string>& B)
{
    for (int i = 0; i < A.size(); i++)
    {
        if (!contains(B, A[i]))
            return false;
    }
    return true;
}

vector<vector<string>> SetModule::powerSet(const vector<string>& A)
{
    vector<vector<string>> result;

    int n = A.size();
    int total = 1 << n;

    for (int mask = 0; mask < total; mask++)
    {
        vector<string> subset;

        for (int i = 0; i < n; i++)
        {
            if (mask & (1 << i))
            {
                subset.push_back(A[i]);
            }
        }

        result.push_back(subset);
    }

    return result;
}
