#include<iostream>
using namespace std ;
int main(){
	unsigned int a,b,ans;
	cout<<"Nhap a va b:";
	cin>>a>>b;
	if(b<1||b>a){
		cout<<"Du lieu loi:";
	} else {
		ans=b*(a/b);
		cout<<"So chia lon nhat:"<<ans;
	}
	return 0;
}