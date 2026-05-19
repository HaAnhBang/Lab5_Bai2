#include <iostream>
#include "GiaoDich.h"
#include "Dat.h"
#include "NhaPho.h"
#include "ChungCu.h"
#include <string>
using namespace std;

int main()
{
    int x,y,z;
    cout << "Nhap so giao dich dat: "; cin >> x;
    Dat* a[x];
    for (int i = 0; i < x ; i++)
    {
        a[i] = new Dat();
        a[i]->Nhap();
        a[i]->TinhThanhTien();
    }
    cout << "\nNhap so giao dich nha pho: "; cin >> y;
    NhaPho* b[y];
    for (int i = 0; i < y ; i++)
    {
        b[i] = new NhaPho();
        b[i]->Nhap();
        b[i]->TinhThanhTien();
    }
    cout << "\nNhap so giao dich can ho chung cu: "; cin >> z;
    ChungCu* c[z];
    for (int i = 0; i < z ; i++)
    {
        c[i] = new ChungCu();
        c[i]->Nhap();
        c[i]->TinhThanhTien();
    }
    cout << endl;
    cout << "\n\n========== DANH SACH GIAO DICH DAT ==========\n";
    for (int i = 0; i < x; i++)
    {
        cout << "\n--- Giao dich dat thu " << i + 1 << " ---";
        a[i]->Xuat();
        cout << endl;
    }

    cout << "\nTong so giao dich dat: " << x << endl;

    cout << "\n\n========== DANH SACH GIAO DICH NHA PHO ==========\n";
    for (int i = 0; i < y; i++)
    {
        cout << "\n--- Giao dich nha pho thu " << i + 1 << " ---";
        b[i]->Xuat();
        cout << endl;
    }

    cout << "\nTong so giao dich nha pho: " << y << endl;

    cout << "\n\n========== DANH SACH GIAO DICH CHUNG CU ==========\n";
    for (int i = 0; i < z; i++)
    {
        cout << "\n--- Giao dich chung cu thu " << i + 1 << " ---";
        c[i]->Xuat();
        cout << endl;
    }

    cout << "\nTong so giao dich chung cu: " << z << endl;

    cout << "\n\n========== TRUNG BINH THANH TIEN CHUNG CU ==========\n";

    double tongThanhTienChungCu = 0;

    for (int i = 0; i < z; i++)
    {
        tongThanhTienChungCu += c[i]->GetThanhTien();
    }

    if (z > 0)
    {
        cout << "Trung binh thanh tien chung cu: "
             << tongThanhTienChungCu / z << endl;
    }
    else
    {
        cout << "Khong co giao dich chung cu.\n";
    }

    cout << "\n\n========== GIAO DICH NHA PHO CO GIA TRI CAO NHAT ==========\n";

    if (y > 0)
    {
        int maxThanhTienNhaPho = b[0]->GetThanhTien();

        for (int i = 1; i < y; i++)
        {
            if (b[i]->GetThanhTien() > maxThanhTienNhaPho)
            {
                maxThanhTienNhaPho = b[i]->GetThanhTien();
            }
        }

        for (int i = 0; i < y; i++)
        {
            if (b[i]->GetThanhTien() == maxThanhTienNhaPho)
            {
                b[i]->Xuat();
                cout << endl;
            }
        }
    }
    else
    {
        cout << "Khong co giao dich nha pho.\n";
    }

    cout << "\n\n========== DANH SACH GIAO DICH THANG 12 NAM 2024 ==========\n";

    bool coGiaoDich = false;

    for (int i = 0; i < x; i++)
    {
        if (a[i]->GetThang() == 12 && a[i]->GetNam() == 2024)
        {
            cout << "\n--- Giao dich dat ---";
            a[i]->Xuat();
            cout << endl;
            coGiaoDich = true;
        }
    }

    for (int i = 0; i < y; i++)
    {
        if (b[i]->GetThang() == 12 && b[i]->GetNam() == 2024)
        {
            cout << "\n--- Giao dich nha pho ---";
            b[i]->Xuat();
            cout << endl;
            coGiaoDich = true;
        }
    }

    for (int i = 0; i < z; i++)
    {
        if (c[i]->GetThang() == 12 && c[i]->GetNam() == 2024)
        {
            cout << "\n--- Giao dich chung cu ---";
            c[i]->Xuat();
            cout << endl;
            coGiaoDich = true;
        }
    }

    if (!coGiaoDich)
    {
        cout << "Khong co giao dich nao trong thang 12 nam 2024.\n";
    }

    for (int i = 0; i < x; i++)
    {
        delete a[i];
    }

    for (int i = 0; i < y; i++)
    {
        delete b[i];
    }

    for (int i = 0; i < z; i++)
    {
        delete c[i];
    }

    delete[] a;
    delete[] b;
    delete[] c;

    return 0;
}
