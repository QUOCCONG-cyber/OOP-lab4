#pragma once
#include <iostream>
using namespace std;

// Lớp cSoPhuc: biểu diễn số phức a + bi
// Số thực được coi là số phức đặc biệt (phần ảo = 0)
class cSoPhuc {
private:
    double re; // Phần thực
    double im; // Phần ảo

public:
    // Constructors
    cSoPhuc();                      // Mặc định: 0 + 0i
    cSoPhuc(double r);              // Số thực r → r + 0i
    cSoPhuc(double r, double i);    // Số phức r + i*i

    // Getters
    double getRe() const;
    double getIm() const;

    // Phép toán số học (trả về đối tượng mới)
    cSoPhuc operator+(const cSoPhuc& other) const; // Cộng
    cSoPhuc operator-(const cSoPhuc& other) const; // Trừ
    cSoPhuc operator*(const cSoPhuc& other) const; // Nhân
    cSoPhuc operator/(const cSoPhuc& other) const; // Chia

    // Phép so sánh
    bool operator==(const cSoPhuc& other) const;   // Bằng
    bool operator!=(const cSoPhuc& other) const;   // Khác

    // Xuất / Nhập dữ liệu (toán tử << và >>)
    friend ostream& operator<<(ostream& os, const cSoPhuc& sp);
    friend istream& operator>>(istream& is, cSoPhuc& sp);
};
