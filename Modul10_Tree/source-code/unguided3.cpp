#include <iostream>
using namespace std;
struct Node { int info; Node* left; Node* right; };
Node* alokasi(int nilai) { return new Node{nilai, nullptr, nullptr}; }
void preOrder(Node* root) {
    if (root) { cout << root->info << " "; preOrder(root->left); preOrder(root->right); }
}
void postOrder(Node* root) {
    if (root) { postOrder(root->left); postOrder(root->right); cout << root->info << " "; }
}
int main() {
    Node* root = alokasi(6);
    root->left = alokasi(4); root->right = alokasi(7);
    root->left->left = alokasi(2); root->left->right = alokasi(5);
    root->left->left->left = alokasi(1); root->left->left->right = alokasi(3);
    cout << "Traversal Pre-order : "; preOrder(root); cout << endl;
    cout << "Traversal Post-order: "; postOrder(root); cout << endl;
    return 0;
}