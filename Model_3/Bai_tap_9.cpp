#include <iostream>
using namespace std;
int main() {
  int g, c;
  double kc, t;
  cout << "So goi hang: ";
  cin >> g;
  cout << "Khoang cach van chuyen (km): ";
  cin >> kc;
  if (kc < 20) {
    c = 0;
  }
  if (kc >= 20&&kc<30) {
    c = 25000;
  }
  if(kc>=30&&kc<40){
    c = 30000;
  }
  if(kc>=40&&kc<50){
    c = 35000;
  }
  if( kc>=50){
    c = 40000;
  }
  t = g*(50000+c);
  cout<<"Thanh tien : "<<t<<" VND"<<endl;
  return 0;

}