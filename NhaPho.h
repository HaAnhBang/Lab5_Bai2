#ifndef NHAPHO_H
#define NHAPHO_H
#include "GiaoDich.h"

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
#endif // NHAPHO_H
