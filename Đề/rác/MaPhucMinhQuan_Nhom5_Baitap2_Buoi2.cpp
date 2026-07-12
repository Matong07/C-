#include <iostream>
using namespace std;
int main() {
  int a, b;
  char c;
  double d;
  cin >> a >> b >> c;
  switch (c) {
    case '+':
      cout << a << c << b << "=" << a + b;
      break;
    case '-':
      cout << a << c << b << "=" << a - b;
      break;
    case '*':
      cout << a << c << b << "=" << a * b;
      break;
    case '/':
      cout << a << c << b << "=" << (double)a / b;
      break;
    default:
      cout << "loi";
  }
  return 0;
}