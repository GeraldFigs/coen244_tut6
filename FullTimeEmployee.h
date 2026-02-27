#ifndef FULLTIMEEMPLOYEE_H
#define FULLTIMEEMPLOYEE_H

#include "Employee.h"

class FullTimeEmployee : public Employee {
private:
    double monthlySalary;

public:
    FullTimeEmployee(const std::string& name, double monthlySalary);

    double calculateSalary() const override;
    void display() const override;
};

#endif