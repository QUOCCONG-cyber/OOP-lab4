#include <iostream>
#include "CVector.h"
using namespace std;

int main() {


    CVector a, b;
    cout << "Nhap vector A:\n"; cin >> a;
    cout << "Nhap vector B:\n"; cin >> b;

    cout << "\nA = " << a << "\n";
    cout << "B = " << b << "\n\n";

    cout << "A + B = " << (a + b) << "\n";
    cout << "A - B = " << (a - b) << "\n";
    cout << "Tich vo huong A.B = " << (a * b) << "\n";

    double k;
    cout << "Nhan voi k = "; cin >> k;
    cout << k << " * A = " << (k * a) << "\n";
    cout << "A * " << k << " = " << (a * k) << "\n";

    cout << "\nDo dai |A| = " << a.dooDai() << "\n";
    cout << "Do dai |B| = " << b.dooDai() << "\n";

    return 0;
}
