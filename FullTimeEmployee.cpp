#include "FullTimeEmployee.h"
#include <iostream>

FullTimeEmployee::FullTimeEmployee(const std::string& name, double monthlySalary)
    : Employee(name), monthlySalary(monthlySalary) {
}

double FullTimeEmployee::calculateSalary() const {
    return monthlySalary;
}

void FullTimeEmployee::display() const {
    std::cout << "[Full-Time] ";
    Employee::display();
}