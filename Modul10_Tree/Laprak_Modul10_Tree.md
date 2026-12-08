# Laporan Praktikum Modul 10 -- Tree (Bagian Pertama)

```{=html}
<p align="center">
```
`<strong>`{=html}LAPORAN PRAKTIKUM STRUKTUR DATA`</strong>`{=html}
```{=html}
</p>
```
```{=html}
<p align="center">
```
`<strong>`{=html}MODUL 10 -- TREE (BAGIAN PERTAMA)`</strong>`{=html}
```{=html}
</p>
```
```{=html}
<p align="center">
```
Nama: \[Isi Nama Mahasiswa\]
```{=html}
</p>
```
```{=html}
<p align="center">
```
NIM: \[Isi NIM\]
```{=html}
</p>
```
```{=html}
<p align="center">
```
Program Studi Teknik Informatika -- Semester 3
```{=html}
</p>
```

------------------------------------------------------------------------

## Dasar Teori

### A. Rekursif

Rekursif merupakan teknik pemrograman ketika sebuah fungsi atau prosedur
memanggil dirinya sendiri untuk menyelesaikan suatu masalah. Pemanggilan
dilakukan secara bertahap dengan ukuran masalah yang semakin kecil
sampai mencapai kondisi yang membuat proses berhenti. Teknik ini sering
digunakan pada persoalan yang memiliki pola penyelesaian berulang atau
dapat dipecah menjadi submasalah sejenis. Pemahaman terhadap alur
pemanggilan dan pengembalian fungsi menjadi bagian penting dalam
mempelajari rekursi \[4\]\[5\].

#### 1. Cara Kerja Fungsi Rekursif

Fungsi rekursif bekerja melalui dua bagian utama, yaitu kondisi dasar
(*base case*) dan pemanggilan rekursif (*recursive case*). Kondisi dasar
merupakan keadaan ketika fungsi tidak lagi memanggil dirinya sendiri dan
langsung mengembalikan hasil. Sementara itu, pemanggilan rekursif
merupakan bagian yang memanggil fungsi yang sama dengan parameter yang
telah diubah agar masalah semakin mendekati kondisi dasar. Tanpa kondisi
dasar yang tepat, pemanggilan dapat berlangsung terus-menerus dan
menyebabkan *stack overflow*.

#### 2. Manfaat Rekursif

Penggunaan rekursif dapat membuat kode lebih ringkas dan lebih mudah
dibaca, terutama untuk masalah yang mempunyai struktur berulang.
Rekursif juga mendukung modularitas karena penyelesaian masalah dibagi
menjadi bagian-bagian kecil, serta memungkinkan fungsi yang sama
digunakan kembali. Pada beberapa persoalan, seperti penelusuran struktur
pohon, pendekatan rekursif terasa lebih alami karena setiap cabang dapat
diproses menggunakan pola yang sama \[4\].

#### 3. Kekurangan Rekursif

Setiap pemanggilan fungsi rekursif membutuhkan ruang memori untuk
menyimpan informasi pemanggilan, parameter, dan variabel lokal pada
*call stack*. Semakin banyak pemanggilan yang aktif, semakin besar
memori yang digunakan. Selain itu, proses pemanggilan dan pengembalian
fungsi dapat menambah waktu eksekusi. Oleh karena itu, rekursif perlu
digunakan dengan mempertimbangkan kejelasan algoritma, kedalaman
pemanggilan, dan kebutuhan efisiensi \[5\].

### B. Struktur Data Tree

*Tree* atau pohon merupakan struktur data nonlinier yang menyimpan
elemen dalam bentuk hierarki. Berbeda dengan struktur data linear
seperti *array*, *stack*, dan *queue*, hubungan antar elemen pada *tree*
tidak hanya membentuk satu urutan. Sebuah *tree* memiliki satu simpul
utama yang disebut *root* dan simpul-simpul lain yang saling terhubung
melalui hubungan orang tua dan anak. Secara umum, tree tidak memiliki
siklus.

#### 1. Terminologi pada Tree

Beberapa istilah yang digunakan dalam struktur data *tree* adalah
sebagai berikut.

-   **Root**: simpul paling atas yang menjadi awal atau akar dari tree.
-   **Parent**: simpul yang mempunyai satu atau lebih anak.
-   **Child**: simpul yang berada tepat di bawah parent.
-   **Sibling**: dua atau lebih simpul yang mempunyai parent yang sama.
-   **Path**: urutan simpul yang dilalui untuk berpindah dari satu
    simpul ke simpul lain.
-   **Degree**: jumlah anak yang dimiliki oleh suatu simpul. Derajat
    tree merupakan derajat terbesar dari seluruh simpul.
-   **Leaf**: simpul yang tidak mempunyai anak atau memiliki derajat
    nol.
-   **Internal node**: simpul yang mempunyai setidaknya satu anak.
-   **Height/depth**: ukuran tingkat kedalaman tree. Pada laporan ini,
    kedalaman program dihitung dari root pada level 0 sampai simpul
    terdalam.

#### 2. Jenis-Jenis Tree

Jenis tree yang dibahas dalam modul meliputi *ordered tree* dan beberapa
bentuk *binary tree*. *Ordered tree* adalah pohon yang urutan
anak-anaknya diperhatikan. *Binary tree* merupakan pohon yang setiap
simpulnya memiliki paling banyak dua anak, yaitu anak kiri (*left
child*) dan anak kanan (*right child*).

Beberapa bentuk binary tree yang perlu diketahui adalah:

-   **Complete Binary Tree**: binary tree yang level-level sebelumnya
    terisi penuh, sedangkan pengisian level terakhir dilakukan dari sisi
    kiri.
-   **Extended Binary Tree**: binary tree yang setiap simpulnya memiliki
    tepat dua anak atau tidak memiliki anak sama sekali.
-   **Binary Search Tree (BST)**: binary tree yang memiliki aturan nilai
    pada subtree kiri lebih kecil daripada parent, sedangkan nilai pada
    subtree kanan lebih besar daripada parent.
-   **AVL Tree**: binary search tree yang menjaga selisih tinggi antara
    subtree kiri dan kanan agar tidak lebih dari satu.
-   **Heap Tree**: tree yang memenuhi aturan urutan nilai antara parent
    dan anak. Pada *minimum heap*, nilai parent lebih kecil daripada
    anak-anaknya, sedangkan pada *maximum heap*, nilai parent lebih
    besar daripada anak-anaknya.

#### 3. Binary Search Tree

Binary Search Tree atau BST adalah bentuk binary tree yang menyimpan
data berdasarkan aturan perbandingan nilai. Jika data yang dimasukkan
lebih kecil daripada nilai pada simpul saat ini, proses dilanjutkan ke
subtree kiri. Jika lebih besar, proses dilanjutkan ke subtree kanan.
Aturan tersebut diterapkan berulang sampai ditemukan posisi kosong untuk
menyimpan simpul baru. Dengan aturan ini, proses pencarian dapat
diarahkan ke kiri atau kanan berdasarkan hasil perbandingan \[6\].

### C. Operasi pada Binary Search Tree

#### 1. Insert dan Search

Operasi *insert* digunakan untuk menambahkan data ke dalam BST. Data
baru dibandingkan dengan nilai root. Jika lebih kecil, pencarian posisi
dilanjutkan ke kiri; jika lebih besar, dilanjutkan ke kanan. Proses
berhenti ketika ditemukan posisi kosong. Pada implementasi praktikum
ini, nilai yang sama tidak dimasukkan kembali agar tidak terjadi data
duplikat.

Operasi *search* digunakan untuk mencari nilai tertentu. Pencarian
dimulai dari root. Jika nilai yang dicari sama dengan nilai simpul, data
dinyatakan ditemukan. Jika lebih kecil, pencarian berlanjut ke subtree
kiri; jika lebih besar, pencarian berlanjut ke subtree kanan. Pencarian
berhenti ketika data ditemukan atau pointer mencapai `NULL`.

#### 2. Update dan Delete

Operasi *update* mengubah informasi pada suatu simpul. Setelah perubahan
dilakukan, posisi simpul harus tetap mengikuti aturan BST. Jika nilai
baru menyebabkan posisi simpul tidak sesuai, simpul perlu diatur kembali
agar urutan BST tetap benar.

Operasi *delete* digunakan untuk menghapus simpul. Cara penghapusan
bergantung pada jumlah anak yang dimiliki simpul tersebut. Simpul daun
dapat dihapus langsung. Jika simpul hanya memiliki satu anak, anak
tersebut menggantikan posisi simpul yang dihapus. Jika simpul memiliki
dua anak, penghapusan perlu menggunakan nilai pengganti dari subtree
kiri atau subtree kanan agar aturan BST tetap terjaga.

#### 3. Most-Left, Most-Right, dan Traversal

Simpul *most-left* merupakan simpul paling kiri pada BST dan menyimpan
nilai terkecil. Simpul ini diperoleh dengan mengikuti pointer anak kiri
dari root sampai tidak ada anak kiri lagi. Sebaliknya, *most-right*
merupakan simpul paling kanan dan menyimpan nilai terbesar.

*Traversal* adalah proses mengunjungi seluruh simpul dalam tree dengan
urutan tertentu. Tiga jenis traversal yang dibahas dalam modul adalah:

-   **Pre-order**: mengunjungi root, subtree kiri, kemudian subtree
    kanan.
-   **In-order**: mengunjungi subtree kiri, root, kemudian subtree
    kanan. Pada BST, urutan ini menghasilkan data dari nilai terkecil ke
    terbesar.
-   **Post-order**: mengunjungi subtree kiri, subtree kanan, kemudian
    root.

------------------------------------------------------------------------

## Guided

### 1. Rekursif untuk Menghitung Pangkat Bilangan

``` cpp
#include <iostream>
using namespace std;

// Menghitung x pangkat y menggunakan rekursi.
long long pangkat(int x, int y) {
    if (y == 0) {
        return 1; // kondisi dasar
    }
    return x * pangkat(x, y - 1);
}

int main() {
    int bilangan, eksponen;

    cout << "Menghitung Pangkat Bilangan" << endl;
    cout << "Masukkan bilangan: ";
    cin >> bilangan;
    cout << "Masukkan pangkat: ";
    cin >> eksponen;

    if (eksponen < 0) {
        cout << "Eksponen harus bilangan nonnegatif." << endl;
    } else {
        cout << bilangan << "^" << eksponen << " = "
             << pangkat(bilangan, eksponen) << endl;
    }
    return 0;
}
```

Program tersebut menghitung pangkat bilangan dengan memanggil fungsi
`pangkat()` secara berulang. Kondisi dasar berada pada saat nilai
eksponen sama dengan nol, sehingga fungsi mengembalikan nilai 1. Jika
eksponen belum nol, fungsi mengalikan bilangan dengan hasil pemanggilan
`pangkat(x, y - 1)`. Contoh masukan 2 dan 4 menghasilkan 16.

### 2. Rekursif untuk Menghitung Faktorial

``` cpp
#include <iostream>
using namespace std;

// Menghitung faktorial menggunakan rekursi.
unsigned long long faktorial(int n) {
    if (n == 0 || n == 1) {
        return 1; // kondisi dasar
    }
    return static_cast<unsigned long long>(n) * faktorial(n - 1);
}

int main() {
    int angka;

    cout << "Menghitung Faktorial" << endl;
    cout << "Masukkan bilangan (0-20): ";
    cin >> angka;

    if (angka < 0 || angka > 20) {
        cout << "Masukkan bilangan antara 0 sampai 20." << endl;
    } else {
        cout << angka << "! = " << faktorial(angka) << endl;
    }
    return 0;
}
```

Program faktorial menggunakan fungsi `faktorial()` yang memanggil
dirinya sendiri dengan nilai parameter yang semakin kecil. Kondisi dasar
terjadi ketika nilai parameter adalah 0 atau 1, karena hasil faktorial
keduanya adalah 1. Sebagai contoh, masukan 5 menghasilkan 120. Batas
masukan dibuat sampai 20 agar hasilnya masih dapat ditampung oleh tipe
data `unsigned long long`.

### 3. Implementasi Dasar Binary Search Tree

``` cpp
#include <iostream>
using namespace std;

struct Node {
    int info;
    Node* left;
    Node* right;
};

Node* alokasi(int nilai) {
    Node* baru = new Node;
    baru->info = nilai;
    baru->left = nullptr;
    baru->right = nullptr;
    return baru;
}

void insertNode(Node*& root, int nilai) {
    if (root == nullptr) {
        root = alokasi(nilai);
    } else if (nilai < root->info) {
        insertNode(root->left, nilai);
    } else if (nilai > root->info) {
        insertNode(root->right, nilai);
    }
}

bool findNode(Node* root, int nilai) {
    if (root == nullptr) return false;
    if (root->info == nilai) return true;
    if (nilai < root->info) return findNode(root->left, nilai);
    return findNode(root->right, nilai);
}

void printInorder(Node* root) {
    if (root != nullptr) {
        printInorder(root->left);
        cout << root->info << " ";
        printInorder(root->right);
    }
}

int main() {
    Node* root = nullptr;
    int data[] = {20, 50, 40, 10, 30};

    for (int nilai : data) {
        insertNode(root, nilai);
    }

    cout << "Isi BST secara In-order: ";
    printInorder(root);
    cout << endl;

    int dicari = 40;
    cout << "Pencarian " << dicari << ": "
         << (findNode(root, dicari) ? "ditemukan" : "tidak ditemukan")
         << endl;
    return 0;
}
```

Program ini memperlihatkan proses pembuatan BST melalui fungsi
`insertNode()`. Setiap data ditempatkan berdasarkan perbandingan nilai
dengan simpul yang sedang diperiksa. Fungsi `findNode()` melakukan
pencarian dengan aturan yang sama, sedangkan `printInorder()`
menampilkan data dari nilai terkecil ke terbesar. Dengan data 20, 50,
40, 10, dan 30, hasil *in-order* adalah 10, 20, 30, 40, 50.

------------------------------------------------------------------------

## Unguided

### 1. Membuat ADT Binary Search Tree Menggunakan Linked List

Pada latihan pertama, dibuat ADT Binary Search Tree menggunakan linked
list. ADT disusun ke dalam tiga file, yaitu `bstree.h` untuk deklarasi
tipe data dan fungsi, `bstree.cpp` untuk implementasi fungsi, serta
`main.cpp` untuk menjalankan program. Fungsi yang dibuat meliputi
`alokasi()`, `insertNode()`, `findNode()`, dan `printInorder()`.

**File `bstree.h`**

``` cpp
#ifndef BSTREE_H
#define BSTREE_H

#define Nil nullptr

typedef int infotype;

struct Node {
    infotype info;
    Node* left;
    Node* right;
};

typedef Node* address;

address alokasi(infotype x);
void insertNode(address& root, infotype x);
address findNode(infotype x, address root);
void printInorder(address root);

#endif
```

**File `bstree.cpp`**

``` cpp
#include <iostream>
#include "bstree.h"
using namespace std;

address alokasi(infotype x) {
    address p = new Node;
    p->info = x;
    p->left = Nil;
    p->right = Nil;
    return p;
}

void insertNode(address& root, infotype x) {
    if (root == Nil) {
        root = alokasi(x);
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
    // Nilai yang sama tidak dimasukkan kembali.
}

address findNode(infotype x, address root) {
    if (root == Nil || root->info == x) {
        return root;
    }
    if (x < root->info) {
        return findNode(x, root->left);
    }
    return findNode(x, root->right);
}

void printInorder(address root) {
    if (root != Nil) {
        printInorder(root->left);
        cout << root->info << " ";
        printInorder(root->right);
    }
}
```

**File `main.cpp`**

``` cpp
#include <iostream>
#include "bstree.h"
using namespace std;

int main() {
    cout << "Implementasi Binary Search Tree" << endl;
    address root = Nil;

    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6); // data duplikat diabaikan
    insertNode(root, 7);

    cout << "Hasil In-order: ";
    printInorder(root);
    cout << endl;

    int nilaiDitemukan = 5;
    int nilaiTidakDitemukan = 9;

    cout << "Pencarian " << nilaiDitemukan << ": "
         << (findNode(nilaiDitemukan, root) != Nil
             ? "ditemukan" : "tidak ditemukan") << endl;

    cout << "Pencarian " << nilaiTidakDitemukan << ": "
         << (findNode(nilaiTidakDitemukan, root) != Nil
             ? "ditemukan" : "tidak ditemukan") << endl;

    return 0;
}
```

### Output Unguided 1

##### Output 1

![Output Unguided 1 - In-order dan pencarian
data](assets/Output-Unguided1-1.png)

##### Output 2

![Output Unguided 1 - Pencarian data yang tidak
ditemukan](assets/Output-Unguided1-2.png)

**Penjelasan:**

Program berhasil membentuk BST dari data 1, 2, 6, 4, 5, 3, 6, dan 7.
Fungsi `insertNode()` menempatkan nilai yang lebih kecil ke subtree kiri
dan nilai yang lebih besar ke subtree kanan. Nilai 6 yang dimasukkan
untuk kedua kalinya diabaikan karena implementasi ini tidak menyimpan
duplikat. Hasil traversal *in-order* adalah 1, 2, 3, 4, 5, 6, 7.
Pengujian `findNode()` menunjukkan bahwa nilai 5 ditemukan, sedangkan
nilai 9 tidak ditemukan.

### 2. Membuat Fungsi untuk Menghitung Jumlah Node, Total Informasi, dan Kedalaman Tree

Latihan kedua meminta pembuatan tiga fungsi rekursif, yaitu
`hitungJumlahNode()` untuk menghitung banyak simpul, `hitungTotalInfo()`
untuk menjumlahkan seluruh nilai informasi pada simpul, dan
`hitungKedalaman()` untuk memperoleh kedalaman maksimum tree. Data yang
dimasukkan mengikuti urutan pada modul, yaitu 1, 2, 6, 4, 5, 3, 6, dan
7.

``` cpp
#include <iostream>
using namespace std;

struct Node {
    int info;
    Node* left;
    Node* right;
};

Node* alokasi(int nilai) {
    Node* baru = new Node{nilai, nullptr, nullptr};
    return baru;
}

void insertNode(Node*& root, int nilai) {
    if (root == nullptr) {
        root = alokasi(nilai);
    } else if (nilai < root->info) {
        insertNode(root->left, nilai);
    } else if (nilai > root->info) {
        insertNode(root->right, nilai);
    }
    // Data duplikat tidak ditambahkan.
}

int hitungJumlahNode(Node* root) {
    if (root == nullptr) return 0;
    return 1 + hitungJumlahNode(root->left)
             + hitungJumlahNode(root->right);
}

int hitungTotalInfo(Node* root, int start) {
    if (root == nullptr) return start;

    start += root->info;
    start = hitungTotalInfo(root->left, start);
    start = hitungTotalInfo(root->right, start);
    return start;
}

// Kedalaman dihitung dari root pada level 0.
int hitungKedalaman(Node* root, int start) {
    if (root == nullptr) return start - 1;

    int kiri = hitungKedalaman(root->left, start + 1);
    int kanan = hitungKedalaman(root->right, start + 1);

    return (kiri > kanan ? kiri : kanan);
}

void printInorder(Node* root) {
    if (root != nullptr) {
        printInorder(root->left);
        cout << root->info << " ";
        printInorder(root->right);
    }
}

int main() {
    Node* root = nullptr;
    int data[] = {1, 2, 6, 4, 5, 3, 6, 7};

    for (int nilai : data) {
        insertNode(root, nilai);
    }

    cout << "Isi BST (In-order): ";
    printInorder(root);
    cout << endl;

    cout << "Jumlah node : " << hitungJumlahNode(root) << endl;
    cout << "Total info  : " << hitungTotalInfo(root, 0) << endl;
    cout << "Kedalaman   : " << hitungKedalaman(root, 0) << endl;

    return 0;
}
```

### Output Unguided 2

##### Output 1

![Output Unguided 2 - Isi BST dan jumlah
node](assets/Output-Unguided2-1.png)

##### Output 2

![Output Unguided 2 - Total informasi dan
kedalaman](assets/Output-Unguided2-2.png)

**Penjelasan:**

Fungsi `hitungJumlahNode()` menghitung satu simpul pada setiap
pemanggilan, kemudian menambahkan hasil perhitungan subtree kiri dan
kanan. Fungsi `hitungTotalInfo()` menjumlahkan nilai `info` dari seluruh
simpul dengan bantuan parameter `start` sebagai penampung jumlah
sementara. Sementara itu, `hitungKedalaman()` membandingkan kedalaman
subtree kiri dan kanan, lalu mengembalikan nilai yang paling besar.
Hasil program menunjukkan terdapat 7 node, total nilai informasi 28, dan
kedalaman maksimum 4 sisi dari root. Nilai 6 yang dimasukkan dua kali
hanya dihitung satu kali karena duplikat diabaikan.

### 3. Menampilkan Tree Secara Pre-order dan Post-order

Pada latihan ketiga, dibuat program untuk menampilkan tree menggunakan
traversal *pre-order* dan *post-order*. Struktur tree mengikuti
ilustrasi pada Gambar 10-18 modul, dengan 6 sebagai root, 4 dan 7
sebagai anak root, serta simpul 2, 5, 1, dan 3 pada subtree kiri.

``` cpp
#include <iostream>
using namespace std;

struct Node {
    int info;
    Node* left;
    Node* right;
};

Node* alokasi(int nilai) {
    return new Node{nilai, nullptr, nullptr};
}

void preOrder(Node* root) {
    if (root != nullptr) {
        cout << root->info << " ";
        preOrder(root->left);
        preOrder(root->right);
    }
}

void postOrder(Node* root) {
    if (root != nullptr) {
        postOrder(root->left);
        postOrder(root->right);
        cout << root->info << " ";
    }
}

int main() {
    // Membentuk tree sesuai Gambar 10-18 pada modul.
    Node* root = alokasi(6);
    root->left = alokasi(4);
    root->right = alokasi(7);
    root->left->left = alokasi(2);
    root->left->right = alokasi(5);
    root->left->left->left = alokasi(1);
    root->left->left->right = alokasi(3);

    cout << "Traversal Pre-order : ";
    preOrder(root);
    cout << endl;

    cout << "Traversal Post-order: ";
    postOrder(root);
    cout << endl;

    return 0;
}
```

### Output Unguided 3

##### Output 1

![Output Unguided 3 - Pre-order](assets/Output-Unguided3-1.png)

##### Output 2

![Output Unguided 3 - Post-order](assets/Output-Unguided3-2.png)

**Penjelasan:**

Traversal *pre-order* mengunjungi root terlebih dahulu, kemudian subtree
kiri, dan dilanjutkan subtree kanan. Oleh karena itu, hasilnya adalah 6,
4, 2, 1, 3, 5, 7. Berbeda dengan pre-order, traversal *post-order*
mengunjungi subtree kiri dan kanan terlebih dahulu, kemudian root.
Hasilnya adalah 1, 3, 2, 5, 4, 7, 6. Perbedaan hasil tersebut terjadi
karena urutan kunjungan simpul pada kedua metode traversal tidak sama.

------------------------------------------------------------------------

## Kesimpulan

Berdasarkan praktikum Modul 10 tentang Tree, dapat dipahami bahwa
rekursif merupakan teknik pemrograman yang memungkinkan sebuah fungsi
memanggil dirinya sendiri dengan tetap memiliki kondisi dasar sebagai
penghenti. Teknik ini dapat diterapkan untuk menyelesaikan perhitungan
seperti pangkat dan faktorial, serta untuk memproses struktur data yang
memiliki pola hierarki.

Struktur data *tree*, khususnya Binary Search Tree, menyimpan data dalam
bentuk simpul yang saling terhubung melalui pointer kiri dan kanan.
Aturan BST membuat proses penyisipan dan pencarian data dilakukan
berdasarkan perbandingan nilai. Melalui latihan, fungsi untuk membuat
node, memasukkan data, mencari data, menghitung jumlah node,
menjumlahkan informasi, dan menghitung kedalaman dapat diimplementasikan
secara rekursif. Praktikum juga menunjukkan bahwa traversal *in-order*
menghasilkan data BST secara berurutan, sedangkan *pre-order* dan
*post-order* menghasilkan urutan kunjungan yang berbeda sesuai aturan
masing-masing.

Dengan demikian, praktikum ini membantu memahami hubungan antara fungsi
rekursif dan struktur data tree, serta melatih penerapan konsep Binary
Search Tree menggunakan bahasa pemrograman C++.

## Referensi

\[1\] Modul Praktikum Struktur Data. (t.t.). *Modul 10: Tree (Bagian
Pertama)*, hlm. 77--89.

\[2\] Triase. (2020). *Diktat Edisi Revisi: Struktur Data*. Medan:
Universitas Islam Negeri Sumatera Utara Medan.

\[3\] Indahyati, U., & Rahmawati, Y. (2020). *Buku Ajar Algoritma dan
Pemrograman dalam Bahasa C++*. Sidoarjo: Umsida Press.
https://doi.org/10.21070/2020/978-623-6833-67-4.

\[4\] McCauley, R., Grissom, S., Fitzgerald, S., & Murphy, L. (2015).
Teaching and learning recursive programming: A review of the research
literature. *Computer Science Education, 25*(1), 37--66.
https://doi.org/10.1080/08993408.2015.1033205.

\[5\] Rinderknecht, C. (2014). A survey on teaching and learning
recursive programming. *Informatics in Education, 13*(1), 87--119.
https://doi.org/10.15388/infedu.2014.06.

\[6\] Stephenson, C. J. (1980). A method for constructing binary search
trees by making insertions at the root. *International Journal of
Computer and Information Sciences, 9*(1).
