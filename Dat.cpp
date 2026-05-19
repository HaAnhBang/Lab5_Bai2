#include "Dat.h"

Dat::Dat()
{
    LoaiDat = "";
}

Dat::~Dat()
{
}

void Dat::Nhap()
{
    GiaoDich::Nhap();
    cout << "\nNhap loat dat (A/B/C): "; cin >> LoaiDat;
}

void Dat::Xuat()
{
    GiaoDich::Xuat();
    cout << "\nLoat dat: " << LoaiDat;
    cout << "\nThanh Tien: " << ThanhTien;
}

void Dat::TinhThanhTien()
{
    if (LoaiDat == "A") ThanhTien = DienTich * DonGia * 1.5;
    else ThanhTien = DienTich * DonGia;
}

string Dat::GetLoaiDat()
{
    return LoaiDat;
}
