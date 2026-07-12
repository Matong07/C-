#include<iostream>
using namespace std;
int main (){
	float a;
	cout<<"nhap so thuc a:";
	cin>>a;
	if(a-(int)a==0){
		cout<<a-1;
	}
	else{
		cout<<(int)a;
	}
	return  0;
}
