#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main() {
    string month1, month2, month3;
    double rain1, rain2, rain3;
    cout << "Nhap ten thang thu nhat: "; cin >> month1;
    cout << "Luong mua (inches): "; cin >> rain1;
    cout << "Nhap ten thang thu hai: "; cin >> month2;
    cout << "Luong mua (inches): "; cin >> rain2;
    cout << "Nhap ten thang thu ba: "; cin >> month3;
    cout << "Luong mua (inches): "; cin >> rain3;
    if (rain1 < 0 || rain2 < 0 || rain3 < 0) { cout << "Luong mua khong hop le.\n"; return 1; }
    cout << fixed << setprecision(2) << "Luong mua trung binh cua thang " << month1 << ", " << month2 << " va " << month3 << " la " << (rain1 + rain2 + rain3) / 3.0 << " inches.\n";
    return 0;
}