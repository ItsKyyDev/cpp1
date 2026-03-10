#include <iostream>
using namespace std;

int main() {

    float arus;

    cout << "Masukkan besar arus (A): ";
    cin >> arus;

    if (arus > 10) {
        cout << "Overload\n";
    } else {
        cout << "Arus normal\n";
    }

    return 0;
}