#include "NhaPho.h"

NhaPho::NhaPho()
{
    LoaiNha = "";
    DiaChi = "";
}

NhaPho::~NhaPho()
{
}

void NhaPho::Nhap()
{
    GiaoDich::Nhap();
    cin.ignore();
    cout << "\nNhap loai nha (cao cap/thuong): "; getline(cin,LoaiNha);
    cout << "\nNhap dia chi: ";getline (cin,DiaChi);
}

void NhaPho::Xuat()
{
    GiaoDich::Xuat();
    cout << "\nLoai nha: " << LoaiNha;
    cout << "\nDia chi: "<< DiaChi;
    cout << "\nThanh Tien: " << ThanhTien;
}


void NhaPho::TinhThanhTien()
{
    if (LoaiNha == "thuong") ThanhTien = DienTich*DonGia*0.9;
    else ThanhTien = DienTich*DonGia;
}

string NhaPho::GetLoaiNha()
{
    return LoaiNha;
}

int NhaPho::GetThanhTien()
{
    return ThanhTien;
}
