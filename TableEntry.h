#ifndef TABLEENTRY_H
#define TABLEENTRY_H

#include "Dict.h"
#include <string>
#include <ostream>
using namespace std;
template <typename V>
class TableEntry {
	private:
		string key;
		V value;
	public:
		TableEntry();
		TableEntry(string key);
		TableEntry(string key, V Value);
                
		
		friend bool operator==(const TableEntry<V> &te1, const TableEntry<V> &te2){
			return te1.key == te2.key;
		}

		friend bool operator!=(const TableEntry<V> &te1, const TableEntry<V> &te2){
			return te1.key != te2.key;
		}

		friend ostream& operator<<(ostream &out, const TableEntry<V> &te){
			out << te.key <<endl;
			return out;
		}
};

#endif
