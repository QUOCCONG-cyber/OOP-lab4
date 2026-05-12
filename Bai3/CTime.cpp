#include "CTime.h"
#include <iostream>
#include <iomanip>
using namespace std;

void CTime::chuanHoa() {
    long long tong = (long long)gio * 3600 + phut * 60 + giay;
    tong = ((tong % 86400) + 86400) % 86400;
    gio  = (int)(tong / 3600);
    phut = (int)((tong % 3600) / 60);
    giay = (int)(tong % 60);
}

CTime::CTime() : gio(0), phut(0), giay(0) {}
CTime::CTime(int g, int p, int s) : gio(g), phut(p), giay(s) { chuanHoa(); }

int CTime::getGio()  const { return gio; }
int CTime::getPhut() const { return phut; }
int CTime::getGiay() const { return giay; }

CTime CTime::operator+(int n) const {
    CTime t(*this);
    t.giay += n;
    t.chuanHoa();
    return t;
}

CTime CTime::operator-(int n) const {
    return *this + (-n);
}

CTime& CTime::operator++() {
    giay++;
    chuanHoa();
    return *this;
}

CTime CTime::operator++(int) {
    CTime cu(*this);
    giay++;
    chuanHoa();
    return cu;
}

CTime& CTime::operator--() {
    giay--;
    chuanHoa();
    return *this;
}

CTime CTime::operator--(int) {
    CTime cu(*this);
    giay--;
    chuanHoa();
    return cu;
}

ostream& operator<<(ostream& os, const CTime& t) {
    os << setw(2) << setfill('0') << t.gio  << ":"
       << setw(2) << setfill('0') << t.phut << ":"
       << setw(2) << setfill('0') << t.giay;
    return os;
}

istream& operator>>(istream& is, CTime& t) {
    while (true) {
        cout << "  Gio  (0-23): "; is >> t.gio;
        cout << "  Phut (0-59): "; is >> t.phut;
        cout << "  Giay (0-59): "; is >> t.giay;
        if (is.fail()) {
            is.clear();
            is.ignore(10000, '\n');
            cout << "  -> Kieu du lieu khong hop le! Nhap lai.\n";
            continue;
        }
        if (t.gio >= 0 && t.gio < 24 &&
            t.phut >= 0 && t.phut < 60 &&
            t.giay >= 0 && t.giay < 60) break;
        cout << "  -> Gia tri khong hop le! Nhap lai.\n";
    }
    return is;
}
