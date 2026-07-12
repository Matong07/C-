#include <iostream>
#include <string>

// S? d?ng toàn b? namespace std d? tránh ph?i gõ "std::" nhi?u l?n
using namespace std;

int main() {
    // 1. Kh?i t?o chu?i
    string ho = "Nguyen Van";
    string ten = "A";
    string ten_day_du;

    // 2. N?i chu?i (s? d?ng toán t? + và +=)
    ten_day_du = ho + " " + ten;
    ten_day_du += " va mot vai nguoi ban";

    // 3. In chu?i và d? dài ra màn hình
    cout << "Ten day du: " << ten_day_du << endl;
    cout << "Do dai chuoi: " << ten_day_du.length() << endl;

    // 4. Truy cap ky tu
    cout << "Ky tu dau tien: " << ten_day_du[0] << endl;
    
    // 5. Tim kiem chuoi con
    string chuoi_can_tim = "ban";
    size_t vi_tri = ten_day_du.find(chuoi_can_tim); 

    if (vi_tri != string::npos) { 
        cout << "Tim thay '" << chuoi_can_tim << "' tai vi tri: " << vi_tri << endl;
        
        // 6. Lay chuoi con (substr)
        string ten_ngan = ten_day_du.substr(0, vi_tri - 1); 
        cout << "Ten ngan gon: " << ten_ngan << endl;
    } else {
        cout << "Khong tim thay '" << chuoi_can_tim << "' trong chuoi." << endl;
    }

    // 7. So sanh chuoi
    string chuoi_1 = "apple";
    string chuoi_2 = "banana";

    if (chuoi_1 == chuoi_2) {
        cout << chuoi_1 << " bang " << chuoi_2 << endl;
    } else if (chuoi_1 < chuoi_2) {
        cout << chuoi_1 << " nho hon (theo thu tu tu dien) " << chuoi_2 << endl;
    }

    // 8. Chuyen doi sang chuoi C-style (const char*)
    printf("Chuoi C-style: %s\n", ten_day_du.c_str());

    return 0;
}
