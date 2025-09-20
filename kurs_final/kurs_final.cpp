#include <iostream>
#include "Circle.h"
#include "Octagon.h"
#include "ComFigure.h"
#include "Set.h"
#include "windows.h"
using namespace std;

int main() {
	SetConsoleTitle((LPCWSTR)L"24VP1_9");
	setlocale(0, "ru");
	try {
		Figure_set a1({ new ComFigure(), new Circle({500, 250 }, 100, RGB(106, 0, 90), RGB(10, 100, 23)) });
		a1.print();
		a1.clear();
		a1.add(new Octagon());
		Figure* b1 = new Circle({ 500, 250 }, 100, RGB(100, 100, 90), RGB(10, 50, 23));
		a1.print();
		b1->draw();
		b1->replace({ 730, 150 });
		a1.clear();
		Figure* b2 = new Octagon({ 730, 150 }, 100, RGB(50, 100, 190), RGB(10, 255, 23));
		b2->draw();
	}
	catch (Border ex) {
		ex.print();
	}
	catch (Negative ex) {
		ex.print();
	}
	return 0;
}
