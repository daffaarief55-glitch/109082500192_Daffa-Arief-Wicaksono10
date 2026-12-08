#include <iostream>
using namespace std;
unsigned long long faktorial(int n) {
    if (n == 0 || n == 1) return 1;
    return static_cast<unsigned long long>(n) * faktorial(n - 1);
}
int main() {
    int angka;
    cout << "Menghitung Faktorial" << endl;
    cout << "Masukkan bilangan (0-20): "; cin >> angka;
    if (angka < 0 || angka > 20) cout << "Masukkan bilangan antara 0 sampai 20." << endl;
    else cout << angka << "! = " << faktorial(angka) << endl;
    return 0;
}