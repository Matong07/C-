#include<iostream>
#include<cmath>
using namespace std;
void Nhap(double& x){
  cin>>x;
}
double f(double& x){
  double tinh =1+x+pow(x,2)+pow(x,3)+pow(x,4)+pow(x,5);
  return tinh;
}
int main(){
  double a,b,c,d;
  Nhap(a);
  Nhap(b);
  Nhap(c);
  Nhap(d);
  double Tong = f(a)+f(b)+f(c)+f(d);
  cout<<Tong;
  return 0;
}