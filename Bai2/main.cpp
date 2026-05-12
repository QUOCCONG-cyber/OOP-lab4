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



    return 0;
}
