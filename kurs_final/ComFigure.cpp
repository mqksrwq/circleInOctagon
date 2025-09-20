#include "ComFigure.h"
ComFigure::ComFigure(Point t, int _r, COLORREF c_1, COLORREF c_2, COLORREF c_3,
	COLORREF c_4) : Figure(t, _r, c_1, c_2) {
	circle = new Circle(t, _r, c_1, c_2);
	octagon = new Octagon(t, _r, c_3, c_4);
};
ComFigure::ComFigure() {
	circle = new Circle({ 200, 200 }, 50, RGB(255, 0, 0), RGB(0, 0, 255));
	octagon = new Octagon({ 200, 200 }, 50, RGB(0, 255, 0), RGB(10, 130, 0));
}
void ComFigure::draw() {
	octagon->draw();
	circle->draw();
}
void ComFigure::hide() {
	octagon->hide();
}
void ComFigure::replace(Point t) {
	octagon->replace(t);
	circle->replace(t);
}
ComFigure::~ComFigure() {
	delete circle;
	delete octagon;
}