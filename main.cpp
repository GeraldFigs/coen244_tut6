#include <iostream>
#include <iomanip>

#include "FullTimeEmployee.h"
#include "PartTimeEmployee.h"

int main() {
    // Create derived objects
    Employee* e1 = new FullTimeEmployee("Alice", 4500.0);
    Employee* e2 = new PartTimeEmployee("Bob", 22.50, 80);

    // Dynamic binding: calls derived display() and calculateSalary()
    e1->display();
    std::cout << "Salary: $" << std::fixed << std::setprecision(2)
        << e1->calculateSalary() << "\n\n";

    e2->display();
    std::cout << "Salary: $" << std::fixed << std::setprecision(2)
        << e2->calculateSalary() << "\n\n";

    // Clean up (virtual destructor ensures correct deletion)
    delete e1;
    delete e2;

    return 0;
}