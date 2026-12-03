#ifndef BSNODE_H
#define BSNODE_H

#include <ostream>
#include <iostream>
using namespace std;
template <typename T> 
class BSNode {
    public:
        // miembros públicos
        T elem;
        BSNode<T>* left;
        BSNode<T>* right;
        BSNode(T elem, BSNode<T>* left=nullptr, BSNode<T>* right=nullptr): elem(elem), left(left), right(right) {}

        friend std::ostream& operator<<(std::ostream &out, const BSNode<T> &bsn){
            out <<"Elemento. " <<bsn.elem<<endl;
            return out;
        }
    
};

#endif