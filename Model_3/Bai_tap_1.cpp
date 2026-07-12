#include <iostream>
using namespace std;
int main() {
  double x, y, z, a1, a2, a3, a4, a5,t,s;
  cout << "nhap 3 so thuc x,y,z:";
  cin>>x>>y>>z;
  a1=x;
  a2=y;
  a3=x-y;
  a4= y-z;
  a5= z-x;
  t=a1;
  if(a2>t)t=a2;
  if(a3>t)t=a3;
  if(a4>t)t=a4;
  if(a5>t)t=a5;
  cout<<"t= "<<t<<endl;
  a1=z;
  a2=y;
  a3=x+y;
  a4=y+z;
  a5=z+x;
  s=a1;
  if(a2<s)s=a2;
  if(a3<s)s=a3;
  if(a4<s)s=a4;
  if(a5<s)s=a5;
  cout<<"s= "<<s<<endl;
  return 0;
}