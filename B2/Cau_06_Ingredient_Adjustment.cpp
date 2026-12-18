#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double cakes;
    cout << "Nhap so chiec banh muon lam: "; cin >> cakes;
    if (cakes <= 0) { cout << "So luong banh phai lon hon 0.\n"; return 1; }
    double factor = cakes / 48.0;
    cout << fixed << setprecision(2);
    cout << "Duong: " << 1.5 * factor << " coc\n";
    cout << "Bo: " << 1.0 * factor << " coc\n";
    cout << "Bot: " << 2.75 * factor << " coc\n";
    return 0;
}