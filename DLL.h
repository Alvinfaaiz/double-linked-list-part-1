#ifndef DLL_H_INCLUDED
#define DLL_H_INCLUDED
#include <iostream>

typedef int infotype;
typedef struct emlist *address;

struct emlist{
    infotype info;
    address next;
    address prev;
};

struct List {
    address first;
    address last;
};

void createList(List &L);
bool isEmpty(List L);
address alokasi(infotype x);
void printInfo(List L);
void insertFirst_103012400229(List &L, address p);
void insertLast_103012400229(List &L, address p);
void deleteFirst_103012400229(List &L, address p);
void deleteLast_103012400229(List &L, address p);
void printInfoFrontToBack_103012400229(List &L);
void printInfoBackToFront_103012400229  (List &L);


#endif // DLL_H_INCLUDED
