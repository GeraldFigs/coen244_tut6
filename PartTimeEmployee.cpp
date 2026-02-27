#include "PartTimeEmployee.h"
#include <iostream>

PartTimeEmployee::PartTimeEmployee(const std::string& name, double hourlyRate, int hoursWorked)
    : Employee(name), hourlyRate(hourlyRate), hoursWorked(hoursWorked) {
}

double PartTimeEmployee::calculateSalary() const {
    return hourlyRate * hoursWorked;
}

void PartTimeEmployee::display() const {
    std::cout << "[Part-Time] ";
    Employee::display();
}