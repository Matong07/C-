#include<iostream>
using namespace std;
int main(){
	int b;
	float n,a;
	cout<<"nhap n:";
	cin>>n;
	a=n-(int)n;
	b=a*10;
	if(b>=5){
		cout<<(int)n+1;
	}
	else{
		cout<<(int)n;
	}
	return 0;
}