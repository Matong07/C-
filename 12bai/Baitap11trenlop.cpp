#define _USE_MATH_DEFINES
#include <cmath>
#include <iostream>
using namespace std;
int main() {
  double O, ZL, Zc, Z, I, R, L, C, U;
  cout << "Nhap R L C U: ";
  cin >> R >> L >> C >> U;
  O = 100 * M_PI;
  ZL = O * L;
  Zc = 1 / O * C;
  Z = sqrt(pow(R, 2) + pow(ZL - Zc, 2));
  I = U / Z;
  cout << "ZL= " << ZL <<" Ohm"<< endl
       << "ZC= " << Zc <<" Ohm"<< endl
       << "Z= " << Z << " Ohm"<<endl
       << "I= " << I<<" BAmpe"<<endl;
       return 0;
}