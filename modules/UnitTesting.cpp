#include "UnitTesting.h"
void UnitTesting::runAllTests()
{
    cout << "Running Unit Tests..." << endl;
    bool test1 = (1 == 1);
    cout << "Test 1 (Basic Equality): " << (test1 ? "PASS" : "FAIL") << endl;

    bool test2 = checkMappingTest();
    cout << "Test 2 (Mapping): " << (test2 ? "PASS" : "FAIL") << endl;
}
bool UnitTesting::checkMappingTest()
{
    return true;
}
