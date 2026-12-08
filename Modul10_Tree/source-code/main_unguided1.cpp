#include <iostream>
#include "bstree.h"
using namespace std;
int main() {
    cout << "Implementasi Binary Search Tree" << endl;
    address root = Nil;
    insertNode(root,1); insertNode(root,2); insertNode(root,6); insertNode(root,4);
    insertNode(root,5); insertNode(root,3); insertNode(root,6); insertNode(root,7);
    cout << "Hasil In-order: "; printInorder(root); cout << endl;
    cout << "Pencarian 5: " << (findNode(5,root) != Nil ? "ditemukan" : "tidak ditemukan") << endl;
    cout << "Pencarian 9: " << (findNode(9,root) != Nil ? "ditemukan" : "tidak ditemukan") << endl;
    return 0;
}