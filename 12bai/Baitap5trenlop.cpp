#include<iostream>
using namespace std;
int main(){
  double hl,tc,money;
  cout<<"Tong so gio lam cua nhan vien trong tuan: ";
  cin>>hl;
  cout<<"Tong so gio lam viec qua gio: ";
  cin>>tc;
  cout<<"Muc tra phi moi gio lam viec: ";
  cin>>money;
  double tongtien = hl * money;
  double tientc = tc *money * 1.5;
  double tong = tongtien+tientc;
  cout<<"Tong so tien phai tra cho nhan vien trong tuan: "<<tong;
  return 0;
}