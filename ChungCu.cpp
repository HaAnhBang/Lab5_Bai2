#include "ChungCu.h"

ChungCu::ChungCu()
{
    MaCan = 0;
    ViTriTang = 0;
}

void ChungCu::Nhap()
{
    GiaoDich::Nhap();
    cout << "\nNhap ma can: "; cin >> MaCan;
    cout << "\nNhap vi tri tang: "; cin >> ViTriTang;
}

ChungCu::~ChungCu()
{
}

void ChungCu::Xuat()
{
    GiaoDich::Xuat();
    cout << "\nMa can: " << MaCan;
    cout << "\nVi tri tang: " << ViTriTang;
    cout << "\nThanh Tien: " << ThanhTien;
}

void ChungCu::TinhThanhTien()
{
    if (ViTriTang == 1) ThanhTien = DienTich*DonGia*2;
    else if (ViTriTang >= 15) ThanhTien = DienTich*DonGia*1.2;
    else ThanhTien = DienTich*DonGia;
}

int ChungCu::GetViTriTang()
{
    return ViTriTang;
}

int ChungCu::GetThanhTien()
{
    return ThanhTien;
}

