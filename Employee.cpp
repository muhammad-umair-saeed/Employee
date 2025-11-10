#include "Employee.h"

// Define static member
int Employee::totalEmployees = 0;

// Constructor using initializer list
Employee::Employee(string name, int id, float salary)
    : empName(name), empId(id) {
    empSalary = new float(salary);
    totalEmployees++;
}

// Copy Constructor (Deep Copy)
Employee::Employee(const Employee& other) {
    empName = other.empName;
    empId = other.empId;
    empSalary = new float(*other.empSalary);
    totalEmployees++;
}

// Destructor
Employee::~Employee() {
    delete empSalary;
}

// Const function
void Employee::displayInfo() const {
    cout << "\nCompany: " << COMPANY_NAME;
    cout << "\nEmployee ID: " << empId;
    cout << "\nName: " << empName;
    cout << "\nSalary: " << *empSalary << endl;
}

// this pointer usage
void Employee::updateSalary(float salary) {
    this->empSalary[0] = salary;
}

// Static function
void Employee::showTotalEmployees() {
    cout << "\nTotal Employees Created: " << totalEmployees << endl;
}

// Function returning object
Employee Employee::getUpdatedCopy(float newSalary) {
    Employee temp(*this); // deep copy
    temp.updateSalary(newSalary);
    return temp;
}

// Function to get salary pointer
float* Employee::getSalaryPointer() {
    return empSalary;
}