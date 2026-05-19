#ifndef DAT_H
#define DAT_H
#include "GiaoDich.h"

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

#endif // DAT_H
