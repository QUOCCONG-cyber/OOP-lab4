#include "CVector.h"
#include <cmath>

using namespace std;

// Constructors
CVector::CVector() {}
CVector::CVector(int n, double val) : v(n, val) {}
CVector::CVector(const vector<double>& data) : v(data) {}

// Số chiều
int CVector::soCChieu() const { return (int)v.size(); }

// Truy cập (đọc/ghi)
double& CVector::operator[](int i) { return v[i]; }
double  CVector::operator[](int i) const { return v[i]; }

// Kiểm tra cùng số chiều (trả về true nếu hợp lệ)
static bool kiemTraChieu(const CVector& a, const CVector& b) {
    if (a.soCChieu() != b.soCChieu()) {
        cout << "Loi: Hai vector phai co cung so chieu!\n";
        return false;
    }
    return true;
}

// Cộng
CVector CVector::operator+(const CVector& o) const {
    if (!kiemTraChieu(*this, o)) return CVector();
    vector<double> res(v.size());
    for (int i = 0; i < (int)v.size(); i++) res[i] = v[i] + o.v[i];
    return CVector(res);
}

// Trừ
CVector CVector::operator-(const CVector& o) const {
    if (!kiemTraChieu(*this, o)) return CVector();
    vector<double> res(v.size());
    for (int i = 0; i < (int)v.size(); i++) res[i] = v[i] - o.v[i];
    return CVector(res);
}

// Nhân vô hướng (vector * k)
CVector CVector::operator*(double k) const {
    vector<double> res(v.size());
    for (int i = 0; i < (int)v.size(); i++) res[i] = v[i] * k;
    return CVector(res);
}

// Tích vô hướng (dot product)
double CVector::operator*(const CVector& o) const {
    if (!kiemTraChieu(*this, o)) return 0;
    double sum = 0;
    for (int i = 0; i < (int)v.size(); i++) sum += v[i] * o.v[i];
    return sum;
}

// Độ dài (Euclidean norm)
double CVector::dooDai() const {
    return sqrt(*this * *this);
}

// Nhân vô hướng: k * vec
CVector operator*(double k, const CVector& vec) {
    return vec * k;
}

// Xuất: dạng (v1, v2, ..., vn)
ostream& operator<<(ostream& os, const CVector& vec) {
    os << "(";
    for (int i = 0; i < vec.soCChieu(); i++) {
        os << vec.v[i];
        if (i < vec.soCChieu()-1) os << ", ";
    }
    os << ")";
    return os;
}

// Nhập: nhập số chiều rồi từng thành phần
istream& operator>>(istream& is, CVector& vec) {
    int n;
    while (true) {
        cout << "  So chieu (> 0): "; is >> n;
        if (is.fail() || n <= 0) {
            is.clear();
            is.ignore(10000, '\n');
            cout << "  -> Kieu du lieu hoac gia tri khong hop le! Nhap lai.\n";
            continue;
        }
        break;
    }
    vec.v.resize(n);
    for (int i = 0; i < n; i++) {
        while (true) {
            cout << "  v[" << i << "] = "; is >> vec.v[i];
            if (is.fail()) {
                is.clear();
                is.ignore(10000, '\n');
                cout << "  -> Kieu du lieu khong hop le! Nhap lai.\n";
                continue;
            }
            break;
        }
    }
    return is;
}
