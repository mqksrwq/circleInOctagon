#pragma once
#include "Figure.h"
#include <set>
class Figure_set {
public:
	set<Figure*> f;
	Figure_set(initializer_list<Figure*> lst) : f(lst) {};
	Figure_set() {};
	void add(Figure*);
	void print();
	void clear();
};
