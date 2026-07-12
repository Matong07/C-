#include <iostream>
using namespace std;
int main() {
  int lcb, hsl;
  lcb = 1490000;
  cout << "He so luong = ";
  cin >> hsl;
  cout << "Luong thuc linh ma cong chuc nhan duoc : " 
  <<double( lcb * hsl + lcb*3/10-1/10) ;
  return 0;
}
