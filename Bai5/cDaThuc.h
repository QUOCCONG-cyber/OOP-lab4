#pragma once
#include <iostream>
#include <vector>
using namespace std;

// Lớp cDaThuc: biểu diễn đa thức bậc n bất kỳ
// P(x) = a[0] + a[1]*x + a[2]*x^2 + ... + a[n]*x^n
class cDaThuc {
private:
    vector<double> hs; // Hệ số: hs[i] là hệ số bậc i

    void loaiBacDau(); // Xóa các hệ số 0 ở bậc cao

public:
    cDaThuc();                              // Đa thức 0
    cDaThuc(const vector<double>& heSo);    // Khởi tạo từ vector hệ số

    int bacCao() const;                     // Bậc cao nhất != 0
    double tinhGiaTri(double x) const;      // Tính P(x) - dùng Horner

    // Phép toán số học
    cDaThuc operator+(const cDaThuc& other) const; // Cộng
    cDaThuc operator-(const cDaThuc& other) const; // Trừ
    cDaThuc operator*(const cDaThuc& other) const; // Nhân

    // Lấy hệ số bậc i (chỉ đọc)
    double operator[](int i) const;

    // Xuất / Nhập
    friend ostream& operator<<(ostream& os, const cDaThuc& p);
    friend istream& operator>>(istream& is, cDaThuc& p);
};
