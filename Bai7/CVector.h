#pragma once
#include <iostream>
#include <vector>
using namespace std;

// Lớp CVVector: biểu diễn vector trong không gian n chiều bất kỳ
class CVector {
private:
    vector<double> v; // Các thành phần

public:
    CVector();                          // Vector rỗng
    CVector(int n, double val = 0);     // Vector n chiều, giá trị mặc định val
    CVector(const vector<double>& data);

    int soCChieu() const;                // Số chiều
    double& operator[](int i);           // Truy cập thành phần (có thể gán)
    double  operator[](int i) const;     // Truy cập thành phần (chỉ đọc)

    // Phép toán
    CVector operator+(const CVector& other) const;  // Cộng
    CVector operator-(const CVector& other) const;  // Trừ
    CVector operator*(double k) const;               // Nhân vô hướng
    double   operator*(const CVector& other) const;  // Tích vô hướng (dot product)
    double   dooDai() const;                          // Độ dài (norm)

    // Xuất / Nhập
    friend ostream& operator<<(ostream& os, const CVector& vec);
    friend istream& operator>>(istream& is, CVector& vec);
};

// Nhân vô hướng: k * vec
CVector operator*(double k, const CVector& vec);
