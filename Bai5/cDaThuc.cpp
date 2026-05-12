#include "cDaThuc.h"
#include <cmath>
#include <iomanip>
using namespace std;

// Xóa các hệ số 0 ở bậc cao
void cDaThuc::loaiBacDau() {
    while (hs.size() > 1 && hs.back() == 0)
        hs.pop_back();
}

// Constructors
cDaThuc::cDaThuc() : hs(1, 0.0) {}
cDaThuc::cDaThuc(const vector<double>& heSo) : hs(heSo) { loaiBacDau(); }

// Bậc cao nhất
int cDaThuc::bacCao() const { return (int)hs.size() - 1; }

// Lấy hệ số bậc i
double cDaThuc::operator[](int i) const {
    if (i < 0 || i >= (int)hs.size()) return 0.0;
    return hs[i];
}

// Tính P(x) dùng sơ đồ Horner: P = a[n] + x*(a[n-1] + x*(...))
double cDaThuc::tinhGiaTri(double x) const {
    double result = 0;
    for (int i = (int)hs.size() - 1; i >= 0; i--)
        result = result * x + hs[i];
    return result;
}

// Cộng hai đa thức
cDaThuc cDaThuc::operator+(const cDaThuc& o) const {
    int n = max(hs.size(), o.hs.size());
    vector<double> res(n, 0);
    for (int i = 0; i < (int)hs.size(); i++) res[i] += hs[i];
    for (int i = 0; i < (int)o.hs.size(); i++) res[i] += o.hs[i];
    return cDaThuc(res);
}

// Trừ hai đa thức
cDaThuc cDaThuc::operator-(const cDaThuc& o) const {
    int n = max(hs.size(), o.hs.size());
    vector<double> res(n, 0);
    for (int i = 0; i < (int)hs.size(); i++) res[i] += hs[i];
    for (int i = 0; i < (int)o.hs.size(); i++) res[i] -= o.hs[i];
    return cDaThuc(res);
}

// Nhân hai đa thức
cDaThuc cDaThuc::operator*(const cDaThuc& o) const {
    int n = (int)hs.size() + (int)o.hs.size() - 1;
    vector<double> res(n, 0);
    for (int i = 0; i < (int)hs.size(); i++)
        for (int j = 0; j < (int)o.hs.size(); j++)
            res[i+j] += hs[i] * o.hs[j];
    return cDaThuc(res);
}

// Xuất đa thức: dạng "a0 + a1*x + a2*x^2 + ..."
ostream& operator<<(ostream& os, const cDaThuc& p) {
    bool first = true;
    for (int i = (int)p.hs.size() - 1; i >= 0; i--) {
        double c = p.hs[i];
        if (c == 0) continue;
        if (!first) os << (c > 0 ? " + " : " - ");
        else if (c < 0) os << "-";
        double av = abs(c);
        if (av != 1 || i == 0) os << av;
        if (i > 0) {
            os << "x";
            if (i > 1) os << "^" << i;
        }
        first = false;
    }
    if (first) os << "0"; // Đa thức 0
    os << "\n";
    return os;
}

// Nhập đa thức
istream& operator>>(istream& is, cDaThuc& p) {
    int bac;
    while (true) {
        cout << "  Bac cua da thuc (>= 0): "; is >> bac;
        if (is.fail() || bac < 0) {
            is.clear();
            is.ignore(10000, '\n');
            cout << "  -> Kieu du lieu hoac gia tri khong hop le! Nhap lai.\n";
            continue;
        }
        break;
    }
    p.hs.resize(bac + 1);
    for (int i = 0; i <= bac; i++) {
        while (true) {
            cout << "  He so bac " << i << ": ";
            is >> p.hs[i];
            if (is.fail()) {
                is.clear();
                is.ignore(10000, '\n');
                cout << "  -> Kieu du lieu khong hop le! Nhap lai.\n";
                continue;
            }
            break;
        }
    }
    p.loaiBacDau();
    return is;
}
