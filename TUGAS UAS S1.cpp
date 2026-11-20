#include <iostream>
using namespace std;

struct Menu {
    string  nama;
    int harga;
    int pesanan;
};

void tampilkanToko () {
    cout << "===================================BARBERHOP KENANGAN==================================="<< endl;
}

void daftarMenu (Menu menu[], int size) {
    cout << "======================================DAFTAR HARGA======================================" << endl;
    for (int i=0; i < size; i++) {
        cout << (i+1) << ". " << menu[i].nama << ": Rp " << menu[i].harga << endl;
    } 
}

int hitungDiskon(int subtotal) {
    if (subtotal >= 50000) {
        return 5000;
    }
    return 0;
}

int main () {
    int bayar;
    int subtotal = 0;
    
    const int INDEX = 4;
    Menu daftar[INDEX] = {
        {"Potong Rambut Dewasa", 35000, 0},
        {"Potong Rambut Anak", 25000, 0 },
        {"Cuci & Pijat Kepala", 20000, 0},
        {"Cukur Kumis & Jenggot", 15000, 0},
    };
    
    tampilkanToko();
    daftarMenu(daftar, INDEX);
    
    for (int i = 0; i < 1;) {
        int choice;
        cout << "========================================================================================" << endl;
        cout << "Pilih Pelayanan" << endl;
        cout << "1. Potong Rambut Dewasa" << endl;
        cout << "2. Potong Rambut Anak" << endl;
        cout << "3. Cuci & Pijat Kepala" << endl;
        cout << "4. Cukur Kumis & Jenggot" << endl;
        cout << "5. Selesai" << endl;
        cout << "Masukkan Pilihan: ";
        cin >> choice;
        cout << "========================================================================================" << endl;
        
        if (choice == 1) {
            cout << "1. " << daftar[0].nama << " Untuk Berapa Orang ?: ";
            cin >> daftar[0].pesanan;
            int subtotal = daftar[i].harga * daftar[0].pesanan;
            cout << "Total satuan: Rp. " << subtotal << endl;
        } else if(choice == 2) {
            cout << "1. " << daftar[1].nama << " Untuk Berapa Orang ?: ";
            cin >> daftar[1].pesanan;
            int subtotal = daftar[1].harga * daftar[1].pesanan;
            cout << "Total satuan: Rp. " << subtotal << endl;
        } else if(choice == 3) {
            cout << "1. " << daftar[2].nama << " Untuk Berapa Orang ?: ";
            cin >> daftar[2].pesanan;
            int subtotal = daftar[2].harga * daftar[2].pesanan;
            cout << "Total satuan: Rp. " << subtotal << endl;
        }else if(choice == 4) {
            cout << "1. " << daftar[3].nama << " Untuk Berapa Orang ?: ";
            cin >> daftar[3].pesanan;
            int subtotal = daftar[3].harga * daftar[3].pesanan;
            cout << "Total satuan: Rp. " << subtotal << endl;
        } else if(choice == 5) {
            i += 1;
        }
    }
    
    for (int i = 0; i < INDEX; i++) {
        subtotal += (daftar[i].harga * daftar[i].pesanan);
    }
    
    int diskon = hitungDiskon(subtotal);
    int total = subtotal - diskon;
    
    cout << "Total Pembelian: Rp" << subtotal << endl;
    cout << "Total Diskon: Rp" << diskon << endl;
    cout << "Total Bayar: Rp" << total << endl;
    cout << "========================================================================================" << endl;
    
    do{
        cout << "!!!Harap Masukkan Nominal yang Sesuai!!!" << endl;
        cout << "Masukkan Pembayaran: Rp";
        cin >> bayar; 
        
        if (bayar > total) {
            int kembalian;
            
            kembalian = bayar - total;
            cout << "========================================================================================" << endl;
            cout << "Total Harga: Rp" << total << endl;
            cout << "Uang Anda: Rp" << bayar << endl;
            cout << "Kembalian Anda Adalah: Rp" << kembalian << endl;
            cout << "========================================================================================" << endl;
            
        } else if (bayar < total){
            int kurang = total - bayar;
            int tambahan;
            
            while (bayar < total){
                cout << "========================================================================================" << endl;
                cout << "Total Harga: Rp" << total << endl;
                cout << "Uang Anda: Rp" << bayar << endl;
                cout << "Pembayaran Anda Kurang Rp"<< kurang << endl;
                cout << "Mohon Masukkan Pembayaran Kembali: Rp";
                cin >> tambahan;
                cout << endl;
                
                bayar = bayar + tambahan;
                kurang = total - bayar;
            }
        } 
        
    } while (bayar < total);
    cout << "========================================================================================" << endl;
    if (bayar > total) {
        int kembalian = bayar - total;
        
        cout << "Kembalian Anda Adalah: Rp" << kembalian << endl;
    }
    cout << "Pembayaran Selesai" << endl;
    cout << "Terimakasih Sudah Mengunjungi Barber Kenangan" << endl;
    cout << "========================================================================================" << endl;
    return 0;
};