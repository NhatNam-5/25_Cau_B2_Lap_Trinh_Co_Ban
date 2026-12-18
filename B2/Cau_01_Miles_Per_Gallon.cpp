#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double gallons, miles;
    cout << "Nhap so gallon xang: ";
    cin >> gallons;
    cout << "Nhap so dam xe di duoc: ";
    cin >> miles;
    if (gallons <= 0) { cout << "So gallon phai lon hon 0.\n"; return 1; }
    cout << fixed << setprecision(2) << "Miles per gallon: " << miles / gallons << '\n';
    return 0;
}