#include <iostream>
#include <ctime>
#include "cDate.h"
using namespace std;

void cDate::Nhap() {
    cout << "Nhap ngay thang nam: ";
    cin >> ngay >> thang >> nam;
}

int cDate::TinhTuoi() {
    time_t t = time(0);
    tm* now = localtime(&t);
    int namHienTai = now->tm_year + 1900;
    return namHienTai - nam;
}
