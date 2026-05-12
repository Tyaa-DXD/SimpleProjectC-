#include <iostream>
#include <cstdlib>

using namespace std;

int main() {

    int poin = 0;
    int tebakan;
    int angka;

    cout << "+====== GAME TEBAK ANGKA =======+\n|\t\t\t\t|\n";
    cout << "|Tebak angka dari 1 - 50\t|\n";
    cout << "|Setiap benar +10 poin\t\t|\n";
    cout << "|Capai 100 poin untuk menang\t|\n|\t\t\t\t|\n";
    cout << "+===============================+\n";
    

    while (poin < 100) {

        angka = rand() % 50 + 1;

        cout << "\nPoin kamu: " << poin << endl;
        cout << "Masukkan tebakan: ";
        cin >> tebakan;

        if (tebakan == angka) {
            cout << "BENAR!\n";
            poin += 10;
        } else {
            cout << "SALAH!\n";
            cout << "Angka yang benar adalah: " << angka << endl;
        }
    }

    cout << "\nSELAMAT! Kamu menang!\n";
    cout << "Total poin: " << poin << endl;

    return 0;
}