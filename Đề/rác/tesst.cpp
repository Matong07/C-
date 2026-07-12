#include <iostream>
using namespace std;
int main() {
  double x, y, z, max, min, a1, a2, a3, a4, a5;
  cout << "Nhap so thuc x:";
  cin >> x;
  cout << "Nhap so thuc y:";
  cin >> y;
  cout << "Nhap so thuc z:";
  cin >> z;
  a1 = x;
  a2 = y;
  a3 = x - y;
  a4 = y - z;
  a5 = z - x;
  max = x;
  if (a2 > max) max = a2;
  if (a3 > max) max = a3;
  if (a4 > max) max = a4;
  if (a5 > max) max = a5;
  cout << "t= " << max<<endl;
  a1 = z;
  a3 = x + y;
  a4 = y + z;
  a5 = z + x;
  min = z;
  if (a2 <min) min = a2;
  if (a3 < min) min = a3;
  if (a4 < min) min = a4;
  if (a5 < min) min = a5;
  cout<<"s= "<<min<<endl;
  return 0;
}