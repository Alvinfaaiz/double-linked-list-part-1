#include "DLL.h"
#include <iostream>

using namespace std;

void createList(List &L){
    L.first = nullptr;
    L.last = nullptr;
}
bool isEmpty(List L){
    if (L.first == nullptr){
        return true;
    }else{
        return false;
    }
}
address alokasi(infotype x){
    address p = new emlist;
    if (p != nullptr){
        p->info = x;
        p->next = nullptr;
        p->prev = nullptr;
    }
    return p;
}
void printInfo(List L){
    if (isEmpty(L) == true){
        cout << "List kosong" ;
    }else{
        address p = L.first;
        cout << "daftar elemen :";
        while (p != nullptr){
            cout << p->info;
            if(p->next != nullptr){
                cout << ", ";
            }else{
                cout << " ";
            }
            p = p->next;
        }
    }
}
void insertFirst_103012400229(List &L, address p){
    if(L.first == nullptr){
        L.first = p;
        L.last = p;
    } else {
        p->next = L.first;
        L.first->prev = p;
        L.first = p;
    }
}

void insertLast_103012400229(List &L, address p) {
    if (L.first == nullptr) {
        L.first = p;
        L.last = p;
    } else {
        p->prev = L.last;
        L.last->next = p;
        L.last = p;
    }
}

void deleteFirst_103012400229(List &L, address p){
        if (L.first == nullptr) {
        p = nullptr;
    }
    else if (L.first == L.last) {
        p = L.first;
        L.first = nullptr;
        L.last = nullptr;
    }
    else {
        p = L.first;
        L.first = L.first->next;
        L.first->prev = nullptr;
        p->next = nullptr;
    }

}
void deleteLast_103012400229(List &L, address p){
    if (L.first == nullptr) {
        p = nullptr;
    }
    else if (L.first == L.last) {
        p = L.first;
        L.first = nullptr;
        L.last = nullptr;
    }
    else {
        p = L.last;
        L.last = L.last->prev;
        L.last->next = nullptr;
        p->prev = nullptr;
    }
}

void printInfoFrontToBack_103012400229(List &L) {
    cout << "daftar elemen dari depan ke belakang: ";
    address p = L.first;
    while (p != nullptr) {
        cout << p->info;
        if (p->next != nullptr) cout << ", ";
        p = p->next;
    }
    cout << endl;
}

void printInfoBackToFront_103012400229(List &L) {
    cout << "daftar elemen dari belakang ke depan: ";
    address p = L.last;
    while (p != nullptr) {
        cout << p->info;
        if (p->prev != nullptr) cout << ", ";
        p = p->prev;
    }
    cout << endl;
}
