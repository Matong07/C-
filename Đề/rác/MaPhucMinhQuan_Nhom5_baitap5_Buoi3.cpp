#include <iostream>
using namespace std;

int main() {
    int tien;
    int tongTien = 0;
    int demVuot50 = 0; 

    cout << "Nhap cac khoan chi tieu (nhap 0 de dung): " << endl;
    for (;;) {
        cin >> tien;
        if (tien == 0) {
            break; 
        }
        if (tien < 0) {
            continue; 
        }
        tongTien += tien;
        if (tien > 50) {
            demVuot50++;
        }
    }
    cout << "Tong so tien da tieu: " << tongTien << " nghin dong" << endl;
    if (tongTien > 200) {
        cout << "Vuot muc chi tieu." << endl;
    }
    cout << "So lan tieu qua 50 nghin dong: " << demVuot50 << endl;
    return 0;
}