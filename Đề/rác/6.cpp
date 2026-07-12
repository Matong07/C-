#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
int main(){
	double x1,x2,y1,y2,d;
	cout<<"nhap toa do A:";
	cin>>x1>>y1;
	cout<<"nhap toa do B:";
	cin>>x2>>y2;
	d=sqrt(pow(x2-x1,2)+pow(y2-y1,2));
	cout<<"khoang cach giua hai diem A va B:"<<fixed<<setprecision(2)<<d;
	return 0;
}