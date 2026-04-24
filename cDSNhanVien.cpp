#include <iostream>
#include "cDSNhanVien.h"
using namespace std;

void cDSNhanVien::Nhap() {
    cout << "Nhap so NV: ";
    cin >> n;
    ds = new cNhanVienSX[n];

    for (int i = 0; i < n; i++) {
        cout << "\nNhan vien " << i+1 << ":\n";
        ds[i].Nhap();
    }
}

void cDSNhanVien::Xuat() {
    for (int i = 0; i < n; i++)
        ds[i].Xuat();
}

cNhanVienSX cDSNhanVien::LuongThapNhat() {
    int idx = 0;
    for (int i = 1; i < n; i++)
        if (ds[i].getLuong() < ds[idx].getLuong())
            idx = i;
    return ds[idx];
}

float cDSNhanVien::TongLuong() {
    float sum = 0;
    for (int i = 0; i < n; i++)
        sum += ds[i].getLuong();
    return sum;
}

cNhanVienSX cDSNhanVien::TuoiLonNhat() {
    int idx = 0;
    for (int i = 1; i < n; i++)
        if (ds[i].Tuoi() > ds[idx].Tuoi())
            idx = i;
    return ds[idx];
}

void cDSNhanVien::SapXepTangTheoLuong() {
    for (int i = 0; i < n-1; i++)
        for (int j = i+1; j < n; j++)
            if (ds[i].getLuong() > ds[j].getLuong())
                swap(ds[i], ds[j]);
}

void cDSNhanVien::XuatLuongThapNhat() {
    if (n == 0) return;

    float minLuong = ds[0].getLuong();

    // tìm min
    for (int i = 1; i < n; i++) {
        if (ds[i].getLuong() < minLuong) {
            minLuong = ds[i].getLuong();
        }
    }

    // in tất cả
    for (int i = 0; i < n; i++) {
        if (ds[i].getLuong() == minLuong) {
            ds[i].Xuat();
        }
    }
}



void cDSNhanVien::XuatTuoiLonNhat() {
    if (n == 0) return;

    int maxTuoi = ds[0].Tuoi();

    for (int i = 1; i < n; i++) {
        if (ds[i].Tuoi() > maxTuoi) {
            maxTuoi = ds[i].Tuoi();
        }
    }

    for (int i = 0; i < n; i++) {
        if (ds[i].Tuoi() == maxTuoi) {
            ds[i].Xuat();
        }
    }
}