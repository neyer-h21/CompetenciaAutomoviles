#pragma once
#include <iostream>

using namespace std;
using namespace System;

class Chasis
{
private:
	int x, y;
	char forma;
public:
	Chasis(int x, int y, char forma) : x(x), y(y), forma(forma) {}
	void dibujar() {
		for (int i= 0; i < 4; i++)
		{
			Console::SetCursorPosition(x + i, y);
			cout << forma;
		}
	}
	void borrar() {
		Console::SetCursorPosition(x , y);
		cout << "    ";
	}
	void mover(int nuevoX) {
		x = nuevoX;
	}
	void moverY(int y) {
		this->y = y;
	}
};

