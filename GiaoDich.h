#ifndef GIAODICH_H
#define GIAODICH_H

#include<iostream>
#include<string>
using namespace std;
class GiaoDich
{
    protected:
        int DienTich, DonGia;
        int MaGiaoDich;
        int ngay,thang,nam;
        int ThanhTien;
    public:
        GiaoDich();
        virtual ~GiaoDich();
        virtual void Nhap();
        virtual void Xuat();
        virtual void TinhThanhTien();

        int GetThang();
        int GetNam();
};

#endif // GIAODICH_H
