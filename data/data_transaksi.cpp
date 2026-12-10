#include <string>
using namespace std;

const int KOLOM_TRANSAKSI = 10;

/*
    1. ID Transaksi
    2. ID Film
    3. ID Makanan
    4. Jumlah Tiket
    5. Denah Tempat Duduk
    6. Jumlah Makanan
    7. Tanggal Transaksi
    8. Jam Transaksi
    9. Total Harga Tiket
    10. Total Harga Makanan
*/

string Transaksi[][KOLOM_TRANSAKSI] = {
    {"T001", "F001", "M01", "2", "A1,A2", "1", "2023-10-01", "19:00", "50000", "10000"},
    {"T002", "F002", "M02", "1", "A3", "2", "2023-10-02", "20:30", "75000", "15000"},
};