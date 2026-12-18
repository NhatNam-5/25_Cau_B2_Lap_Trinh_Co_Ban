#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int male, female;
    cout << "Nhap so hoc sinh nam: "; cin >> male;
    cout << "Nhap so hoc sinh nu: "; cin >> female;
    if (male < 0 || female < 0 || male + female == 0) { cout << "Si so khong hop le.\n"; return 1; }
    int total = male + female;
    cout << fixed << setprecision(2) << "Ty le nam: " << male * 100.0 / total << "%\n";
    cout << "Ty le nu: " << female * 100.0 / total << "%\n";
    return 0;
}