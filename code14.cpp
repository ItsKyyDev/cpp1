#include <iostream>
using namespace std;

int main() {

    const int ROW = 5;
    const int COL = 5;

    int image[ROW][COL] = {
        {120,130,140,150,160},
        {100,110,120,130,140},
        {200,210,220,230,240},
        {90,80,70,60,50},
        {255,200,150,100,50}
    };

    for (int i = 0; i < ROW; i++) {
        for (int j = 0; j < COL; j++) {

            if (image[i][j] == 210) {
                cout << "Pixel bernilai 210 ditemukan pada baris "
                     << i+1 << " kolom " << j+1 << endl;
            }

        }
    }

    return 0;
}