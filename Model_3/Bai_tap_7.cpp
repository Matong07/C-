#include <iostream>
using namespace std;
int main() {
  int x, y;
  char ch;
  cout << "Nhap 2 so nguyen x, y: ";
  cin >> x >> y;
  cout << "Phep tinh can thuc hien + - * / % >>> ";
  cin >> ch;
  if (ch == '/') {
    cout << x / y << endl;
  } else {
    if (ch == '+') {
      cout << x + y << endl;
    } else {
      if (ch == '-') {
        cout << x - y << endl;
      } else {
        if (ch == '*') {
          cout << x * y << endl;
        } else {
          if (ch == '%') {
            cout << x % y << endl;
          }
        }
      }
    }
  }
  return 0;
}