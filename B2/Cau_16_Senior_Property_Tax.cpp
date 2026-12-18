#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double actualValue, taxRate;
    const double ASSESSMENT_RATE = 0.60, EXEMPTION = 5000.0;
    cout << "Nhap gia tri thuc cua tai san: $"; cin >> actualValue;
    cout << "Nhap thue suat tren moi $100 gia tri danh gia: $"; cin >> taxRate;
    if (actualValue < 0 || taxRate < 0) { cout << "Du lieu khong hop le.\n"; return 1; }
    double assessedValue = actualValue * ASSESSMENT_RATE;
    double taxableValue = (assessedValue > EXEMPTION) ? assessedValue - EXEMPTION : 0.0;
    double annualTax = taxableValue / 100.0 * taxRate;
    cout << fixed << setprecision(2) << "Gia tri danh gia: $" << assessedValue << "\nGia tri chiu thue sau mien giam: $" << taxableValue << "\nThue hang nam: $" << annualTax << "\nThue moi quy: $" << annualTax / 4.0 << '\n';
    return 0;
}