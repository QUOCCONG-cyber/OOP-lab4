#include <iostream>
#include "cPhanSo.h"
using namespace std;

int main() {


    cPhanSo a, b;
    cout << "Nhap phan so A:\n"; cin >> a;
    cout << "Nhap phan so B:\n"; cin >> b;

    cout << "\nA = " << a << "\n";
    cout << "B = " << b << "\n\n";

    cout << "A + B = " << (a + b) << "\n";
    cout << "A - B = " << (a - b) << "\n";
    cout << "A * B = " << (a * b) << "\n";
    cout << "A / B = " << (a / b) << "\n";

    cout << "\nA == B ? " << (a == b ? "Dung" : "Sai") << "\n";
    cout << "A >  B ? " << (a >  b ? "Dung" : "Sai") << "\n";
    cout << "A <  B ? " << (a <  b ? "Dung" : "Sai") << "\n";

    // Số nguyên là phân số đặc biệt (mẫu = 1)
    long long n = 5;
    cPhanSo soNguyen(n);
    cout << "\nSo nguyen " << n << " bieu dien la phan so: " << soNguyen << "\n";
    cout << "A + " << n << " = " << (a + soNguyen) << "\n";

    return 0;
}
