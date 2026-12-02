#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <unordered_map>

using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::unordered_map;
using std::ifstream;
using std::ofstream;
using std::stringstream;

class MiniKV {
private:
    unordered_map<string, string> storage;
    string filename;

    // Memuat data dari file ke memori (RAM) saat program dimulai
    void loadFromFile() {
        ifstream file(filename);
        if (!file.is_open()) {
            return; // File belum ada (pertama kali dijalankan), lanjut dengan storage kosong
        }

        string line;
        while (getline(file, line)) {
            size_t delimiter_pos = line.find('=');
            if (delimiter_pos != string::npos) {
                string key = line.substr(0, delimiter_pos);
                string value = line.substr(delimiter_pos + 1);
                storage[key] = value;
            }
        }
        file.close();
        cout << "[System] Berhasil memuat " << storage.size() << " data dari " << filename << ".\n";
    }

    // Menyimpan seluruh isi memori ke dalam file disk
    void saveToFile() const {
        ofstream file(filename, std::ios::trunc); // Timpa file dengan data terbaru
        if (!file.is_open()) {
            cout << "[Error] Gagal membuka file untuk menyimpan data!\n";
            return;
        }

        for (const auto& pair : storage) {
            file << pair.first << "=" << pair.second << "\n";
        }
        file.close();
    }

public:
    // Constructor
    MiniKV(string db_file) : filename(db_file) {
        loadFromFile();
    }

    // Perintah SET: Menambah atau memperbarui data
    void set(const string& key, const string& value) {
        storage[key] = value;
        saveToFile();
        cout << "OK (Tersimpan: " << key << " = " << value << ")\n";
    }

    // Perintah GET: Mengambil data berdasarkan key
    void get(const string& key) const {
        auto it = storage.find(key);
        if (it != storage.end()) {
            cout << "-> " << it->second << "\n";
        } else {
            cout << "(nil) Key '" << key << "' tidak ditemukan.\n";
        }
    }

    // Perintah DEL: Menghapus data berdasarkan key
    void del(const string& key) {
        if (storage.erase(key) > 0) {
            saveToFile();
            cout << "OK (Key '" << key << "' dihapus)\n";
        } else {
            cout << "(nil) Key '" << key << "' tidak ditemukan.\n";
        }
    }

    // Perintah LIST: Menampilkan semua isi database
    void listAll() const {
        if (storage.empty()) {
            cout << "[Database Kosong]\n";
            return;
        }

        cout << "\n--- ISI DATABASE (" << storage.size() << " entri) ---\n";
        for (const auto& pair : storage) {
            cout << pair.first << " : " << pair.second << "\n";
        }
        cout << "----------------------------------\n";
    }
};

int main() {
    MiniKV db("data_store.db");

    cout << "\n=== MINI KEY-VALUE DATABASE ===\n";
    cout << "Perintah tersedia:\n";
    cout << "  SET <key> <value>  -> Simpan data\n";
    cout << "  GET <key>          -> Ambil data\n";
    cout << "  DEL <key>          -> Hapus data\n";
    cout << "  LIST               -> Lihat semua data\n";
    cout << "  EXIT               -> Keluar\n\n";

    string input_line;
    while (true) {
        cout << "minikv> ";
        if (!getline(cin, input_line)) break;
        if (input_line.empty()) continue;

        stringstream ss(input_line);
        string command, key, value;
        ss >> command;

        if (command == "SET" || command == "set") {
            ss >> key;
            // Membaca sisa baris sebagai value (mendukung spasi di dalam value)
            getline(ss >> std::ws, value); 

            if (key.empty() || value.empty()) {
                cout << "[Error] Format salah. Gunakan: SET <key> <value>\n";
            } else {
                db.set(key, value);
            }
        } 
        else if (command == "GET" || command == "get") {
            ss >> key;
            if (key.empty()) {
                cout << "[Error] Format salah. Gunakan: GET <key>\n";
            } else {
                db.get(key);
            }
        } 
        else if (command == "DEL" || command == "del") {
            ss >> key;
            if (key.empty()) {
                cout << "[Error] Format salah. Gunakan: DEL <key>\n";
            } else {
                db.del(key);
            }
        } 
        else if (command == "LIST" || command == "list") {
            db.listAll();
        } 
        else if (command == "EXIT" || command == "exit") {
            cout << "Menutup database. Sampai jumpa!\n";
            break;
        } 
        else {
            cout << "[Error] Perintah tidak dikenal: '" << command << "'\n";
        }
    }

    return 0;
}