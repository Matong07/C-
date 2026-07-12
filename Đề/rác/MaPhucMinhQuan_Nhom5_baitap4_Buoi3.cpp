#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap chieu cao cay thong n: ";
    cin >> n;
    cout << "\nOutput:\n";
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        for (int k = 1; k <= 2 * i - 1; k++) {
            cout << "*";
        }
        cout << endl;
    }
    if (n > 1) { 
        for (int s = 1; s <= n - 2; s++) {
            cout << " ";
        }
        cout << "| |" << endl;
    } else {
        cout << "|" << endl;
    }
    return 0;
}