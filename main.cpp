#include <iostream>
#include "DLL.h"
using namespace std;

int main() {
    List L;
    createList(L);
    address p;
    int x;

    cout << "masukkan elemen pertama: ";
    cin >> x;
    insertLast_103012400229(L, alokasi(x));

    cout << "masukkan elemen kedua di awal: ";
    cin >> x;
    insertFirst_103012400229(L, alokasi(x));

    cout << "masukkan elemen ketiga di akhir: ";
    cin >> x;
    insertLast_103012400229(L, alokasi(x));

    printInfo(L);

    return 0;
}
