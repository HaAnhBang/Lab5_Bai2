#ifndef CHUNGCU_H
#define CHUNGCU_H
#include "GiaoDich.h"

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

#endif // CHUNGCU_H
