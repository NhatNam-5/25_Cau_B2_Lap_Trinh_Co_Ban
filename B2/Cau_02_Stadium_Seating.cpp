#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int classA, classB, classC;
    cout << "Nhap so ve hang A: "; cin >> classA;
    cout << "Nhap so ve hang B: "; cin >> classB;
    cout << "Nhap so ve hang C: "; cin >> classC;
    if (classA < 0 || classB < 0 || classC < 0) { cout << "So ve khong hop le.\n"; return 1; }
    double total = classA * 15.0 + classB * 12.0 + classC * 9.0;
    cout << fixed << showpoint << setprecision(2) << "Tong doanh thu: $" << total << '\n';
    return 0;
}