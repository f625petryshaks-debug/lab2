#include <iostream>
#include <windows.h>
#include "Salary.h"

using namespace std;

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    Salary salarySystem;
    int choice;

    do {
        cout << "\n================ МЕНЮ (ВАРІАНТ 1: ЗАРПЛАТА) ================" << endl;
        cout << "1. Додати співробітника" << endl;
        cout << "2. Редагувати запис про співробітника" << endl;
        cout << "3. Видалити співробітника" << endl;
        cout << "4. Нарахувати (перерахувати) зарплату всім" << endl;
        cout << "5. Пошук даних про зарплату за табельним номером" << endl;
        cout << "6. Показати всіх співробітників" << endl;
        cout << "0. Вихід" << endl;
        cout << "Ваш вибір: ";
        choice = (int)ConsolIO::GetValue(cin);

        switch (choice) {
        case 1:
            salarySystem.addEmployee();
            break;
        case 2:
            salarySystem.editEmployee();
            break;
        case 3:
            salarySystem.deleteEmployee();
            break;
        case 4:
            salarySystem.calculateAllSalaries();
            break;
        case 5:
            salarySystem.findEmployee();
            break;
        case 6:
            salarySystem.showAll();
            break;
        case 0:
            cout << "Завершення роботи програми..." << endl;
            break;
        default:
            cout << "Невірний вибір! Спробуйте ще раз." << endl;
        }
    } while (choice != 0);

    system("pause");
    return 0;
}
