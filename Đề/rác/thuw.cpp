#include<iostream>
#include<cmath>
using namespace std;
int main(){
	int S1,S2,S3;
	cin>>S1;
	cout<<"S1="<<S1<<endl;
	cout<<"S2="<<S2<<endl;
	cin>>S2;
	cout<<"S3="<<S3<<endl;
	cin>>S3;
	double b=sqrt(S1*S2/S3);
	double a=S1/b;
	double c=S2/b;
	cout<<"tong tat ca cac canh hinh hop chu nhat="<<(a+b+c)*4;
	return 0;	
}