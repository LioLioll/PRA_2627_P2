#ifndef DICT_H
#define DICT_H
#include <string>
#include <vector>

using namespace std;
template <typename V>
class Dict {
	private:
	string valor;	
	public:
	void insert(string key, V value);
	V search(string key);
	V remove(string key);
	int entries();
};

#endif
