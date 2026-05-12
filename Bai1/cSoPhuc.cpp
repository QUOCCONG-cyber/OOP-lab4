#include "cSoPhuc.h"
#include <iostream>

using namespace std;

// Constructors
cSoPhuc::cSoPhuc() : re(0), im(0) {}
cSoPhuc::cSoPhuc(double r) : re(r), im(0) {}
cSoPhuc::cSoPhuc(double r, double i) : re(r), im(i) {}

// Getters
double cSoPhuc::getRe() const { return re; }
double cSoPhuc::getIm() const { return im; }

// Phép cộng: (a+bi) + (c+di) = (a+c) + (b+d)i
cSoPhuc cSoPhuc::operator+(const cSoPhuc& other) const {
    return cSoPhuc(re + other.re, im + other.im);
}

// Phép trừ: (a+bi) - (c+di) = (a-c) + (b-d)i
cSoPhuc cSoPhuc::operator-(const cSoPhuc& other) const {
    return cSoPhuc(re - other.re, im - other.im);
}

// Phép nhân: (a+bi)*(c+di) = (ac-bd) + (ad+bc)i
cSoPhuc cSoPhuc::operator*(const cSoPhuc& other) const {
    return cSoPhuc(re*other.re - im*other.im,
                   re*other.im + im*other.re);
}

// Phép chia: (a+bi)/(c+di) = [(ac+bd) + (bc-ad)i] / (c²+d²)
cSoPhuc cSoPhuc::operator/(const cSoPhuc& other) const {
    double denom = other.re*other.re + other.im*other.im;
    if (denom == 0) {
        cout << "Loi: Khong the chia cho so phuc bang 0!\n";
        return cSoPhuc();
    }
    return cSoPhuc((re*other.re + im*other.im) / denom,
                   (im*other.re - re*other.im) / denom);
}

// So sánh bằng
bool cSoPhuc::operator==(const cSoPhuc& other) const {
    return (re == other.re) && (im == other.im);
}

// So sánh khác
bool cSoPhuc::operator!=(const cSoPhuc& other) const {
    return !(*this == other);
}

// Xuất: dạng "a + bi" hoặc "a - bi"
ostream& operator<<(ostream& os, const cSoPhuc& sp) {
    os << sp.re;
    if (sp.im >= 0)
        os << " + " << sp.im << "i";
    else
        os << " - " << -sp.im << "i";
    return os;
}

// Nhập: nhập phần thực và phần ảo
istream& operator>>(istream& is, cSoPhuc& sp) {
    while (true) {
        cout << "  Phan thuc: "; is >> sp.re;
        cout << "  Phan ao  : "; is >> sp.im;
        if (is.fail()) {
            is.clear();
            is.ignore(10000, '\n');
            cout << "  -> Kieu du lieu khong hop le! Nhap lai.\n";
            continue;
        }
        break;
    }
    return is;
}
