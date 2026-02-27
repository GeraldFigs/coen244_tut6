#ifndef PARTTIMEEMPLOYEE_H
#define PARTTIMEEMPLOYEE_H

#include "Employee.h"

class PartTimeEmployee : public Employee {
private:
    double hourlyRate;
    int hoursWorked;

public:
    PartTimeEmployee(const std::string& name, double hourlyRate, int hoursWorked);

    double calculateSalary() const override;
    void display() const override;
};

#endif