#include "Salary.h"

Salary::Salary() {
    list = nullptr;
    count = 0;
}

Salary::~Salary() {
    delete[] list;
}

void Salary::addEmployee() {
    cout << "\n=== ДОДАВАННЯ СПІВРОБІТНИКА ===" << endl;
    cout << "\tВведіть табельний номер: ";
    int tab = (int)ConsolIO::GetValue(cin);

    cout << "\tВведіть ПІБ: ";
    char* name = ConsolIO::GetText(cin);

    cout << "\tВведіть оклад (грн): ";
    double rate = ConsolIO::GetValue(cin);

    cout << "\tВведіть стаж роботи (років): ";
    int exp = (int)ConsolIO::GetValue(cin);

    cout << "\tВведіть кількість відпрацьованих днів: ";
    int worked = (int)ConsolIO::GetValue(cin);

    cout << "\tВведіть кількість робочих днів у місяці: ";
    int workDays = (int)ConsolIO::GetValue(cin);

    cout << "\tВведіть суму аліментів (0 якщо немає): ";
    double alim = ConsolIO::GetValue(cin);

    Employee newEmp(tab, name, rate, exp, worked, workDays, alim);
    delete[] name;

    Employee* temp = new Employee[count + 1];
    for (int i = 0; i < count; i++) {
        temp[i] = list[i];
    }
    temp[count] = newEmp;

    delete[] list;
    list = temp;
    count++;

    cout << "-> Співробітника успішно додано!" << endl;
}

void Salary::editEmployee() {
    if (count == 0) {
        cout << "\nСписок порожній!" << endl;
        return;
    }

    cout << "\nВведіть табельний номер для редагування: ";
    int tab = (int)ConsolIO::GetValue(cin);

    int idx = -1;
    for (int i = 0; i < count; i++) {
        if (list[i].getTabNumber() == tab) {
            idx = i;
            break;
        }
    }

    if (idx == -1) {
        cout << "-> Співробітника з табельним номером " << tab << " не знайдено!" << endl;
        return;
    }

    cout << "\n=== РЕДАГУВАННЯ ЗАПИСУ (Таб. №" << tab << ") ===" << endl;
    cout << "\tНове ПІБ: ";
    char* name = ConsolIO::GetText(cin);
    list[idx].setFullName(name);
    delete[] name;

    cout << "\tНовий оклад (грн): ";
    list[idx].setSalaryRate(ConsolIO::GetValue(cin));

    cout << "\tНовий стаж (років): ";
    list[idx].setExperience((int)ConsolIO::GetValue(cin));

    cout << "\tНова кількість відпрацьованих днів: ";
    list[idx].setWorkedDays((int)ConsolIO::GetValue(cin));

    cout << "\tНова кількість робочих днів у місяці: ";
    list[idx].setWorkingDaysInMonth((int)ConsolIO::GetValue(cin));

    cout << "\tНова сума аліментів: ";
    list[idx].setAlimony(ConsolIO::GetValue(cin));

    list[idx].calculateSalary();
    cout << "-> Дані оновлено та зарплату перераховано!" << endl;
}

void Salary::deleteEmployee() {
    if (count == 0) {
        cout << "\nСписок порожній!" << endl;
        return;
    }

    cout << "\nВведіть табельний номер для видалення: ";
    int tab = (int)ConsolIO::GetValue(cin);

    int idx = -1;
    for (int i = 0; i < count; i++) {
        if (list[i].getTabNumber() == tab) {
            idx = i;
            break;
        }
    }

    if (idx == -1) {
        cout << "-> Співробітника з табельним номером " << tab << " не знайдено!" << endl;
        return;
    }

    Employee* temp = (count - 1 > 0) ? new Employee[count - 1] : nullptr;
    for (int i = 0, j = 0; i < count; i++) {
        if (i != idx) {
            temp[j++] = list[i];
        }
    }

    delete[] list;
    list = temp;
    count--;

    cout << "-> Співробітника успішно видалено!" << endl;
}

void Salary::calculateAllSalaries() {
    if (count == 0) {
        cout << "\nСписок порожній!" << endl;
        return;
    }
    for (int i = 0; i < count; i++) {
        list[i].calculateSalary();
    }
    cout << "\n-> Зарплату для всіх співробітників (" << count << ") перераховано!" << endl;
}

void Salary::findEmployee() const {
    if (count == 0) {
        cout << "\nСписок порожній!" << endl;
        return;
    }

    cout << "\nВведіть табельний номер для пошуку: ";
    int tab = (int)ConsolIO::GetValue(cin);


    for (int i = 0; i < count; i++) {
        if (list[i].getTabNumber() == tab) {
            cout << "\n=== РЕЗУЛЬТАТ ПОШУКУ ===" << endl;
            list[i].show();
            return;
        }
    }
    cout << "-> Співробітника з табельним номером " << tab << " не знайдено!" << endl;
}

void Salary::showAll() const {
    if (count == 0) {
        cout << "\nСписок співробітників порожній." << endl;
        return;
    }
    cout << "\n================ ВІДОМІСТЬ ПО ЗАРПЛАТІ ================" << endl;
    for (int i = 0; i < count; i++) {
        list[i].show();
    }
}
