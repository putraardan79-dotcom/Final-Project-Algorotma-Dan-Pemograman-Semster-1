#include <string>
using namespace std;

const int JUMLAH_MAKANAN = 5;

struct DetailMakanan
{
    string idMakanan;
    string namaMakanan;
};

const DetailMakanan Makanan[JUMLAH_MAKANAN] = {
    {"M01", "Popcorn (Small)"},
    {"M02", "Popcorn (Medium)"},
    {"M03", "Popcorn (Large)"},
    {"M04", "Soft Drink (Small)"},
    {"M05", "Soft Drink (Medium)"}};