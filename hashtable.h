#ifndef HASHTABLE_H
#define HASHTABLE_H

#include <ostream>
#include <stdexcept>
#include "Dict.h"
#include "TableEntry.h"
using namespace std;
#include"/W/2do año/PRA/practica3"

template <typename V>
class HashTable : public Dict<V> {

	private:
	int h(std::string key);

	public:
	HashTable(int size);
	~HashTable();
	int capacity();
	
	friend ostream& operator<<(ostream &out, const HashTable<V>&th);

	V operator[](string key);

};

#endif
