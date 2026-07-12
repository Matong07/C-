#include <iostream>
using namespace std;
int main() {
  int a,b;
  cout<<"Nhap so nguyen a va b: ";
  cin>>a>>b;
  int tong = a+b;
  int hieu = a-b;
  int tich = a*b;
  double thuong = (double) a/b;
  int pn = a/b;
  int pd = a%b;
  cout <<"Tong: "<<tong<<endl<<"Hieu: "<<hieu<<endl<<"Tich: "<<tich<<endl<<"Thuong: "<<thuong<<endl<<"Phan nguyen: "<<pn<<endl<<"Phan du: "<<pd;
  return 0;
}