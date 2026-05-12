#include "cPhanSo.h"
#include <iostream>

#include <cstdlib>
using namespace std;

// ƯCLN (Euclid)
long long cPhanSo::ucln(long long a, long long b) const {
    a = abs(a); b = abs(b);
    while (b) { long long t = b; b = a % b; a = t; }
    return a;
}

// Rút gọn và đảm bảo mẫu > 0
void cPhanSo::rutGon() {
    if (mau < 0) { tu = -tu; mau = -mau; } // Mẫu luôn dương
    long long g = ucln(abs(tu), mau);
    if (g > 0) { tu /= g; mau /= g; }
}

// Constructors
cPhanSo::cPhanSo() : tu(0), mau(1) {}
cPhanSo::cPhanSo(long long t) : tu(t), mau(1) {}
cPhanSo::cPhanSo(long long t, long long m) : tu(t), mau(m) {
    if (m == 0) { cout << "Loi: Mau so khong duoc bang 0!\n"; mau = 1; return; }
    rutGon();
}

// Getters
long long cPhanSo::getTu()  const { return tu; }
long long cPhanSo::getMau() const { return mau; }

// Cộng: a/b + c/d = (ad + bc) / bd
cPhanSo cPhanSo::operator+(const cPhanSo& o) const {
    return cPhanSo(tu*o.mau + o.tu*mau, mau*o.mau);
}

// Trừ: a/b - c/d = (ad - bc) / bd
cPhanSo cPhanSo::operator-(const cPhanSo& o) const {
    return cPhanSo(tu*o.mau - o.tu*mau, mau*o.mau);
}

// Nhân: (a/b) * (c/d) = ac / bd
cPhanSo cPhanSo::operator*(const cPhanSo& o) const {
    return cPhanSo(tu*o.tu, mau*o.mau);
}

// Chia: (a/b) / (c/d) = ad / bc
cPhanSo cPhanSo::operator/(const cPhanSo& o) const {
    if (o.tu == 0) { cout << "Loi: Khong the chia cho 0!\n"; return *this; }
    return cPhanSo(tu*o.mau, mau*o.tu);
}

// So sánh bằng
bool cPhanSo::operator==(const cPhanSo& o) const {
    return tu*o.mau == o.tu*mau;
}

// So sánh lớn hơn
bool cPhanSo::operator>(const cPhanSo& o) const {
    return tu*o.mau > o.tu*mau;
}

// So sánh nhỏ hơn
bool cPhanSo::operator<(const cPhanSo& o) const {
    return tu*o.mau < o.tu*mau;
}

// Xuất: dạng "tu/mau" hoặc "tu" nếu mau = 1
ostream& operator<<(ostream& os, const cPhanSo& ps) {
    if (ps.mau == 1) os << ps.tu;
    else             os << ps.tu << "/" << ps.mau;
    return os;
}

// Nhập: nhập tử và mẫu (kiểm tra mẫu != 0)
istream& operator>>(istream& is, cPhanSo& ps) {
    while (true) {
        cout << "  Tu so : "; is >> ps.tu;
        cout << "  Mau so: "; is >> ps.mau;
        if (is.fail()) {
            is.clear();
            is.ignore(10000, '\n');
            cout << "  -> Kieu du lieu khong hop le! Nhap lai.\n";
            continue;
        }
        if (ps.mau != 0) break;
        cout << "  -> Mau so khong duoc bang 0! Nhap lai.\n";
    }
    ps.rutGon();
    return is;
}
