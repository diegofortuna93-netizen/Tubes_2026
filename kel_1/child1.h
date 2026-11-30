#ifndef CHILD1_H_INCLUDED
#define CHILD1_H_INCLUDED

#include "../tipe_data.h"

#include <iostream>
using namespace std;

struct jadwal {
    string idJadwal;
    string namaMaskapai;
    string tanggal;
    string jamBerangkat;
    string jamTiba;
    int harga;
    int kapasitas;
};

typedef jadwal infotype_child1;
typedef struct elm_child1 *adr_child1;

struct elm_child1 {
    infotype_child1 info;
    adr_child1 next;
};

struct list_child1 {
    adr_child1 first;
};

void create_list_child1(list_child1 &L);
adr_child1 allocate_child1(infotype_child1 x);
void insert_first_child1(list_child1 &L, adr_child1 P);
void insert_last_child1(list_child1 &L, adr_child1 P);
void insert_after_child1(list_child1 &L, adr_child1 Prec, adr_child1 P);
void delete_first_child1(list_child1 &L, adr_child1 &P);


#endif // CHILD1_H_INCLUDED
