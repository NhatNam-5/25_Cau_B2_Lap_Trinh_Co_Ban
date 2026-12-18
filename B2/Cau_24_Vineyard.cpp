#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double rowLength, endPostSpace, vineSpacing;
    cout << "Nhap chieu dai hang (feet): "; cin >> rowLength;
    cout << "Nhap khoang trong cho cum tru cuoi (feet): "; cin >> endPostSpace;
    cout << "Nhap khoang cach giua cac day leo (feet): "; cin >> vineSpacing;
    if (rowLength < 0 || endPostSpace < 0 || vineSpacing <= 0 || rowLength < 2 * endPostSpace) { cout << "Du lieu khong hop le.\n"; return 1; }
    double vines = (rowLength - 2.0 * endPostSpace) / vineSpacing;
    cout << fixed << setprecision(2) << "So day nho co the trong: " << vines << '\n';
    return 0;
}