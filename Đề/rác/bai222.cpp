#include <cmath>
#include <iostream>
using namespace std;
int main() {
  double  a, b, c;
  cout << "Nhap he so a, b, c cua phuong trinh bac 2: ";
  cin >> a >> b >> c;
   double delta =(double) b*b - 4 * a * c;
  if (a==0){
      cout << "Khong phai phuong trinh bac 2!!!"<<endl;
  }else{
      if (delta == 0) {
        cout << "Phuong trinh co nghiem kep duy nhat x1=x2= " <<(double) -b / (2 * a)<<endl;
      } else {
        if (delta > 0) {
          cout << "Phuong trinh co 2 nghiem phan biet: " << endl
               << "x1= " << (double)(-b + sqrt(delta)) / (2 * a) << endl
               << "x2= " << (double)(-b - sqrt(delta)) / (2 * a) << endl;
        } else {
          cout << "Phuong trinh vo nghiem!";
        }
      }
    }
      return 0;
  }