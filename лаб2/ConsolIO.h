#define _CRT_SECURE_NO_WARNINGS
#pragma once
#include <iostream>
#include <cstring>

using namespace std;

class ConsolIO {
public:
    static char* GetText(istream& is) {
        char buf[256];
        is.getline(buf, 256);
        if (strlen(buf) == 0) {
            is.getline(buf, 256);
        }
        char* res = new char[strlen(buf) + 1];
        strcpy(res, buf);
        return res;
    }

    static double GetValue(istream& is) {
        double val;
        while (!(is >> val)) {
            is.clear();
            while (is.get() != '\n') continue;
            cout << "\n\tНЕКОРЕКТНИЙ ВВІД! Очікується число. Повторіть: ";
        }
        is.ignore(256, '\n');
        return val;
    }
};
