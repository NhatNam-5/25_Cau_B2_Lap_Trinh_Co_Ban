#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const double WIDGET_WEIGHT = 12.5;
    double palletWeight, totalWeight;
    cout << "Nhap trong luong pallet rong (pounds): "; cin >> palletWeight;
    cout << "Nhap tong trong luong pallet va vat dung (pounds): "; cin >> totalWeight;
    if (palletWeight < 0 || totalWeight < palletWeight) { cout << "Trong luong khong hop le.\n"; return 1; }
    cout << "So vat dung: " << static_cast<int>((totalWeight - palletWeight) / WIDGET_WEIGHT) << '\n';
    return 0;
}