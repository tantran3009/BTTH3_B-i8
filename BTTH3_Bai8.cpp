#include <iostream>
#include "cDSNhanVien.h"
using namespace std;

int main() {
    cDSNhanVien ds;

    ds.Nhap();

    cout << "\nDanh sach nhan vien:\n";
    ds.Xuat();

    cout << "\nNhan vien luong thap nhat:\n";
    ds.XuatLuongThapNhat();

    cout << "\nTong luong cong ty tra: ";
    cout << ds.TongLuong() << endl;

    cout << "\nNhan vien tuoi cao nhat:\n";
    ds.XuatTuoiLonNhat();

    ds.SapXepTangTheoLuong();
    cout << "\nDanh sach sau khi sap xep tang theo luong:\n";
    ds.Xuat();

    return 0;
}
