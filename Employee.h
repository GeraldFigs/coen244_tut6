#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>

class Employee {
protected:
    std::string name;

public:
    explicit Employee(const std::string& name);
    virtual ~Employee(); // important for base-pointer deletion

    virtual double calculateSalary() const = 0; // pure virtual to abstract
    virtual void display() const;               // virtual for dynamic binding
};

#endif