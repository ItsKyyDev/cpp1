#include <iostream>
using namespace std;

int main() {

    int adc;

    for (int i = 1; i <= 10; i++) {
        cout << "Pembacaan ke-" << i << ": ";
        cin >> adc;

        if (adc == -10) {
            cout << "Error reading. Skip." << endl;
            continue;
        }

        if (adc > 5000) {
            cout << "Out of range. Skip." << endl;
            continue;
        }

        if (adc >= 0 && adc <= 5000) {
            cout << "Processing ADC value: " << adc << endl;
        }
    }

    return 0;
}