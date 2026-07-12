#include <bits/stdc++.h>
using namespace std;

int main() {
    int chon;
    cout << "=== MENU ===\n";
    cout << "1. An com\n2. Uong nuoc\n3. Di ngu\n4. Thoat\n";
    cout << "Ban chon: ";
    cin >> chon;
    
    switch(chon) {
        case 1:
            cout << "Ngon qua bro!\n";
            break;
        case 2:
            cout << "Da qua di!\n";
            break;
        case 3:
            cout << "Ngu ngon nhe!\n";
            break;
        case 4:
            cout << "Tam biet bro!\n";
            break;
        default:
            cout << "Chon sai roi, chon lai di!\n";
            break;
    }
    
    return 0;
}