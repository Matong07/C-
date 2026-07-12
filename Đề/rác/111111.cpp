#include <bits/stdc++.h>
using namespace std;

int main() {
    const double LCB = 1490000; // lương cơ bản
    double hsl;

    cout << "Nhap he so luong: ";
    cin >> hsl;

    double luong = LCB * hsl;
    double phuCap = luong * 0.3;
    double tongLuong = luong + phuCap;
    double thucLinh = tongLuong * 0.9; // trừ 10%

    cout << "Luong thuc linh: " << fixed << setprecision(0) << thucLinh << " VND";

    return 0;
}
