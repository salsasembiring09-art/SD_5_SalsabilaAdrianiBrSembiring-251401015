#include <iostream>

using namespace std;

// Definisi Struktur Node untuk Binary Tree
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Fungsi untuk membuat node baru
Node* createNode(int nilai) {
    Node* newNode = new Node();
    newNode->data = nilai;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}

// Fungsi untuk menyisipkan node ke dalam Binary Search Tree (BST)
Node* insert(Node* root, int nilai) {
    // Jika tree kosong atau mencapai posisi kosong, buat node baru
    if (root == nullptr) {
        return createNode(nilai);
    }

    // Jika nilai lebih kecil dari parent, masukkan ke sub-tree kiri
    if (nilai < root->data) {
        root->left = insert(root->left, nilai);
    } 
    // Jika nilai lebih besar (atau sama dengan) dari parent, masukkan ke sub-tree kanan
    else if (nilai > root->data) {
        root->right = insert(root->right, nilai);
    }
    // Jika nilai sudah ada, abaikan (menghindari duplikat)

    return root;
}

// Traversal Pre-order: Root -> Left -> Right
void preOrder(Node* root) {
    if (root != nullptr) {
        cout << root->data << " ";
        preOrder(root->left);
        preOrder(root->right);
    }
}

// Traversal In-order: Left -> Root -> Right
void inOrder(Node* root) {
    if (root != nullptr) {
        inOrder(root->left);
        cout << root->data << " ";
        inOrder(root->right);
    }
}

// Traversal Post-order: Left -> Right -> Root
void postOrder(Node* root) {
    if (root != nullptr) {
        postOrder(root->left);
        postOrder(root->right);
        cout << root->data << " ";
    }
}

int main() {
    Node* root = nullptr;
    int inputNilai;

    cout << " PROGRAM BINARY SEARCH TREE (BST) C++    \n";
    cout << "Masukkan angka secara dinamis.\n";
    cout << "Aturan: Angka pertama = root, Lebih kecil = kiri, Lebih besar = kanan.\n";
    cout << "Ketik '0' untuk berhenti memasukkan data.\n\n";

    while (true) {
        cout << "Masukkan angka: ";
        cin >> inputNilai;

        // Program berhenti jika pengguna memasukkan angka 0
        if (inputNilai == 0) {
            break;
        }

        root = insert(root, inputNilai);
    }

    
    cout << "       HASIL TRAVERSAL BINARY TREE       \n";
    

    // Menampilkan hasil Pre-order[cite: 3]
    cout << "Pre-order  (Root - Left - Right) : ";
    preOrder(root);
    cout << endl;

    // Menampilkan hasil In-order[cite: 3]
    cout << "In-order   (Left - Root - Right) : ";
    inOrder(root);
    cout << endl;

    // Menampilkan hasil Post-order[cite: 3]
    cout << "Post-order (Left - Right - Root) : ";
    postOrder(root);
    cout << endl;
    

    return 0;
}