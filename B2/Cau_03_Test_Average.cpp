#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double kt1, kt2, kt3, kt4, kt5;
    cout << "Nhap diem KT1: "; cin >> kt1;
    cout << "Nhap diem KT2: "; cin >> kt2;
    cout << "Nhap diem KT3: "; cin >> kt3;
    cout << "Nhap diem KT4: "; cin >> kt4;
    cout << "Nhap diem KT5: "; cin >> kt5;
    double diemTB = (kt1 + kt2 + kt3 + kt4 + kt5) / 5.0;
    cout << fixed << setprecision(1) << diemTB << '\n';
    return 0;
}