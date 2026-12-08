#include <iostream>
using namespace std;
struct Node { int info; Node* left; Node* right; };
Node* alokasi(int nilai) { return new Node{nilai, nullptr, nullptr}; }
void insertNode(Node*& root, int nilai) {
    if (!root) root = alokasi(nilai);
    else if (nilai < root->info) insertNode(root->left, nilai);
    else if (nilai > root->info) insertNode(root->right, nilai);
}
bool findNode(Node* root, int nilai) {
    if (!root) return false;
    if (root->info == nilai) return true;
    if (nilai < root->info) return findNode(root->left, nilai);
    return findNode(root->right, nilai);
}
void printInorder(Node* root) {
    if (root) { printInorder(root->left); cout << root->info << " "; printInorder(root->right); }
}
int main() {
    Node* root = nullptr;
    int data[] = {20, 50, 40, 10, 30};
    for (int nilai : data) insertNode(root, nilai);
    cout << "Isi BST secara In-order: "; printInorder(root); cout << endl;
    cout << "Pencarian 40: " << (findNode(root, 40) ? "ditemukan" : "tidak ditemukan") << endl;
    return 0;
}