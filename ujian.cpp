#include <iostream>
using namespace std;

int main () {

    float dollar = 15000;
    cout << "Money changer" << endl;
    cout << "1 USD = Rp.15000" << endl;
    cout << "Silahkan masukkan mata uang yang mau di konversi" << endl;
    float input;
    cout << "(tekan 1 untuk merubah rupiah ke USD, tekan 2 untuk sebaliknya): ";
    cin >> input;
    if (input == 1) {
        float rupiah_usd;
        cout << "Silahkan masukkan nominal uang yang mau di konversi: Rp.";
        cin >> rupiah_usd;
        float hasil_konversi = rupiah_usd / dollar;
        cout << "$" << hasil_konversi;
    } else if (input == 2) {
        float usd_rupiah;
        cout << "Silahkan masukkan nominal uang yang mau di konversi: $";
        cin >> usd_rupiah;
        float hasil_konversi = usd_rupiah * dollar;
        cout << "Rp." << hasil_konversi;
    } else {
        cout << "Masukkan angka yang benar! (angka 1 atau 2)";
    }
}