#include <iostream>
using namespace std;
int main() {
    int cookies;
    const int CALORIES_PER_COOKIE = 100;
    cout << "Nhap so chiec banh da an: "; cin >> cookies;
    if (cookies < 0 || cookies > 30) { cout << "So luong khong hop le (0-30).\n"; return 1; }
    cout << "Tong calories da tieu thu: " << cookies * CALORIES_PER_COOKIE << '\n';
    return 0;
}