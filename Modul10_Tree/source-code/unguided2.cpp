#include <iostream>
using namespace std;
struct Node { int info; Node* left; Node* right; };
Node* alokasi(int nilai) { return new Node{nilai, nullptr, nullptr}; }
void insertNode(Node*& root, int nilai) {
    if (!root) root = alokasi(nilai);
    else if (nilai < root->info) insertNode(root->left, nilai);
    else if (nilai > root->info) insertNode(root->right, nilai);
}
int hitungJumlahNode(Node* root) {
    if (!root) return 0;
    return 1 + hitungJumlahNode(root->left) + hitungJumlahNode(root->right);
}
int hitungTotalInfo(Node* root, int start) {
    if (!root) return start;
    start += root->info;
    start = hitungTotalInfo(root->left, start);
    return hitungTotalInfo(root->right, start);
}
int hitungKedalaman(Node* root, int start) {
    if (!root) return start - 1;
    int kiri = hitungKedalaman(root->left, start + 1);
    int kanan = hitungKedalaman(root->right, start + 1);
    return (kiri > kanan ? kiri : kanan);
}
void printInorder(Node* root) {
    if (root) { printInorder(root->left); cout << root->info << " "; printInorder(root->right); }
}
int main() {
    Node* root = nullptr; int data[] = {1,2,6,4,5,3,6,7};
    for (int nilai : data) insertNode(root, nilai);
    cout << "Isi BST (In-order): "; printInorder(root); cout << endl;
    cout << "Jumlah node : " << hitungJumlahNode(root) << endl;
    cout << "Total info  : " << hitungTotalInfo(root,0) << endl;
    cout << "Kedalaman   : " << hitungKedalaman(root,0) << endl;
    return 0;
}