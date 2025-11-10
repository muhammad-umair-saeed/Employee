#pragma once
#include <iostream>
#include <string>
using namespace std;

const string COMPANY_NAME = "TechSolutions"; // constant company name

class Employee {
private:
    string empName;
    int empId;
    float* empSalary;  // dynamic member for deep copy demo

    static int totalEmployees; // static data member

public:
    // Constructor with initializer list
    Employee(string name, int id, float salary);

    // Copy constructor (deep copy)
    Employee(const Employee& other);

    // Destructor
    ~Employee();

    // Const function to display info
    void displayInfo() const;

    // Setter using this pointer
    void updateSalary(float salary);

    // Static function to show total employees
    static void showTotalEmployees();

    // Function to return updated object (return by object)
    Employee getUpdatedCopy(float newSalary);

    // Function to get salary pointer
    float* getSalaryPointer();
};