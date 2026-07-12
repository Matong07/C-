#include<iostream>
using namespace std;
int main(){
    double S,n;
    cout<<"Nhap so dien cua ho gia dinh do ";
    cin>>n;
    if(n>0 && n<=100){
        S = 750 * n;
        cout<<"Tien dien trong thang: "<<S<<endl;
    }else{
        if(n>=101&&n<=200){
            S= 750 * 100 + 1250*(n-100);
        cout<<"Tien dien trong thang: "<<S<<endl;
        }else{
            if(n>=201&&n<=300){
                S =750 *100 + 1250*100 + 1750*(n-200);
                        cout<<"Tien dien trong thang: "<<S<<endl;
            }else{
                S =750 *100 + 1250*100 + 1750*100 +3000 * (n-300);
                cout<<"Tien dien trong thang: "<<S<<endl;
            }
        }
    }
    return 0;
}