#include <iostream>
using namespace std;

// Prototipe fungsi
float luas(float r);
float keliling(float r);

int main() {
    float jari_jari, hasil_luas, hasil_keliling;

    cout << "Menghitung Luas dan Keliling Lingkaran" << endl;
    cout << "Masukkan nilai jari-jari lingkaran : ";
    cin >> jari_jari;

    // Pemanggilan fungsi dengan mengirimkan nilai variabel jari_jari
    hasil_luas = luas(jari_jari);
    hasil_keliling = keliling(jari_jari);

    cout << "\nLuas Lingkaran     = " << hasil_luas << " cm2" << endl;
    cout << "Keliling Lingkaran = " << hasil_keliling << " cm" << endl;

    return 0;
}

// Definisi fungsi untuk menghitung luas lingkaran
float luas(float r) {
    return (3.14 * r * r);
}

// Definisi fungsi untuk menghitung keliling lingkaran
float keliling(float r) {
    return (2 * 3.14 * r);
}
