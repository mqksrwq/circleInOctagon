#include "Set.h"
void Figure_set::add(Figure* ptr) {
	f.insert(ptr);
}
void Figure_set::print() {
	for (auto i : f) {
		i->draw();
		Sleep(500);
	}
}
void Figure_set::clear() {
	for (auto i : f) {
		i->hide();
		Sleep(500);
	}
	f.erase(f.begin(), f.end());
}