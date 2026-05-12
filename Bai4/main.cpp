#include <iostream>
#include "CDate.h"
using namespace std;

double tinhLai(double goc, double laiSuatNam, const CDate& batDau, const CDate& ketThuc) {
    long long soNgay = ketThuc - batDau;
    if (soNgay <= 0) return 0;
    return goc * laiSuatNam * soNgay / 365.0;
}

int main() {

    CDate d1, d2;
    cout << "Nhap ngay thu nhat:\n";  cin >> d1;
    cout << "Nhap ngay thu hai:\n";   cin >> d2;

    cout << "\nNgay 1: " << d1 << "\n";
    cout << "Ngay 2: " << d2 << "\n\n";

    int ngayThem, ngayBot;
    while (true) {
        cout << "Nhap so ngay can cong (> 0): "; cin >> ngayThem;
        if (cin.fail() || ngayThem <= 0) {
            cin.clear(); cin.ignore(10000, '\n');
            cout << "  -> Gia tri khong hop le! Nhap lai.\n";
            continue;
        }
        break;
    }
    while (true) {
        cout << "Nhap so ngay can tru  (> 0): "; cin >> ngayBot;
        if (cin.fail() || ngayBot <= 0) {
            cin.clear(); cin.ignore(10000, '\n');
            cout << "  -> Gia tri khong hop le! Nhap lai.\n";
            continue;
        }
        break;
    }

    cout << "\nD1 + " << ngayThem << " ngay = " << (d1 + ngayThem) << "\n";
    cout << "D1 - " << ngayBot   << " ngay = " << (d1 - ngayBot)   << "\n";
    cout << "Khoang cach (D2 - D1) = " << (d2 - d1) << " ngay\n";

    CDate tmp = d1;
    cout << "\nPrefix ++d1: " << ++tmp << "\n";
    tmp = d1;
    cout << "Postfix d1++: " << tmp++ << " (sau do d1 thanh " << tmp << ")\n";
    tmp = d1;
    cout << "Prefix --d1: " << --tmp << "\n";
    tmp = d1;
    cout << "Postfix d1--: " << tmp-- << " (sau do d1 thanh " << tmp << ")\n";

    cout << "\nBai toan ngan hang\n";

    double goc;
    while (true) {
        cout << "So tien gui (VND, > 0): "; cin >> goc;
        if (cin.fail() || goc <= 0) {
            cin.clear(); cin.ignore(10000, '\n');
            cout << "  -> Gia tri khong hop le! Nhap lai.\n";
            continue;
        }
        break;
    }

    double laiSuatNam;
    while (true) {
        cout << "Lai suat/nam (vd 0.065 cho 6.5%, > 0): "; cin >> laiSuatNam;
        if (cin.fail() || laiSuatNam <= 0) {
            cin.clear(); cin.ignore(10000, '\n');
            cout << "  -> Gia tri khong hop le! Nhap lai.\n";
            continue;
        }
        break;
    }

    CDate ngayGui, ngayRut;
    cout << "Ngay gui:\n"; cin >> ngayGui;
    cout << "Ngay rut:\n"; cin >> ngayRut;

    long long soNgay = ngayRut - ngayGui;
    double lai = tinhLai(goc, laiSuatNam, ngayGui, ngayRut);

    cout << "\nSo ngay gui  : " << soNgay << " ngay\n";
    cout << "Tien goc     : " << goc << " VND\n";
    cout << "Lai suat/nam : " << laiSuatNam * 100 << " %\n";
    cout << "Tien lai     : " << lai << " VND\n";
    cout << "Tong nhan    : " << (goc + lai) << " VND\n";

    return 0;
}
