#pragma once
#include<windows.h>
#include<windowsx.h>
#include <iostream>
#include <string>
using namespace std;
struct Point {
	int x;
	int y;
};
class Border {
private:
	const char* inf;
	Point center;
	int r;
public:
	Border(const char* s, Point t, int _r) : inf(s), center(t), r(_r) {};
	void print();
};
class Negative {
private:
	const char* inf;
	Point center;
	int r;
public:
	Negative(const char* s, Point t, int _r) : inf(s), center(t), r(_r) {};
	void print();
};
class Figure {
protected:
	int r;
	Point center;
	COLORREF color_1;
	COLORREF color_2;
	HWND hwnd;
	HDC hdc;
	RECT rt;
public:
	static COLORREF color_default;
	Figure(Point t, int _r, COLORREF c1, COLORREF c2);
	Figure();
	~Figure();
	virtual void draw() = 0;
	virtual void hide();
	virtual void replace(Point t);
};
