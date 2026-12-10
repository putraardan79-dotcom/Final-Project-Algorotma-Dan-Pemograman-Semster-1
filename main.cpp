#include <iostream>
#include <string>

using namespace std;

#include "data/data_film.cpp"
#include "data/data_makanan.cpp"

int main()
{
    cout << "=== DAFTAR FILM SEDANG TAYANG ===" << endl;
    for (int i = 0; i < JUMLAH_FILM; i++)
    {
        cout << i + 1 << ". [" << film[i][0] << "] " << film[i][1] << endl;
        cout << "   Genre      : " << film[i][2] << " (" << film[i][3] << ")" << endl;
        cout << "   Studio     : " << film[i][4] << endl;
        cout << "   Jam Tayang : " << film[i][5] << endl;
        cout << "   Harga      : Rp " << film[i][6] << endl;
        cout << "-----------------------------------" << endl;
    }
}