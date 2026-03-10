#include <iostream>
using namespace std;

int main() {

    string password;

    do {
        cout << "Masukkan password admin: ";
        cin >> password;

        if (password != "admin123") {
            cout << "Password salah! Coba lagi.\n";
        }

    } while (password != "admin123");

    cout << "Login berhasil. Sistem aktif.\n";

    return 0;
}