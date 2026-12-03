
#ifndef HASHTABLE_H
#define HASHTABLE_H

#include <iostream>
#include <ostream>
#include <stdexcept>
#include <string>

#include "Dict.h"
#include "TableEntry.h"

#include "/mnt/d/Lio/poliuni UPV/SEGUNDO AÑO/PRA/Practicas/Practica 1/PRA_2627_P1/ListLinked.h"

using namespace std;

template <typename V>
class HashTable : public Dict<V> {

private:
    int n;
    int max;
    ListLinked<TableEntry<V>>* table;

    int h(string key);

public:
    HashTable(int size);
    ~HashTable();

    int capacity();

    V operator[](string key);

    friend ostream& operator<< <V>(ostream &out, const HashTable<V>& th);
};


template <typename V>
HashTable<V>::HashTable(int size)
    : n(0), max(size), table(new ListLinked<TableEntry<V>>[size]) {}

template <typename V>
HashTable<V>::~HashTable() {
    delete[] table;
}

template <typename V>
int HashTable<V>::capacity() {
    return max;
}

template <typename V>
int HashTable<V>::h(string key) {
    int suma = 0;

    for (int i = 0; i < key.length(); i++) {
        suma += (int)key[i];
    }

    return suma % max;
}

template <typename V>
V HashTable<V>::operator[](string key) {
    int pos = h(key);

    for (int i = 0; i < table[pos].size(); i++) {
        if (table[pos].get(i).getKey() == key) {
            return table[pos].get(i).getValue();
        }
    }

    throw runtime_error("Clave no encontrada");
}


template <typename V>
ostream& operator<<(ostream &out, const HashTable<V>& th) {

    out << "Numero de entradas: " << th.n << endl;
    out << "Capacidad: " << th.max << endl;

    for (int i = 0; i < th.max; i++) {
        out << "Cubeta " << i << ": ";
        out << endl;
    }

    return out;
}

#endif
