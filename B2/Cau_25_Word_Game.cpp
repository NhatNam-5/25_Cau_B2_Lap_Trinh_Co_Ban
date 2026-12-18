#include <iostream>
#include <string>
using namespace std;
int main() {
    string name, city, college, profession, animal, petName;
    int age;
    cout << "Nhap ten nguoi choi: "; getline(cin, name);
    cout << "Nhap tuoi: "; cin >> age; cin.ignore();
    cout << "Nhap ten thanh pho: "; getline(cin, city);
    cout << "Nhap ten truong dai hoc: "; getline(cin, college);
    cout << "Nhap linh vuc chuyen mon/nghe nghiep: "; getline(cin, profession);
    cout << "Nhap loai dong vat: "; getline(cin, animal);
    cout << "Nhap ten thu cung: "; getline(cin, petName);
    cout << "\nThere once was a person named " << name << " who lived in " << city << ". At the age of " << age << ", " << name << " went to college at " << college << ". " << name << " graduated and went to work as a " << profession << ". Then, " << name << " adopted a(n) " << animal << " named " << petName << ". They both lived happily ever after!\n";
    return 0;
}