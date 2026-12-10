#include <iostream>
#include <string>
#include <map>
using namespace std;

struct DetailFilm
{
    string judul;
    string genre;
    string durasi;
    string studio;
    string jamTayang;
    int harga;
};

map<string, DetailFilm> daftarFilm = {
    {"F01", {"Dune: Part Two", "Sci-Fi / Action", "166 Menit", "Studio 1 (IMAX)", "13:00 WIB", 65000}},
    {"F02", {"Agak Laen", "Komedi / Horor", "119 Menit", "Studio 2 (Reguler)", "15:15 WIB", 40000}},
    {"F03", {"Kung Fu Panda 4", "Animasi / Keluarga", "94 Menit", "Studio 3 (Reguler)", "14:00 WIB", 40000}},
    {"F04", {"Exhuma", "Horor / Misteri", "134 Menit", "Studio 4 (Premiere)", "19:30 WIB", 85000}},
    {"F05", {"Godzilla x Kong", "Action / Fantasy", "115 Menit", "Studio 1 (IMAX)", "20:00 WIB", 65000}}};