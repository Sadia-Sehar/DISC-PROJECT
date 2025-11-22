#include "CLI.h"
#include <iostream>
using namespace std;

void CLI::start() {
    int choice;
    do {
        cout << "\n===== UNIDISC ENGINE MENU =====\n";
        cout << "1. Course Scheduling\n";
        cout << "2. Induction Examples\n";
        cout << "3. Check Consistency\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // ignore newline

        switch (choice) {
        case 1: menuCourses(); break;
        case 2: menuInduction(); break;
        case 3: menuCheckConsistency(); break;
        case 0: std::cout << "Exiting...\n"; break;
        default: std::cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 0);
}

void CLI::menuCourses() {
    int choice;

    do {
        cout << "\n--- Course Scheduling ---\n";
        cout << "1. Add Course\n";
        cout << "2. Display Courses\n";
        cout << "3. Add Prerequisite\n";
        cout << "0. Back\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1: {
            string name;
            cout << "Enter course name: ";
            getline(std::cin, name);
            courseModule.addCourse(name);
            break;
        }
        case 2:
            courseModule.displayCourses();
            break;

        case 3: {
            string pre, post;
            cout << "Enter prerequisite course: ";
            getline(std::cin, pre);
            cout << "Enter dependent course: ";
            getline(std::cin, post);
            prerequisites.push_back({ pre, post });
            cout << "Added: " << pre << " -> " << post << "\n";
            break;
        }
        case 0: break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}
void CLI::menuInduction() {
    int choice;
    int n;
    do {
        cout << "\n--- Induction Examples ---\n";
        cout << "1. Sum of first n numbers\n";
        cout << "2. Fibonacci of n\n";
        cout << "0. Back to Main Menu\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter n: ";
            cin >> n;
            cout << "Sum of first " << n << " numbers = "
                << inductionModule.sumFirstN(n) << "\n";
            break;
        case 2:
            cout << "Enter n: ";
            cin >> n;
            cout << "Fibonacci(" << n << ") = "
                << inductionModule.fibonacci(n) << "\n";
            break;
        case 0: break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

void CLI::menuCheckConsistency() {
    cout << "\n--- CHECKING CONSISTENCY ---\n";

    auto courses = courseModule.getAllCourses();
    if (checkerModule.checkPrerequisites(courses, prerequisites)) {
        cout << "System is consistent.\n";
    }
    else {
        cout << "Inconsistencies found in prerequisites!\n";
    }
}
