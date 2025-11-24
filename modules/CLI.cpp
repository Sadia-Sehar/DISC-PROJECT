#include "CLI.h"
#include <iostream>
using namespace std;

// Helper Functions
string CLI::inputString(const string& prompt) 
{
    string s;
    cout << prompt;
    getline(cin, s);
    return s;
}

int CLI::inputInt(const string& prompt) 
{
    int x;
    cout << prompt;
    cin >> x;
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // clear newline
    return x;
}

// START CLI
void CLI::start() 
{
    int choice;
    do {
        cout << "\n===== UNIDISC ENGINE MAIN MENU =====\n";
        cout << "1. Course Scheduling\n";
        cout << "2. Induction Examples\n";
        cout << "3. Functions Module\n";
        cout << "4. Set Operations\n";
        cout << "5. Relations Analysis\n";
        cout << "6. Logic Inference\n";
        cout << "7. Efficiency Module\n";
        cout << "8. Proof Verification\n";
        cout << "9. Unit Testing\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
        case 1: menuCourseScheduling(); break;
        case 2: menuInduction(); break;
        case 3: menuFunctionsModule(); break;
        case 4: menuSetsModule(); break;
        case 5: menuRelationsModule(); break;
        case 6: menuLogicInference(); break;
        case 7: menuEfficiencyModule(); break;
        case 8: menuProofVerification(); break;
        case 9: menuUnitTesting(); break;
        case 0: cout << "Exiting UNIDISC Engine. Goodbye!\n"; break;
        default: cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 0);
}

// COURSE SCHEDULING
void CLI::menuCourseScheduling() 
{
    int choice;
    do {
        cout << "\n--- Course Scheduling ---\n";
        cout << "1. Add Course\n";
        cout << "2. Display Courses\n";
        cout << "3. Add Prerequisite\n";
        cout << "4. Check Prerequisite Consistency\n";
        cout << "0. Back to Main Menu\n";
        cout << "Enter your choice: ";
        choice = inputInt("");

        switch (choice) {
        case 1: {
            string name = inputString("Enter course name: ");
            courseModule.addCourse(name);
            break;
        }
        case 2: courseModule.displayCourses(); break;
        case 3: {
            string pre = inputString("Enter prerequisite course: ");
            string post = inputString("Enter dependent course: ");
            prerequisites.push_back({ pre, post });
            cout << "Added prerequisite: " << pre << " -> " << post << "\n";
            break;
        }
        case 4: menuCheckConsistency(); break;
        case 0: break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

// INDUCTION
void CLI::menuInduction() 
{
    int choice;
    do {
        cout << "\n--- Induction Examples ---\n";
        cout << "1. Sum of first n numbers\n";
        cout << "2. Fibonacci of n\n";
        cout << "0. Back to Main Menu\n";
        cout << "Enter your choice: ";
        choice = inputInt("");

        switch (choice) {
        case 1: {
            int n = inputInt("Enter n: ");
            cout << "Sum of first " << n << " numbers = " << inductionModule.sumFirstN(n) << "\n";
            break;
        }
        case 2: {
            int n = inputInt("Enter n: ");
            cout << "Fibonacci(" << n << ") = " << inductionModule.fibonacci(n) << "\n";
            break;
        }
        case 0: break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

// FUNCTIONS MODULE
void CLI::menuFunctionsModule() 
{
    int choice;
    do {
        cout << "\n--- Functions Module (Student -> Course) ---\n";
        cout << "1. Add Mapping\n";
        cout << "2. Check Injective\n";
        cout << "3. Display Mappings\n";
        cout << "0. Back to Main Menu\n";
        cout << "Enter your choice: ";
        choice = inputInt("");

        switch (choice) {
        case 1: {
            string student = inputString("Enter student name: ");
            string course = inputString("Enter course name: ");
            functionsModule.addMapping(student, course);
            break;
        }
        case 2: functionsModule.checkInjective(); break;
        case 3: functionsModule.printMapping(); break;
        case 0: break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

// SETS MODULE
void CLI::menuSetsModule() 
{
    int choice;
    vector<string> A, B;
    do {
        cout << "\n--- Set Operations ---\n";
        cout << "1. Add Elements to Set A\n";
        cout << "2. Add Elements to Set B\n";
        cout << "3. Union\n";
        cout << "4. Intersection\n";
        cout << "5. Difference (A-B)\n";
        cout << "6. Check Subset (A ⊆ B)\n";
        cout << "7. Power Set of A\n";
        cout << "0. Back to Main Menu\n";
        cout << "Enter your choice: ";
        choice = inputInt("");

        string elem;
        switch (choice) {
        case 1:
            do {
                elem = inputString("Enter element to add to A (empty to stop): ");
                if (!elem.empty() && !setsModule.contains(A, elem)) A.push_back(elem);
            } while (!elem.empty());
            break;
        case 2:
            do {
                elem = inputString("Enter element to add to B (empty to stop): ");
                if (!elem.empty() && !setsModule.contains(B, elem)) B.push_back(elem);
            } while (!elem.empty());
            break;
        case 3: {
            auto U = setsModule.setUnion(A, B);
            cout << "Union: ";
            for (auto& x : U) cout << x << " ";
            cout << "\n";
            break;
        }
        case 4: {
            auto I = setsModule.setIntersection(A, B);
            cout << "Intersection: ";
            for (auto& x : I) cout << x << " ";
            cout << "\n";
            break;
        }
        case 5: {
            auto D = setsModule.setDifference(A, B);
            cout << "Difference A-B: ";
            for (auto& x : D) cout << x << " ";
            cout << "\n";
            break;
        }
        case 6:
            cout << (setsModule.isSubset(A, B) ? "A is subset of B\n" : "A is NOT subset of B\n");
            break;
        case 7: {
            auto P = setsModule.powerSet(A);
            cout << "Power Set of A:\n";
            for (auto& subset : P) {
                cout << "{ ";
                for (auto& x : subset) cout << x << " ";
                cout << "}\n";
            }
            break;
        }
        case 0: break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

// RELATIONS MODULE
void CLI::menuRelationsModule() {
    int choice;
    vector<string> elements;
    do {
        cout << "\n--- Relations Analysis ---\n";
        cout << "1. Add Element\n";
        cout << "2. Add Pair\n";
        cout << "3. Check Reflexive\n";
        cout << "4. Check Symmetric\n";
        cout << "5. Check Transitive\n";
        cout << "6. Check Equivalence\n";
        cout << "7. Check Partial Order\n";
        cout << "8. Compose Relations\n";
        cout << "0. Back to Main Menu\n";
        cout << "Enter your choice: ";
        choice = inputInt("");

        string a, b;
        switch (choice) {
        case 1:
            a = inputString("Enter element: ");
            if (!setsModule.contains(elements, a)) elements.push_back(a);
            break;
        case 2:
            a = inputString("Enter first of pair: ");
            b = inputString("Enter second of pair: ");
            relationsModule.addPair(a, b);
            break;
        case 3: cout << (relationsModule.isReflexive(elements) ? "Reflexive\n" : "Not Reflexive\n"); break;
        case 4: cout << (relationsModule.isSymmetric() ? "Symmetric\n" : "Not Symmetric\n"); break;
        case 5: cout << (relationsModule.isTransitive() ? "Transitive\n" : "Not Transitive\n"); break;
        case 6: cout << (relationsModule.isEquivalence(elements) ? "Equivalence Relation\n" : "Not Equivalence\n"); break;
        case 7: cout << (relationsModule.isPartialOrder(elements) ? "Partial Order\n" : "Not Partial Order\n"); break;
        case 8: {
            auto R3 = relationsModule.compose(relationsModule.getRelation(), relationsModule.getRelation());
            if (!R3.empty())
            {
                cout << "Composed Pairs:\n";
                for (auto& p : R3) cout << "(" << p.a << "," << p.b << ")\n";
            }
            break;
        }
        case 0: break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

// LOGIC INFERENCE
void CLI::menuLogicInference() {
    int choice;
    do {
        cout << "\n--- Logic Inference Engine ---\n";
        cout << "1. Add Fact\n";
        cout << "2. Add Rule\n";
        cout << "3. Infer New Facts\n";
        cout << "4. Display Rules\n";
        cout << "5. Display Facts\n";
        cout << "0. Back to Main Menu\n";
        cout << "Enter your choice: ";
        choice = inputInt("");

        switch (choice) {
        case 1: {
            string fact = inputString("Enter fact: ");
            logicEngine.addFact(fact);
            break;
        }
        case 2: 
        {
            int n = inputInt("How many conditions? ");
            vector<string> conditions;
            for (int i = 0; i < n; i++) {
                conditions.push_back(inputString("Condition " + to_string(i + 1) + ": "));
            }
            string conclusion = inputString("Enter conclusion: ");
            logicEngine.addRule({ conditions, conclusion });
            break;
        }
        case 3: {
            auto newFacts = logicEngine.infer();
            if (newFacts.empty()) cout << "No new inferences.\n";
            else {
                cout << "New Facts:\n";
                for (auto& f : newFacts) cout << f << "\n";
            }
            break;
        }
        case 4: logicEngine.displayRules(); break;
        case 5: logicEngine.displayFacts(); break;
        case 0: break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

// EFFICIENCY MODULE
void CLI::menuEfficiencyModule() 
{
    int choice;
    do 
    {
        cout << "\n--- Efficiency Module (Transitive Closure) ---\n";
        cout << "1. Add Relation\n";
        cout << "2. Compute Transitive Closure\n";
        cout << "3. Display Matrix\n";
        cout << "0. Back to Main Menu\n";
        cout << "Enter your choice: ";
        choice = inputInt("");

        switch (choice) {
        case 1: {
            int a = inputInt("Enter first node index: ");
            int b = inputInt("Enter second node index: ");
            efficiencyModule.addRelation(a, b);
            break;
        }
        case 2: efficiencyModule.computeTransitiveClosure(); break;
        case 3: efficiencyModule.printMatrix(); break;
        case 0: break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

// PROOF VERIFICATION
void CLI::menuProofVerification() 
{
    string courseA = inputString("Enter prerequisite course: ");
    string courseB = inputString("Enter dependent course: ");
    proofModule.printInductionProof(courseA, courseB);
}

// CONSISTENCY CHECK
void CLI::menuCheckConsistency() 
{
    auto courses = courseModule.getAllCourses();
    if (checkerModule.checkPrerequisites(courses, prerequisites))
        cout << "System is consistent.\n";
    else
        cout << "Inconsistencies found!\n";
}

// UNIT TESTING
void CLI::menuUnitTesting() 
{
    unitTester.runAllTests();
}
