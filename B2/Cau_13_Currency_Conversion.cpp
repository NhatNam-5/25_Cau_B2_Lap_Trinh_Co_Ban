#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;
    double dollars;
    cout << "Nhap so tien USD: "; cin >> dollars;
    if (dollars < 0) { cout << "So tien khong hop le.\n"; return 1; }
    cout << fixed << showpoint << setprecision(2);
    cout << "Japanese yen: " << dollars * YEN_PER_DOLLAR << " yen\n";
    cout << "Euros: " << dollars * EUROS_PER_DOLLAR << " euros\n";
    return 0;
}