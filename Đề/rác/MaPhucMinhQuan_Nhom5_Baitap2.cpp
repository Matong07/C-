#include <bits/stdc++.h>
using namespace std;
int main() {
  int a, b;
  cout << "nhập 2 số nguyên a và b :";
  cin >> a >> b;
  double thuong = (double)a / b;
  cout << a + b << endl << a - b << endl << a * b << endl << thuong;
  return 0;
}