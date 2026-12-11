#include <iostream>
using namespace std;

int main() {
    double alas, tinggi, sisi1, sisi2, sisi3;
    double luas, keliling;

    cout << "=== Program Menghitung Luas dan Keliling Segitiga ===" << endl;

    cout << "Masukkan panjang alas segitiga   : ";
    cin >> alas;
    cout << "Masukkan tinggi segitiga         : ";
    cin >> tinggi;

    cout << "\nMasukkan panjang sisi pertama    : ";
    cin >> sisi1;
    cout << "Masukkan panjang sisi kedua      : ";
    cin >> sisi2;
    cout << "Masukkan panjang sisi ketiga     : ";
    cin >> sisi3;

    luas = 0.5 * alas * tinggi;
    keliling = sisi1 + sisi2 + sisi3;

    cout << "\n--- Hasil Perhitungan ---" << endl;
    cout << "Luas Segitiga     : " << luas << endl;
    cout << "Keliling Segitiga : " << keliling << endl;

    return 0;
}