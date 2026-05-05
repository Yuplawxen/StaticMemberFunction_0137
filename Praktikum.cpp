#include <iostream>
#include <string>
using namespace std;

class kendaraan
{
    private:
    int idKendaraan;
    string nama;
    public:
    kendaraan();
    kendaraan(int);
    kendaraan(string);
    kendaraan(int iIdKendaraan, string iNama);
    void cetak();
};

kendaraan :: kendaraan() {
}

kendaraan :: kendaraan(int iIdKendaraan) {
    idKendaraan = iIdKendaraan; 
}

kendaraan :: kendaraan(string iNama) {
    nama = iNama; 
}

kendaraan  :: kendaraan(int iIdKendaraan, string iNama) {
    idKendaraan = iIdKendaraan; 
    nama = iNama;
}

void kendaraan  :: cetak() {
    cout << endl << "ID = " << idKendaraan << endl;
    cout << "Nama = " << nama << endl;
}

int main(){
    kendaraan  kdr1 (102030);                  
    kendaraan  kdr2 ("Andi");                  
    kendaraan  kdr3 (010203, "Santi");          

    //Tampilkan nilai
    cout <<"Kendaraan 1:"; kdr1.cetak();
    cout <<"Kendaraan 2:"; kdr2.cetak();
    cout <<"Kendaraana 3:"; kdr3.cetak();

    return 0;
}