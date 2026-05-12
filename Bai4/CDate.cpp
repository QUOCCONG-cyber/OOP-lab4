#include "CDate.h"
#include <iostream>
#include <iomanip>
using namespace std;

bool CDate::namNhuan(int n) const {
    return (n % 4 == 0 && n % 100 != 0) || (n % 400 == 0);
}

int CDate::soNgayTrongThang(int t, int n) const {
    static int days[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    if (t == 2 && namNhuan(n)) return 29;
    return days[t];
}

void CDate::tangMotNgay() {
    ngay++;
    if (ngay > soNgayTrongThang(thang, nam)) {
        ngay = 1;
        thang++;
        if (thang > 12) { thang = 1; nam++; }
    }
}

void CDate::giamMotNgay() {
    ngay--;
    if (ngay < 1) {
        thang--;
        if (thang < 1) { thang = 12; nam--; }
        ngay = soNgayTrongThang(thang, nam);
    }
}

CDate::CDate() : ngay(1), thang(1), nam(2000) {}
CDate::CDate(int ng, int th, int na) : ngay(ng), thang(th), nam(na) {}

int CDate::getNgay()  const { return ngay; }
int CDate::getThang() const { return thang; }
int CDate::getNam()   const { return nam; }

CDate CDate::operator+(int n) const {
    CDate t(*this);
    for (int i = 0; i < n; i++) t.tangMotNgay();
    return t;
}

CDate CDate::operator-(int n) const {
    CDate t(*this);
    for (int i = 0; i < n; i++) t.giamMotNgay();
    return t;
}

long long CDate::operator-(const CDate& other) const {
    auto soNgayTuGoc = [](const CDate& d) -> long long {
        long long tong = 0;
        for (int y = 1; y < d.nam; y++)
            tong += ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) ? 366 : 365;
        static int days[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
        for (int m = 1; m < d.thang; m++) {
            if (m == 2 && ((d.nam % 4 == 0 && d.nam % 100 != 0) || (d.nam % 400 == 0)))
                tong += 29;
            else
                tong += days[m];
        }
        tong += d.ngay;
        return tong;
    };
    return soNgayTuGoc(*this) - soNgayTuGoc(other);
}

CDate& CDate::operator++() {
    tangMotNgay();
    return *this;
}

CDate CDate::operator++(int) {
    CDate cu(*this);
    tangMotNgay();
    return cu;
}

CDate& CDate::operator--() {
    giamMotNgay();
    return *this;
}

CDate CDate::operator--(int) {
    CDate cu(*this);
    giamMotNgay();
    return cu;
}

ostream& operator<<(ostream& os, const CDate& d) {
    os << setw(2) << setfill('0') << d.ngay  << "/"
       << setw(2) << setfill('0') << d.thang << "/"
       << d.nam;
    return os;
}

istream& operator>>(istream& is, CDate& d) {
    while (true) {
        cout << "  Ngay : "; is >> d.ngay;
        cout << "  Thang: "; is >> d.thang;
        cout << "  Nam  : "; is >> d.nam;
        if (is.fail()) {
            is.clear();
            is.ignore(10000, '\n');
            cout << "  -> Kieu du lieu khong hop le! Nhap lai.\n";
            continue;
        }
        if (d.thang >= 1 && d.thang <= 12 &&
            d.ngay  >= 1 && d.ngay <= d.soNgayTrongThang(d.thang, d.nam))
            break;
        cout << "  -> Ngay thang khong hop le! Nhap lai.\n";
    }
    return is;
}
