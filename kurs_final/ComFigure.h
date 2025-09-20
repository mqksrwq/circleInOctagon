#pragma once
#include "Set.h"
#include "Circle.h"
#include "Octagon.h"
class ComFigure : public Figure {
protected:
	Circle* circle;
	Octagon* octagon;
public:
	ComFigure(Point t, int _r, COLORREF c_1, COLORREF c_2, COLORREF c_3, COLORREF c_4);
	ComFigure();
	void draw();
	void hide();
	void replace(Point t);
	~ComFigure();
};
