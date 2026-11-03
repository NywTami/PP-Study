#include <iostream>
using namespace std;

void tampilkanToko () {
    cout << "======================Toko Hebat=========================" << endl;
}
void daftarMenu () {
    cout << "======================Daftar Menu========================" << endl;
    cout << "1. Ayam Goreng " << endl;
    cout << "2. Ayam Bakar " << endl;
    cout << "3. Ayam Madu " << endl;
    cout << "4. Ayam kripsi " << endl;
    cout << "5. Es teh " << endl;
    cout << "6. Udang Keju " << endl;
    cout << "=========================================================" << endl;
    
    cout << "=====================Daftar Harga========================" << endl;
}
void cetakMenu (int harga[], int size) {
    for (int i=0; i <size; i++) {
        cout << "Menu " << (i+1) << " : Rp. " << harga[i] << endl;
    }
}

int hitungDiskon(int subtotal) {
    if (subtotal >= 100000) return 20000;
    return 0;
}

int main () {
    const int JUMLAH = 6;
    int harga[JUMLAH] = {15000, 12000, 10000, 20000, 5000, 9000};
    int pesanan[JUMLAH];
    int subtotal = 0;
    
    tampilkanToko();
    daftarMenu ();
    cetakMenu(harga, JUMLAH);
    
    cout << "=========================================================" <<endl; 
    
    for (int i = 0; i <JUMLAH; i++) {
        cout << "Porsi Menu " << (i+1) << " ?: ";
        cin >> pesanan[i];
        int subtotal = 0;
        subtotal += (harga[i] * pesanan[i]);
        cout << "Total satuan: " << subtotal << "\n" << endl;
    }
    
    for (int i = 0; i < JUMLAH; i++) {
        subtotal += (harga[i] * pesanan[i]);
    }
    
    int diskon = hitungDiskon(subtotal);
    int total = subtotal - diskon;
    
    cout << "Total Bayar: Rp." << total << endl;
    return 0;
}