#pragma once
#include <iostream>
#include <vector>
#include "CVector.h"
using namespace std;

// Lớp CMatrix: biểu diễn ma trận m x n bất kỳ
class CMatrix {
private:
    int rows, cols;
    vector<vector<double>> data; // data[i][j]: hàng i, cột j

public:
    CMatrix();                          // Ma trận rỗng
    CMatrix(int r, int c, double v=0);  // Ma trận r x c với giá trị mặc định v

    int soHang() const;
    int soCot()  const;

    // Truy cập phần tử (đọc/ghi)
    vector<double>&       operator[](int i);
    const vector<double>& operator[](int i) const;

    // Phép toán ma trận
    CMatrix operator+(const CMatrix& other) const;  // Cộng
    CMatrix operator-(const CMatrix& other) const;  // Trừ
    CMatrix operator*(const CMatrix& other) const;  // Nhân hai ma trận

    // Tích ma trận - vector
    CVector operator*(const CVector& vec) const;

    // Xuất / Nhập
    void nhap(char ten);
    friend ostream& operator<<(ostream& os, const CMatrix& m);
    friend istream& operator>>(istream& is, CMatrix& m);
};
