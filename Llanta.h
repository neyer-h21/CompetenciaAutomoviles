#pragma once
#include <iostream>

using namespace std;
using namespace System;

class Llanta
{
private:
	int x, y;
	char forma;
public:
	Llanta(int x, int y, char forma): x(x), y(y), forma(forma) {}
	
	void dibujar() {
		Console::SetCursorPosition(x, y);
		cout << forma;
	}

	void borrar() {
		Console::SetCursorPosition(x, y);
		cout << " ";
	}

	void mover(int nuevoX) {
		x = nuevoX;
	}
	void moverY(int y) {
		this->y = y;
	}
};

