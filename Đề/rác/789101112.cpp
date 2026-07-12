#include <cmath>
#include <iostream>
using namespace std;
int main() {
  double ps, plg, pss, r;
  cout << "Nhap lan luot gia tien cua tivi Sony,LG,Samsung: ";
  cin >> ps >> plg >> pss;
  cout << "Phan tram giam gia cho 3 chiec tivi do: ";
  cin >> r;
  cout << "So tien ban duoc cua moi tivi:" << endl
       << "tivi Sony = " << ps - (ps * r) / 100 << endl
       << "tivi LG = " << plg - (plg * r) / 100 << endl
       << "tivi Samsung = " << pss - (pss * r) / 100 << endl;
  cout << "So tien phai tra khi mua ca 3 chiec tivi do : "
       << (ps - (ps * r) / 100) + (plg - (plg * r) / 100) +
              (pss - (pss * r) / 100);
  return 0;
}