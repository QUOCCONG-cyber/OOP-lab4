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
    cout << "Nhap so giay can cong: "; cin >> giayThem;
    cout << "Nhap so giay can tru : "; cin >> giayBot;

    cout << "\nt + " << giayThem << " giay = " << (t + giayThem) << "\n";
    cout << "t - " << giayBot   << " giay = " << (t - giayBot)   << "\n";

    cout << "\nDong ho chay 10 giay (goc tren phai)\n";
    cout << "Nhan Enter de bat dau..."; cin.ignore(); cin.get();

    CTime clock(0, 0, 0);
    for (int i = 0; i < 10; i++) {
        hienThiDongHo(clock);
        cout << "\r  Giay thu " << i + 1 << " / 10" << flush;
        clock = clock + 1;
        this_thread::sleep_for(chrono::seconds(1));
    }
    hienThiDongHo(clock);
    cout << "\n\nDong ho dung.\n";

    return 0;
}
