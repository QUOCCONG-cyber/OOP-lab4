#pragma once
#include <iostream>
using namespace std;

// Lớp cPhanSo: biểu diễn phân số p/q (q != 0)
// Số nguyên được coi là phân số đặc biệt (mẫu = 1)
class cPhanSo {
private:
    long long tu;  // Tử số
    long long mau; // Mẫu số (luôn > 0 sau rút gọn)

    long long ucln(long long a, long long b) const; // Tính ƯCLN
    void rutGon();                                   // Rút gọn phân số

public:
    cPhanSo();                          // Mặc định: 0/1
    cPhanSo(long long t);               // Số nguyên t → t/1
    cPhanSo(long long t, long long m);  // Phân số t/m (tự rút gọn)

    long long getTu()  const;
    long long getMau() const;

    // Phép toán số học
    cPhanSo operator+(const cPhanSo& other) const;
    cPhanSo operator-(const cPhanSo& other) const;
    cPhanSo operator*(const cPhanSo& other) const;
    cPhanSo operator/(const cPhanSo& other) const;

    // Phép so sánh
    bool operator==(const cPhanSo& other) const;
    bool operator> (const cPhanSo& other) const;
    bool operator< (const cPhanSo& other) const;

    // Xuất / Nhập
    friend ostream& operator<<(ostream& os, const cPhanSo& ps);
    friend istream& operator>>(istream& is, cPhanSo& ps);
};
