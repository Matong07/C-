#include<iostream>
using namespace std;
int main (){
	long long n,S,t;
	cout <<"nhap n=";
	cin>>n;
	t=n/2;
	if(t-(int)t==0){
		S=n/2;
		cout<<"tong="<<S;
	} else{
		S=-((n+1)/2);
		cout<<"tong="<<S;
	}
	return 0;
}