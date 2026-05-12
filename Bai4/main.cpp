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
    cout << "Nhap so ngay can cong: "; cin >> ngayThem;
    cout << "Nhap so ngay can tru : "; cin >> ngayBot;

    cout << "\nD1 + " << ngayThem << " ngay = " << (d1 + ngayThem) << "\n";
    cout << "D1 - " << ngayBot   << " ngay = " << (d1 - ngayBot)   << "\n";
    cout << "Khoang cach (D2 - D1) = " << (d2 - d1) << " ngay\n";

    cout << "\nBai toan ngan hang\n";
    double goc, laiSuatNam;
    cout << "So tien gui (VND): "; cin >> goc;
    cout << "Lai suat/nam (vd 0.065 cho 6.5%): "; cin >> laiSuatNam;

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
