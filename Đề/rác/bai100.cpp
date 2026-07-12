#include <iostream>
#include <cctype> // Thư viện chứa các hàm xử lý ký tự
using namespacem std;
int main() {
    char ch;

    // Nhập một ký tự từ người dùng
    cout << "Input\n";
    cin >> ch;

    // Kiểm tra nếu ký tự là chữ cái viết thường
    if (islower(ch)) {
        // Chuyển thành chữ hoa và in ra
        ch = toupper(ch);
    }
    // Ngược lại, kiểm tra nếu ký tự là chữ cái viết hoa
    else if (isupper(ch)) {
        // Chuyển thành chữ thường và in ra
        ch = tolower(ch);
    }
    // Nếu không phải chữ cái (ví dụ: chữ số, ký hiệu) thì giữ nguyên

    // In kết quả cuối cùng
    cout << "Output\n";
    cout << ch << endl;

    return 0;
}
