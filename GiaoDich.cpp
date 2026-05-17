#include "GiaoDich.h"

#include<iostream>
#include<string>
using namespace std;

GiaoDich::GiaoDich()
{
    DienTich = 0, DonGia = 0;
    MaGiaoDich = 0;
    ngay = 0; thang = 0;nam = 0;
    DienTich = 0;
    ThanhTien = 0;
}

GiaoDich::~GiaoDich()
{
}

void GiaoDich::Nhap()
{
    cout << "\nMa giao dich: ";cin >> MaGiaoDich;
    cout << "\nNhap ngay giao dich: ";cin >> ngay >> thang >> nam;
    cout << "\nNhap don gia: "; cin >> DonGia;
    cout << "\nNhap dien tich: "; cin >>  DienTich;
}

void GiaoDich::Xuat()
{
    cout << "\nMa giao dich: " << MaGiaoDich;
    cout << "\nNgay giao dich: "<< ngay <<"/"<<thang<<"/"<<nam;
    cout << "\nDon gia: " << DonGia;
    cout << "\nDien tich: " << DienTich;
}

void GiaoDich::TinhThanhTien()
{
    return ;
}

int GiaoDich::GetThang()
{
    return thang;
}

int GiaoDich::GetNam()
{
    return nam;
}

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

