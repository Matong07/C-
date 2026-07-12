#include <iostream>
using namespace std;
int main() {
  int n;
  cout << "Vui long nhap so tien(luu y so tien nhap la cong boi cua 50k): ";
  cin >> n;
  int to500k = n / 500000;
  n = n % 500000;
  int to200k = n / 200000;
  n = n % 200000;
  int to100k = n / 100000;
  n = n % 100000;
  int to50k = n / 50000;
  cout << "Tờ 500k: " << to500k << endl;
  cout << "Tờ 200k: " << to200k << endl;
  cout << "Tờ 100k: " << to100k << endl;
  cout << "Tờ 50k: " << to50k;
  return 0;
}