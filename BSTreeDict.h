
#ifndef BSTREEDICT_H
#define BSTREEDICT_H

#include <iostream>
#include <string>
#include "BSTree.h"
#include "TableEntry.h"
#include "Dict.h"

using namespace std;

template <typename V>
class BSTreeDict : public Dict<V> {

private:
    BSTree<TableEntry<V>>* tree;

public:
    BSTreeDict();
    ~BSTreeDict();
    void insert(string key, V value);
    V search(string key);
    V remove(string key);
    int entries();
    V operator[](string key);

    friend ostream& operator<<(ostream& out, const BSTreeDict<V>& bs) {
        out << *(bs.tree);
        return out;
    }
};

template <typename V>
BSTreeDict<V>::BSTreeDict() {
    tree = new BSTree<TableEntry<V>>();
}

template <typename V>
BSTreeDict<V>::~BSTreeDict() {
    delete tree;
}

template <typename V>
void BSTreeDict<V>::insert(string key, V value) {
    tree->insert(TableEntry<V>(key, value));
}

template <typename V>
V BSTreeDict<V>::search(string key) {
    return tree->search(TableEntry<V>(key)).getValue();
}

template <typename V>
V BSTreeDict<V>::remove(string key) {
    TableEntry<V> entry = tree->search(TableEntry<V>(key));
    tree->remove(entry);
    return entry.getValue();
}

template <typename V>
int BSTreeDict<V>::entries() {
    return tree->size();
}

template <typename V>
V BSTreeDict<V>::operator[](string key) {
    return search(key);
}

#endif
