#include <iostream>
using namespace std;

int main() {
    int a, b;
    int tong = 0; 
    cout << "Nhap a va b: ";
    cin >> a >> b;
    cout << "Cac so thoa man la: ";
    for (int i = a; i <= b; i++) {
        if (i % 2 == 0 && i % 4 != 0) {
            if (tong + i > 100) {
                break;
            }
            cout << i << " ";
            tong = tong + i;
        }
    }
    cout << "\nTong: " << tong << endl;
    return 0;
}