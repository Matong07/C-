#include <iostream>
using namespace std;
int main() {
  int n;
  cout << " nhap so nguyen n:";
  cin >> n;
  cout << "chu so hang nghin : " << n / 1000 << endl;
  cout << "chu so hang tram : " << (n / 100) % 10 << endl;
  cout << "chu so hang chuc :" << (n % 100) / 10 << endl;
  cout << "chu so hang don vi : " << ((n % 1000) % 100) % 10 << endl;
  cout << "Tong cac so"
       << (n / 1000) + ((n / 100) % 10) + ((n % 100) / 10) +
              (((n % 1000) % 100) % 10);
  return 0;
}
