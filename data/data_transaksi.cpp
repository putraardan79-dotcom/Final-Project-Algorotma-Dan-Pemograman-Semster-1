#include <string>
using namespace std;

struct Transaksi
{
    string idTransaksi;
    string idFilm;
    string idMakanan;
    int jumlahTiket;
    vector<string> tempatDuduk;
    int jumlahMakanan;
    string tanggal;
    string jam;
    int totalHargaTiket;
    int totalHargaMakanan;
};

vector<Transaksi> riwayatTransaksi = {
    {"T001", "F001", "M01", 2, {"A1", "A2"}, 1, "2023-10-01", "19:00", 50000, 10000},
    {"T002", "F002", "M02", 1, {"A3"}, 2, "2023-10-02", "20:30", 75000, 15000}};