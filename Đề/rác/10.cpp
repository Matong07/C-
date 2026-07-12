#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	float n,S;
	cout<<"nhap n:";
	cin>>n;
	S=n/(n+1);
	cout<<"tong="<<fixed<<setprecision(2)<<S;
	return 0;
}