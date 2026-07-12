#include<iostream>
using namespace std;
int main(){
	int h,m,s;
	cout<<"nhap H M S";
	cin>>h>>m>>s;
	if(0<=h&&h<=23&& (0<=m&&m<=59)&&(0<=s&&s<=59)){
		cout<<"YES";
	}
	else {
		cout<<"NO";
	}
	return 0;
}