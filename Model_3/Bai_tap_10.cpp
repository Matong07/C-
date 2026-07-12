#include <cmath>
#include <iostream>
using namespace std;
int main() {
  double a, b, c, d, h;
  char ch;
  cout << "Nhap mot ki tu ";
  cin >> ch;
  if (ch == 'A' || ch == 'a') {
    cout << "nhap chieu dai  and chieu rong cua hinh chu nhat: ";
    cin >> a >> b;
    double C = (a + b) * 2;
    double S = a * b;
    cout << "Chu vi hinh chu nhat do: " << C << endl;
    cout << "Dien tich hinh chu nhat do: " << S << endl;
  } else {
    if (ch == 'B' || ch == 'b') {
      cout << "Nhap do dai 3 canh cua tam giac: ";
      cin >> a >> b >> c;
      if (abs(a - b) < c && c < (a + b)) {
        double C = a + b + c;
        double p = C / 2;
        double S = sqrt(p * (p - a) * (p - b) * (p - c));
        cout << "Chu vi cua tam giac do la: " << C << endl;
        cout << "Dien tich cua tam giac do la: " << S << endl;
      } else {
        cout << "khong thoa man do dai 3 canh cua mot tam giac" << endl;
      }
    } else {
      if (ch == 'C' || ch == 'c') {
        cout << "Nhap do dai ban kinh hinh tron: ";
        cin >> c;
        double C = 2 * 3.14 * c;
        double S =pow(c,2)* 3.14;
        cout << "Chu vi hinh tron do la: " << C << endl;
        cout << "Dien tich hinh tron do la: " << S << endl;
      } else {
        if (ch == 'D' || ch == 'd') {
          cout << "Nhap lan luot kich thuoc day lon , day nho , chieu cao cua "
                  "hinh thang: ";
          cin >> a >> b >> h;
          double S = (a + b) * h / 2;
          cout << "Dien tich hinh thang do la : " << S << endl;
        } else {
          cout << "Ban nhap sai";
        }
      }
    }
    return 0;
  }
}