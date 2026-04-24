#include <iostream>
#include "cNhanVienSX.h"
#include <iomanip>
using namespace std;

void cNhanVienSX::Nhap() {
    cin.ignore();

    cout << "Ma NV: ";
    getline(cin, maNV);

    cout << "Ho ten: ";
    getline(cin, hoTen);

    cout << "Ngay sinh:\n";
    ngaySinh.Nhap();

    cout << "So san pham: ";
    cin >> soSP;

    cout << "Don gia: ";
    cin >> donGia;
}

void cNhanVienSX::Xuat() {
    cout << fixed << setprecision(0);
cout << maNV << " - " << hoTen << " - Luong: " << TinhLuong() << endl;
}

float cNhanVienSX::TinhLuong() {
    return soSP * donGia;
}

int cNhanVienSX::Tuoi() {
    return ngaySinh.TinhTuoi();
}

float cNhanVienSX::getLuong() {
    return TinhLuong();
}
