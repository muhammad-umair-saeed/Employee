#include <iostream>
using namespace std;
#include "Employee.h"  // no header guards as required

int main() {
    cout << "===== TechSolutions Employee Management System =====\n";

    // Dynamically allocated objects
    Employee* emp1 = new Employee("Ali Raza", 101, 50000);
    Employee* emp2 = new Employee("Sara Ahmed", 102, 60000);

    // Display
    emp1->displayInfo();
    emp2->displayInfo();

    Employee::showTotalEmployees();

    // Deep copy demonstration
    cout << "\nCreating deep copy of emp1...\n";
    Employee emp3 = *emp1;
    emp3.displayInfo();

    cout << "\nModifying emp1's salary to 70000...\n";
    emp1->updateSalary(70000);

    cout << "\nAfter modifying emp1:\n";
    emp1->displayInfo();

    cout << "\nDeep copied emp3 remains unchanged:\n";
    emp3.displayInfo();

    // Returning object from function
    cout << "\nCreating updated copy using getUpdatedCopy...\n";
    Employee emp4 = emp2->getUpdatedCopy(65000);
    emp4.displayInfo();

    // Passing object to a function 
    cout << "\nPassing object as argument:\n";
    auto printEmployee = [](Employee emp) {
        cout << "\nInside Function:\n";
        emp.displayInfo();
        };
    printEmployee(emp4);

    // Freeing memory
    delete emp1;
    delete emp2;

    cout << "\nFinal Employee Count (including copies):\n";
    Employee::showTotalEmployees();

    return 0;
}