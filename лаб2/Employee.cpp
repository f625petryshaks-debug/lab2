#include "Employee.h"

Employee::Employee() {
    tabNumber = 0;
    fullName = new char[12];
    strcpy(fullName, "Невідомий");
    salaryRate = 0.0;
    experience = 0;
    workedDays = 0;
    workingDaysInMonth = 22;
    alimony = 0.0;

    basePay = expBonus = totalAccrued = 0.0;
    pensionTax = totalWithheld = netSalary = 0.0;
}

Employee::Employee(int tabNum, const char* name, double rate, int exp, int worked, int workDays, double alim) {
    tabNumber = tabNum;
    fullName = new char[strlen(name) + 1];
    strcpy(fullName, name);
    salaryRate = rate;
    experience = exp;
    workedDays = worked;
    workingDaysInMonth = (workDays > 0) ? workDays : 22;
    alimony = alim;

    calculateSalary();
}

Employee::Employee(const Employee& other) {
    tabNumber = other.tabNumber;
    fullName = new char[strlen(other.fullName) + 1];
    strcpy(fullName, other.fullName);
    salaryRate = other.salaryRate;
    experience = other.experience;
    workedDays = other.workedDays;
    workingDaysInMonth = other.workingDaysInMonth;
    alimony = other.alimony;

    basePay = other.basePay;
    expBonus = other.expBonus;
    totalAccrued = other.totalAccrued;
    pensionTax = other.pensionTax;
    totalWithheld = other.totalWithheld;
    netSalary = other.netSalary;
}

Employee& Employee::operator=(const Employee& other) {
    if (this == &other) return *this;

    delete[] fullName;
    tabNumber = other.tabNumber;
    fullName = new char[strlen(other.fullName) + 1];
    strcpy(fullName, other.fullName);
    salaryRate = other.salaryRate;
    experience = other.experience;
    workedDays = other.workedDays;
    workingDaysInMonth = other.workingDaysInMonth;
    alimony = other.alimony;

    basePay = other.basePay;
    expBonus = other.expBonus;
    totalAccrued = other.totalAccrued;
    pensionTax = other.pensionTax;
    totalWithheld = other.totalWithheld;
    netSalary = other.netSalary;

    return *this;
}

Employee::~Employee() {
    delete[] fullName;
}

void Employee::setTabNumber(int tabNum) { tabNumber = tabNum; }


void Employee::setFullName(const char* name) {
    delete[] fullName;
    fullName = new char[strlen(name) + 1];
    strcpy(fullName, name);
}

void Employee::setSalaryRate(double rate) { salaryRate = (rate >= 0) ? rate : 0; }
void Employee::setExperience(int exp) { experience = (exp >= 0) ? exp : 0; }
void Employee::setWorkedDays(int worked) { workedDays = (worked >= 0) ? worked : 0; }
void Employee::setWorkingDaysInMonth(int workDays) { workingDaysInMonth = (workDays > 0) ? workDays : 22; }
void Employee::setAlimony(double alim) { alimony = (alim >= 0) ? alim : 0; }

void Employee::calculateSalary() {
    basePay = (salaryRate / workingDaysInMonth) * workedDays;

    double bonusPercent = 0.0;
    if (experience >= 10) bonusPercent = 0.30;
    else if (experience >= 5) bonusPercent = 0.20;
    else if (experience >= 3) bonusPercent = 0.10;

    expBonus = basePay * bonusPercent;
    totalAccrued = basePay + expBonus;

    pensionTax = totalAccrued * 0.02;
    totalWithheld = pensionTax + alimony;

    netSalary = totalAccrued - totalWithheld;
    if (netSalary < 0) netSalary = 0;
}

void Employee::show() const {
    cout << "--------------------------------------------------" << endl;
    cout << "Табельний номер: " << tabNumber << " | ПІБ: " << fullName << endl;
    cout << "Оклад: " << salaryRate << " грн | Стаж: " << experience << " р." << endl;
    cout << "Відпрацьовано: " << workedDays << " з " << workingDaysInMonth << " дн." << endl;
    cout << "  [+] НАРАХОВАНО: " << totalAccrued << " грн"
        << " (За дні: " << basePay << ", Надбавка за стаж: " << expBonus << ")" << endl;
    cout << "  [-] УТРИМАНО:   " << totalWithheld << " грн"
        << " (ПФ 2%: " << pensionTax << ", Аліменти: " << alimony << ")" << endl;
    cout << "  ==> ДО ВИДАЧІ:  " << netSalary << " грн" << endl;
}

void Employee::showShort() const {
    cout << "Таб. №" << tabNumber << " | " << fullName << " | До видачі: " << netSalary << " грн" << endl;
}
