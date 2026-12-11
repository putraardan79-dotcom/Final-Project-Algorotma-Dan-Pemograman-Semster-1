#include <iostream>
#include <string>

using namespace std;

#include "data/data_film.cpp"
#include "data/data_makanan.cpp"
#include "data/data_transaksi.cpp"

int main()
{
    cout << "Film yang tersedia:" << endl;
    for (const auto &film : daftarFilm)
    {
        cout << "ID Film: " << film.first << endl;
        cout << "Judul: " << film.second.judul << endl;
        cout << "Genre: " << film.second.genre << endl;
        cout << "Durasi: " << film.second.durasi << endl;
        cout << "Studio: " << film.second.studio << endl;
        cout << "Jam Tayang: " << film.second.jamTayang << endl;
        cout << "Harga: " << film.second.harga << endl;
        cout << "------------------------" << endl;
    }
}