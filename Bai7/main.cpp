#include <iostream>
#include "CMatrix.h"
#include "CVector.h"
using namespace std;

int main() {

    CMatrix A, B;
    cout << "Nhap ma tran A:\n"; A.nhap('A');
    cout << "Nhap ma tran B (cung kich thuoc A de cong/tru):\n"; B.nhap('B');

    cout << "\nA =\n" << A;
    cout << "B =\n" << B;

    cout << "A + B =\n" << (A + B);
    cout << "A - B =\n" << (A - B);

    cout << "\nNhap ma tran C (so hang = so cot A) de tinh A*C:\n";
    CMatrix C;
    C.nhap('C');
    cout << "A * C =\n" << (A * C);

    cout << "\nNhap vector v (" << A.soCot() << " chieu) de tinh A*v:\n";
    CVector vec(A.soCot());
    for (int i = 0; i < A.soCot(); i++) {
        cout << "  v[" << i << "] = "; cin >> vec[i];
    }
    cout << "A * v = " << (A * vec) << "\n";

    return 0;
}
