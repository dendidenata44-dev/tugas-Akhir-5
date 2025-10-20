#include <iostream>
using namespace std;

// Struktur node BST
struct Node {
    int nilai;
    Node* kiri;
    Node* kanan;
    Node(int n) {
        nilai = n;
        kiri = kanan = nullptr;
    }
};

// Fungsi menambah data nilai ke BST
Node* insert(Node* root, int n) {
    if (root == nullptr) return new Node(n);
    if (n < root->nilai)
        root->kiri = insert(root->kiri, n);
    else if (n > root->nilai)
        root->kanan = insert(root->kanan, n);
    return root;
}

// Fungsi menampilkan semua nilai secara terurut (inorder)
void tampilkan(Node* root) {
    if (root == nullptr) return;
    tampilkan(root->kiri);
    cout << root->nilai << " ";
    tampilkan(root->kanan);
}

// Fungsi mencari nilai tertentu
bool cari(Node* root, int target) {
    if (root == nullptr) return false;
    if (root->nilai == target) return true;
    if (target < root->nilai)
        return cari(root->kiri, target);
    else
        return cari(root->kanan, target);
}

// Fungsi utama
int main() {
    Node* root = nullptr;
    int pilih, nilai;

    do {
        cout << "\n=== Data Nilai Siswa ===\n";
        cout << "1. Tambah nilai siswa\n";
        cout << "2. Cari nilai siswa\n";
        cout << "3. Tampilkan semua nilai (urut)\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilih;

        if (pilih == 1) {
            cout << "Masukkan nilai siswa: ";
            cin >> nilai;
            root = insert(root, nilai);
            cout << "Nilai berhasil ditambahkan!\n";
        } 
        else if (pilih == 2) {
            cout << "Masukkan nilai yang ingin dicari: ";
            cin >> nilai;
            if (cari(root, nilai))
                cout << "Nilai " << nilai << " ditemukan.\n";
            else
                cout << "Nilai " << nilai << " tidak ditemukan.\n";
        } 
        else if (pilih == 3) {
            cout << "Daftar nilai (terurut): ";
            tampilkan(root);
            cout << "\n";
        }

    } while (pilih != 4);

    cout << "Program selesai.\n";
    return 0;
}
