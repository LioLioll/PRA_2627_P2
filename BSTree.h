
#ifndef BSTREE_H
#define BSTREE_H

#include <iostream>
#include <stdexcept>
#include "BSNode.h"

using namespace std;

template <typename T>
class BSTree {

private:
    int nelem;
    BSNode<T>* root;
    BSNode<T>* search(BSNode<T>* n, T e) const;
    BSNode<T>* insert(BSNode<T>* n, T e);
    void print_inorder(ostream& out, BSNode<T>* n) const;
    BSNode<T>* remove(BSNode<T>* n, T e);
    T max(BSNode<T>* n) const;
    BSNode<T>* remove_max(BSNode<T>* n);
    void delete_cascade(BSNode<T>* n);

public:

    BSTree();
    int size() const;
    T search(T e) const;
    T operator[](T e) const;
    void insert(T e);

    friend ostream& operator<<(ostream& out, const BSTree<T>& bst) {
        bst.print_inorder(out, bst.root);
        return out;
    }

    void remove(T e);

    ~BSTree();
};

template <typename T>
BSTree<T>::BSTree() : nelem(0), root(nullptr) {}

template <typename T>
int BSTree<T>::size() const {
    return nelem;
}

template <typename T>
T BSTree<T>::search(T e) const {
    return search(root, e)->elem;
}


template <typename T>
BSNode<T>* BSTree<T>::search(BSNode<T>* n, T e) const {

    if (n == nullptr) {
        throw runtime_error("Elemento no encontrado");
    }

    if (e == n->elem) {
        return n;
    }

    if (e < n->elem) {
        return search(n->left, e);
    }

    return search(n->right, e);
}


template <typename T>
T BSTree<T>::operator[](T e) const {
    return search(e);
}


template <typename T>
void BSTree<T>::insert(T e) {
    root = insert(root, e);
    nelem++;
}


template <typename T>
BSNode<T>* BSTree<T>::insert(BSNode<T>* n, T e) {

    if (n == nullptr) {
        return new BSNode<T>(e);
    }

    if (e == n->elem) {
        throw runtime_error("El elemento ya existe");
    }

    if (e < n->elem) {
        n->left = insert(n->left, e);
    }
    else {
        n->right = insert(n->right, e);
    }

    return n;
}

template <typename T>
void BSTree<T>::print_inorder(ostream& out, BSNode<T>* n) const {

    if (n == nullptr) {
        return;
    }

    print_inorder(out, n->left);

    out << n->elem << " ";

    print_inorder(out, n->right);
}

template <typename T>
void BSTree<T>::remove(T e) {
    root = remove(root, e);
    nelem--;
}


template <typename T>
BSNode<T>* BSTree<T>::remove(BSNode<T>* n, T e) {

    if (n == nullptr) {
        throw runtime_error("Elemento no encontrado");
    }

    if (e < n->elem) {
        n->left = remove(n->left, e);
    }
    else if (e > n->elem) {
        n->right = remove(n->right, e);
    }
    else {

        if (n->left == nullptr && n->right == nullptr) {
            delete n;
            return nullptr;
        }

        if (n->left == nullptr) {
            BSNode<T>* aux = n->right;
            delete n;
            return aux;
        }

        if (n->right == nullptr) {
            BSNode<T>* aux = n->left;
            delete n;
            return aux;
        }

        T valor = max(n->left);
        n->elem = valor;
        n->left = remove_max(n->left);
    }

    return n;
}

template <typename T>
T BSTree<T>::max(BSNode<T>* n) const {

    if (n->right == nullptr) {
        return n->elem;
    }

    return max(n->right);
}


template <typename T>
BSNode<T>* BSTree<T>::remove_max(BSNode<T>* n) {

    if (n->right == nullptr) {
        BSNode<T>* aux = n->left;
        delete n;
        return aux;
    }

    n->right = remove_max(n->right);

    return n;
}


template <typename T>
void BSTree<T>::delete_cascade(BSNode<T>* n) {

    if (n == nullptr) {
        return;
    }

    delete_cascade(n->left);
    delete_cascade(n->right);

    delete n;
}


template <typename T>
BSTree<T>::~BSTree() {
    delete_cascade(root);
    root = nullptr;
    nelem = 0;
}

#endif
