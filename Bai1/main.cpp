#include <iostream>
#include "cSoPhuc.h"
using namespace std;

int main() {


    // Nhập 2 số phức
    cSoPhuc a, b;
    cout << "Nhap so phuc A:\n"; cin >> a;
    cout << "Nhap so phuc B:\n"; cin >> b;

    cout << "\nA = " << a << "\n";
    cout << "B = " << b << "\n\n";

    // Các phép toán
    cout << "A + B = " << (a + b) << "\n";
    cout << "A - B = " << (a - b) << "\n";
    cout << "A * B = " << (a * b) << "\n";
    cout << "A / B = " << (a / b) << "\n";

    // So sánh
    cout << "\nA == B ? " << (a == b ? "Dung" : "Sai") << "\n";
    cout << "A != B ? " << (a != b ? "Dung" : "Sai") << "\n";

    // Số thực là số phức đặc biệt (im = 0)
    double r = 3.14;
    cSoPhuc soThuc(r); // Dùng constructor 1 tham số
    cout << "\nSo thuc " << r << " bieu dien la so phuc: " << soThuc << "\n";
    cout << "A + so thuc = " << (a + soThuc) << "\n";

    return 0;
}
