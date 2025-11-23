#include "RelationsModule.h"

RelationsModule::RelationsModule()
{
}

void RelationsModule::addPair(const string& a, const string& b)
{
    Pair p;
    p.a = a;
    p.b = b;
    relation.push_back(p);
}

void RelationsModule::setRelation(const vector<Pair>& R)
{
    relation = R;
}

vector<Pair> RelationsModule::getRelation()
{
    return relation;
}

bool RelationsModule::isReflexive(const vector<string>& elements)
{
    for (int i = 0; i < elements.size(); i++)
    {
        bool found = false;
        for (int j = 0; j < relation.size(); j++)
        {
            if (relation[j].a == elements[i] && relation[j].b == elements[i])
            {
                found = true;
                break;
            }
        }
        if (!found) return false;
    }
    return true;
}

bool RelationsModule::isSymmetric()
{
    for (int i = 0; i < relation.size(); i++)
    {
        string a = relation[i].a;
        string b = relation[i].b;

        bool found = false;
        for (int j = 0; j < relation.size(); j++)
        {
            if (relation[j].a == b && relation[j].b == a)
            {
                found = true;
                break;
            }
        }

        if (!found) return false;
    }

    return true;
}

bool RelationsModule::isTransitive()
{
    for (int i = 0; i < relation.size(); i++)
    {
        for (int j = 0; j < relation.size(); j++)
        {
            if (relation[i].b == relation[j].a)
            {
                string a = relation[i].a;
                string c = relation[j].b;

                bool found = false;

                for (int k = 0; k < relation.size(); k++)
                {
                    if (relation[k].a == a && relation[k].b == c)
                    {
                        found = true;
                        break;
                    }
                }

                if (!found) return false;
            }
        }
    }
    return true;
}

bool RelationsModule::isAntisymmetric()
{
    for (int i = 0; i < relation.size(); i++)
    {
        for (int j = 0; j < relation.size(); j++)
        {
            if (relation[i].a == relation[j].b &&
                relation[i].b == relation[j].a &&
                relation[i].a != relation[j].a)
            {
                return false;
            }
        }
    }
    return true;
}

bool RelationsModule::isEquivalence(const vector<string>& elements)
{
    return isReflexive(elements) && isSymmetric() && isTransitive();
}

bool RelationsModule::isPartialOrder(const vector<string>& elements)
{
    return isReflexive(elements) && isAntisymmetric() && isTransitive();
}

vector<Pair> RelationsModule::compose(const vector<Pair>& R1, const vector<Pair>& R2)
{
    vector<Pair> result;

    for (int i = 0; i < R1.size(); i++)
    {
        for (int j = 0; j < R2.size(); j++)
        {
            if (R1[i].b == R2[j].a)
            {
                Pair p;
                p.a = R1[i].a;
                p.b = R2[j].b;
                result.push_back(p);
            }
        }
    }

    return result;
}
