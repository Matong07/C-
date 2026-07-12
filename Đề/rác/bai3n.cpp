#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	float a,b,P;
	cout<<"nhap a:";
	cin>>a;
	cout<<"nhap b:";
	cin>>b;
	P=2*(a+b);
	cout<<"chu vi hinh chu nhat:"<<fixed<<setprecision(2)<<P;
	return 0;
}