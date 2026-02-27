#include "Employee.h"
#include <iostream>

Employee::Employee(const std::string& name)
    : name(name) {
}

Employee::~Employee() = default;

void Employee::display() const {
    std::cout << "Employee Name: " << name << '\n';
}