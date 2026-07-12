#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	double a,b,c,d,e,f;
	cout<<"nhap a b";
	cin>>a>>b;
	c=a+b;
	d=a-b;
	e=a*b;
	f=a/b;
	cout<<c<<" "<<d<<" "<<e<<" "<<fixed<<setprecision(2)<<f;
	return 0;
}