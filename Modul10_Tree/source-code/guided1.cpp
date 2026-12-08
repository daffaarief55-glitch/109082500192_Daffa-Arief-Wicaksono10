#include <iostream>
using namespace std;
long long pangkat(int x, int y) {
    if (y == 0) return 1;
    return x * pangkat(x, y - 1);
}
int main() {
    int bilangan, eksponen;
    cout << "Menghitung Pangkat Bilangan" << endl;
    cout << "Masukkan bilangan: "; cin >> bilangan;
    cout << "Masukkan pangkat: "; cin >> eksponen;
    if (eksponen < 0) cout << "Eksponen harus bilangan nonnegatif." << endl;
    else cout << bilangan << "^" << eksponen << " = " << pangkat(bilangan, eksponen) << endl;
    return 0;
}