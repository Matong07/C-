#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
int main(){
	unsigned int r;
	double C,A;
	cout<<"nhap ban kinh r:";
	cin>>r;
	C=3.14*2*r;
	A=3.14*r*r;
	cout<<fixed<<setprecision(2)<<C<<" "<<A;
	return 0;
	
}