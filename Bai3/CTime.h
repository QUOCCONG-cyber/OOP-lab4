#pragma once
#include <iostream>
using namespace std;

class CTime {
private:
    int gio;
    int phut;
    int giay;

    void chuanHoa();

public:
    CTime();
    CTime(int g, int p, int s);

    int getGio()  const;
    int getPhut() const;
    int getGiay() const;

    CTime operator+(int n) const;
    CTime operator-(int n) const;

    CTime& operator++();    // ++t
    CTime  operator++(int); // t++
    CTime& operator--();    // --t
    CTime  operator--(int); // t--

    friend ostream& operator<<(ostream& os, const CTime& t);
    friend istream& operator>>(istream& is, CTime& t);
};
