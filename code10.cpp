#include <iostream>
using namespace std;

int main() {

    double arus;

    for (int i = 1; i <= 10; i++) {

        cout << "Pembacaan ke-" << i << endl;
        cout << "Masukkan arus (Ampere): ";
        cin >> arus;

        if (arus > 15.0) {
            cout << "KRITIS! Sistem dimatikan.\n";
            break; // keluar dari loop
        }

        cout << "Arus normal.\n\n";
    }

    cout << "Monitoring selesai.\n";

    return 0;
}