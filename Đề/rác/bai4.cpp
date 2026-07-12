#include<iostream>
using namespace std;
double max ( double a,double b,double c){
        if (a>b && a>c){
            cout<<a;
        }else{
            if(b>c&&b>a){
                cout<<b;
            }else{
                cout<<c;
            }
        }
        return max;
    }
int main(){
    double a,b,c;
    cin>>a>>b>>c;
    double hien = max(a,b,c);
    cout<<hien;
    return 0;
}