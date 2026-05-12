#include <iostream>
#include "cDaThuc.h"
using namespace std;

int main() {


    cDaThuc P, Q;
    cout << "Da thuc P:\n"; cin >> P;
    cout << "Da thuc Q:\n"; cin >> Q;

    cout << "\nP(x) = " << P;
    cout << "Q(x) = " << Q;

    double x;
    cout << "Tinh gia tri tai x = "; cin >> x;
    cout << "P(" << x << ") = " << P.tinhGiaTri(x) << "\n";
    cout << "Q(" << x << ") = " << Q.tinhGiaTri(x) << "\n";

    cout << "\nP + Q = " << (P + Q);
    cout << "P - Q = " << (P - Q);
    cout << "P * Q = " << (P * Q);

    return 0;
}
