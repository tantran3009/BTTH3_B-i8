#ifndef CDSNHANVIEN_H
#define CDSNHANVIEN_H
#include "cNhanVienSX.h"

class cDSNhanVien {
private:
    int n;
    cNhanVienSX* ds;

public:
    void Nhap();
    void Xuat();

    void XuatLuongThapNhat();
    void XuatTuoiLonNhat();

    cNhanVienSX LuongThapNhat();
    float TongLuong();
    cNhanVienSX TuoiLonNhat();

    void SapXepTangTheoLuong();
};

#endif
