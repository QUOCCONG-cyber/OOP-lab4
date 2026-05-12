#pragma once
#include <iostream>
using namespace std;

class CDate {
private:
    int ngay;
    int thang;
    int nam;

    bool namNhuan(int n) const;
    int soNgayTrongThang(int t, int n) const;
    void tangMotNgay();
    void giamMotNgay();

public:
    CDate();
    CDate(int ng, int th, int na);

    int getNgay()  const;
    int getThang() const;
    int getNam()   const;

    CDate operator+(int soNgay) const;
    CDate operator-(int soNgay) const;
    long long operator-(const CDate& other) const;

    CDate& operator++();    // ++d
    CDate  operator++(int); // d++
    CDate& operator--();    // --d
    CDate  operator--(int); // d--

    friend ostream& operator<<(ostream& os, const CDate& d);
    friend istream& operator>>(istream& is, CDate& d);
};
