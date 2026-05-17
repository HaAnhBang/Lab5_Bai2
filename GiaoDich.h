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

class Dat : public GiaoDich
{
    private:
        string LoaiDat;
    public:
        Dat();
        ~Dat();
        void Nhap();
        void Xuat();
        void TinhThanhTien();
        string GetLoaiDat();
};

class NhaPho : public GiaoDich
{
    private:
        string LoaiNha,DiaChi;
    public:
        NhaPho();
        ~NhaPho();
        void Nhap();
        void Xuat();
        void TinhThanhTien();
        string GetLoaiNha();
        int GetThanhTien();
};

class ChungCu : public GiaoDich
{
    private:
        int MaCan,ViTriTang;
    public:
        ChungCu();
        ~ChungCu();
        void Nhap();
        void Xuat();
        void TinhThanhTien();
        int GetViTriTang();
        int GetThanhTien();
};

#endif // GIAODICH_H
