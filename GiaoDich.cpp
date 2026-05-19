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






