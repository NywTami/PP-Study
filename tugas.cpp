#include <iostream>
using namespace std;

struct Menu {
    string nama;
    int harga;
    int pesanan;
}
void tampilkanToko () {
    cout << "======================Toko Hebat=========================" << endl;
}
void daftarMenu (Menu menu[], int size) {
    cout << "======================Daftar Menu========================" << endl;
    for (int i=0; i< size; i++) {
        cout << (i + 1) << ". " << menu[i].nama << endl;
    }
    cout << "=========================================================" << endl;
    cout << "=====================Daftar Harga========================" << endl;
    for (int i=0; i< size; i++) {
        cout << (i + 1) << ". " << menu[i].nama << ": Rp. " << menu[i].harga << endl;
    }
}

int hitungDiskon(int subtotal) {
    if (subtotal >= 100000) return 20000;
    return 0;
}

int main () {
    const int JUMLAH = 6;
    Menu daftar[JUMLAH] = {
        {"Ayam Goreng", 15000, 0}
        {"Ayam Bakar", 12000, 0}
        {"Ayam Madu", 10000, 0}
        {"Ayam Krispi", 20000, 0}
        {"Es Teh", 5000, 0}
        {"Udang Keju", 9000, 0}
    }
    int subtotal = 0;

    tampilkanToko();
    daftarMenu (daftar, JUMLAH);
    
    cout << "=========================================================" <<endl; 
    
    for (int i = 0; i <JUMLAH; i++) {
        cout << "Porsi Menu " << (i+1) << daftar[i].nama << " ?: ";
        cin >> daftar[i].pesanan;
        int subtotal = daftar[i].harga * daftar[i].pesanan;
        cout << "Total satuan: Rp. " << subtotal << "\n" << endl;
    }
    
    for (int i = 0; i < JUMLAH; i++) {
        subtotal += (daftar.[i]harga * daftar[i].pesanan);
    }
    
    int diskon = hitungDiskon(subtotal);
    int total = subtotal - diskon;
    
    cout << "Total Bayar: Rp." << total << endl;
    return 0;
}