#include <iostream>
using namespace std;
void nhap(int &namsinh) {
    cout << "Nhap nam sinh: ";
    cin >> namsinh;
}
int tuoi(int namsinh) {
    int namhientai = 2026; 
    return namhientai - namsinh;
}

void thongbao(int t) {
    cout << "Tuoi cua ban la: " << t << endl;
}

int main() {
    int namsinh;

    nhap(namsinh);              
    int t = tuoi(namsinh);      
    thongbao(t);                

    return 0;
}