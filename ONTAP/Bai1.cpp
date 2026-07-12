#include <iostream>
using namespace std;
int main() {
  int m, n, a;
  cout << "Nhap do dai cua Nha hat: ";
  cin >> m;
  cout << "Nhap chieu rong cua Nha hat: ";
  cin >> n;
  cout << "Nhap chieu dai cua vien da: ";
  cin >> a;
  int chieudai;
  int chieurong;
  int dai = 0;
  int rong = 0;
  if (m % a != 0) {
    dai = 1;
  }
  if (n % a != 0) {
    rong = 1;
  }
  chieudai = m / a + dai;
  chieurong = n / a + rong;
  int da = chieudai * chieurong;
  cout << "So luong da can dung la: " << da << endl;
  return 0;
}
