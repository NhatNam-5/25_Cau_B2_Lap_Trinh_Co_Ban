#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double actualValue;
    const double ASSESSMENT_RATE = 0.60;
    const double TAX_PER_100 = 0.75;
    cout << "Nhap gia tri thuc cua tai san: $"; cin >> actualValue;
    if (actualValue < 0) { cout << "Gia tri khong hop le.\n"; return 1; }
    double assessedValue = actualValue * ASSESSMENT_RATE;
    double tax = assessedValue / 100.0 * TAX_PER_100;
    cout << fixed << setprecision(2) << "Gia tri danh gia: $" << assessedValue << "\nThue tai san: $" << tax << '\n';
    return 0;
}