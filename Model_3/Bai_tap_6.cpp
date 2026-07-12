#include <iostream>
using namespace std;
int main() {
  unsigned int a, b, c, d, e;
  cout << "Nhap 5 so nguuyen a b c d e : ";
  cin >> a >> b >> c >> d >> e;
  if (a > b) {
    a = a + b;
    b = a - b;
    a = a - b;
  }
  if (a > c) {
    a = a + c;
    c = a - c;
    a = a - c;
  }
  if (a > d) {
    a = a + d;
    d = a - d;
    a = a - d;
  }
  if (a > e) {
    a = a + e;
    e = a - e;
    a = a - e;
  }
  if (b > c) {
    b = b + c;
    c = b - c;
    b = b - c;
  }
  if (b > d) {
    b = b + d;
    d = b - d;
    b = b - d;
  }
  if (b > e) {
    b = b + e;
    e = b - e;
    b = b - e;
  }
  if (c > d) {
    c = c + d;
    d = c - d;
    c = c - d;
  }
  if (c > e) {
    c = c + e;
    e = c - e;
    c = c - e;
  }
  if (d > e) {
    d = e + d;
    e = d - e;
    d = d - e;
  }
  cout << a << " " << b << " " << c << " " << d << " " << e << endl;
  return 0;
}