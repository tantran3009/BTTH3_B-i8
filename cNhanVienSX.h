#ifndef CNHANVIENSX_H
#define CNHANVIENSX_H

#include <string>
#include "cDate.h"
using namespace std;

class cNhanVienSX {
private:
    string maNV, hoTen;
    cDate ngaySinh;
    int soSP;
    float donGia;

public:
    void Nhap();
    void Xuat();

    float TinhLuong();
    int Tuoi();
    float getLuong();
};

#endif
