#pragma once
#include "Employee.h"
#include "ConsolIO.h"

class Salary {
private:
    Employee* list;
    int count;

public:
    Salary();
    ~Salary();

    void addEmployee();
    void editEmployee();
    void deleteEmployee();
    void calculateAllSalaries();
    void findEmployee() const;
    void showAll() const;
};
