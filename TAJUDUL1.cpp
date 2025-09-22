#include <iostream>
#include <string>
using namespace std;

struct ItemBelanja {
    string namaItem;
    ItemBelanja* next;
};

void tambahItem(ItemBelanja*& head, const string& nama) {
    ItemBelanja* newItem = new ItemBelanja;
    newItem->namaItem = nama;
    newItem->next = nullptr;

    if (head == nullptr) {
        head = newItem;
    } else {
        ItemBelanja* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newItem;
    }
    cout << "'" << nama << "' telah ditambahkan ke daftar." << endl;
}

void tampilkanDaftar(ItemBelanja* head) {
    if (head == nullptr) {
        cout << "Daftar belanja masih kosong." << endl;
        return;
    }
    
    cout << "\n--- Daftar Belanja ---" << endl;
    ItemBelanja* current = head;
    int nomor = 1;
    while (current != nullptr) {
        cout << nomor++ << ". " << current->namaItem << endl;
        current = current->next;
    }
    cout << "----------------------" << endl;
}

void hapusDaftar(ItemBelanja*& head) {
    ItemBelanja* current = head;
    while (current != nullptr) {
        ItemBelanja* nextNode = current->next;
        delete current;
        current = nextNode;
    }
    head = nullptr;
    cout << "Memori daftar belanja telah dibersihkan." << endl;
}

void printMenu() {
    cout << "\n--- Menu Daftar Belanja ---" << endl;
    cout << "1. Tambah Item Baru" << endl;
    cout << "2. Tampilkan Daftar Belanja" << endl;
    cout << "3. Hapus Seluruh Daftar" << endl;
    cout << "4. Keluar" << endl;
    cout << "Masukkan pilihan Anda: ";
}

int main() {
    ItemBelanja* daftarBelanja = nullptr;
    int choice;
    string itemBaru;

    do {
        printMenu();
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                cout << "Masukkan nama item: ";
                getline(cin, itemBaru);
                tambahItem(daftarBelanja, itemBaru);
                break;
            case 2:
                tampilkanDaftar(daftarBelanja);
                break;
            case 3:
                hapusDaftar(daftarBelanja);
                break;
            case 4:
                cout << "Terima kasih telah menggunakan program ini." << endl;
                break;
            default:
                cout << "Pilihan tidak valid. Silakan coba lagi." << endl;
                break;
        }
    } while (choice != 4);

    return 0;
}