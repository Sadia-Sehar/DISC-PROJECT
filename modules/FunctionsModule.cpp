#include "FunctionsModule.h"
SimpleMap::SimpleMap()
{
    size = 0;
}
bool SimpleMap::insert(string k, string v)
{
    if (size >= 50)
        return false;
    keys[size] = k;
    values[size] = v;
    size++;
    return true;
}
string SimpleMap::getValue(string k)
{
    for (int i = 0; i < size; i++)
    {
        if (keys[i] == k)
            return values[i];
    }
    return "";
}
int SimpleMap::getSize()
{
    return size;
}
bool SimpleMap::isInjective()
{
    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (values[i] == values[j])
                return false;
        }
    }
    return true;
}
void FunctionsModule::addMapping(string student, string course)
{
    studentToCourse.insert(student, course);
}
void FunctionsModule::checkInjective()
{
    if (studentToCourse.isInjective())
        cout << "Mapping is Injective." << endl;
    else
        cout << "Mapping is NOT Injective." << endl;
}
void FunctionsModule::printMapping()
{
    if (studentToCourse.getSize() == 0) {
        cout << "No mappings stored.\n";
        return;
    }

    cout << "Mappings stored:\n";
    for (int i = 0; i < studentToCourse.getSize(); i++)
    {
        cout << studentToCourse.keys[i] << " -> " << studentToCourse.values[i] << "\n";
    }
}
