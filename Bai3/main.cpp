#include <iostream>
#include <thread>
#include <chrono>
#include "CTime.h"
using namespace std;

void hienThiDongHo(const CTime& t) {
    cout << "\033[s"
         << "\033[1;65H"
         << "\033[1;33m"
         << "[" << t << "]"
         << "\033[0m"
         << "\033[u"
         << flush;
}

int main() {

    CTime t;
    cout << "Nhap thoi diem:\n"; cin >> t;
    cout << "\nThoi diem vua nhap: " << t << "\n\n";

    int giayThem, giayBot;
    while (true) {
        cout << "Nhap so giay can cong (> 0): "; cin >> giayThem;
        if (cin.fail() || giayThem <= 0) {
            cin.clear(); cin.ignore(10000, '\n');
            cout << "  -> Gia tri khong hop le! Nhap lai.\n";
            continue;
        }
        break;
    }
    while (true) {
        cout << "Nhap so giay can tru  (> 0): "; cin >> giayBot;
        if (cin.fail() || giayBot <= 0) {
            cin.clear(); cin.ignore(10000, '\n');
            cout << "  -> Gia tri khong hop le! Nhap lai.\n";
            continue;
        }
        break;
    }

    cout << "\nt + " << giayThem << " giay = " << (t + giayThem) << "\n";
    cout << "t - " << giayBot   << " giay = " << (t - giayBot)   << "\n";

    CTime t2 = t;
    cout << "\nPrefix ++t: " << ++t2 << "\n";
    t2 = t;
    cout << "Postfix t++: " << t2++ << " (sau do t thanh " << t2 << ")\n";
    t2 = t;
    cout << "Prefix --t: " << --t2 << "\n";
    t2 = t;
    cout << "Postfix t--: " << t2-- << " (sau do t thanh " << t2 << ")\n";

    cout << "\nDong ho chay 10 giay (goc tren phai)\n";
    cout << "Nhan Enter de bat dau..."; cin.ignore(10000, '\n'); cin.get();

    CTime clock = t;
    for (int i = 0; i < 10; i++) {
        hienThiDongHo(clock);
        cout << "\r  Giay thu " << i + 1 << " / 10" << flush;
        clock++;
        this_thread::sleep_for(chrono::seconds(1));
    }
    hienThiDongHo(clock);
    cout << "\n\nDong ho dung.\n";

    return 0;
}
