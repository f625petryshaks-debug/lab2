#pragma once
#include <iostream>
#include <cstring>

using namespace std;

class Employee {
private:
    int tabNumber;
    char* fullName;
    double salaryRate;
    int experience;
    int workedDays;
    int workingDaysInMonth;

    double basePay;
    double expBonus;
    double totalAccrued;

    double pensionTax;
    double alimony;
    double totalWithheld;

    double netSalary;

public:
    Employee();
    Employee(int tabNum, const char* name, double rate, int exp, int worked, int workDays, double alim);
    Employee(const Employee& other);
    Employee& operator=(const Employee& other);
    ~Employee();

    int getTabNumber() const { return tabNumber; }
    const char* getFullName() const { return fullName; }
    double getNetSalary() const { return netSalary; }

    void setTabNumber(int tabNum);
    void setFullName(const char* name);
    void setSalaryRate(double rate);
    void setExperience(int exp);
    void setWorkedDays(int worked);
    void setWorkingDaysInMonth(int workDays);
    void setAlimony(double alim);

    void calculateSalary();
    void show() const;
    void showShort() const;
};
