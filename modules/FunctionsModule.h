#pragma once
#include <iostream>
#include <string>
using namespace std;
class SimpleMap
{
private:
    
public:
    string keys[50];
    string values[50];
    int size;
    SimpleMap();
    bool insert(string k, string v);
    string getValue(string k);
    int getSize();
    bool isInjective();
};
class FunctionsModule
{
private:
    SimpleMap studentToCourse;

public:
    void addMapping(string student, string course);
    void checkInjective();
    void printMapping();
};
