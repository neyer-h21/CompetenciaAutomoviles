#pragma once
#include "Auto.h"
#include "ArregloDinamico.h"

using namespace System;
using namespace std;

class Competencia
{
private:
	ArregloDinamico<Auto*> autos;
	int metaX;

public:
	Competencia() {
		metaX = 70;
		int posYAuto = 2;
		//Composicion
		/*for (int i = 0; i < 5; i++) {
			autos.push_back(new Auto(1, posYAuto));
			posYAuto += 4;
		}*/
	}

	~Competencia() {
		//for (int i = 0; i < autos.size(); i++) delete autos[i];
	}


	//Agregacion
	void incribirAutoCompetencia(Auto* autoNuevo) {
		autos.push_back(autoNuevo);
	}

	void dibujarMeta() {
		for (int i = 1; i < 22; i++) {
			Console::SetCursorPosition(metaX, i);
			cout << (char)186;
		}
	}
	void comenzarDinamico() {
		int x = 40;
		int y = 10;
		for (int i = 0; i < autos.size(); i++)
		{
			autos[i]->dibujar();
		}
		Console::SetCursorPosition(x, y);
		cout << "ENTER para empezar";
		system("pause>0");
		Console::SetCursorPosition(x, y);
		cout << "                  ";
		for (int i = 0; i < 5; i++)
		{
			Console::SetCursorPosition(x, y);
			cout << 5 - i;
			_sleep(800);

		}
		Console::SetCursorPosition(x, y);
		cout << "GO!";
		_sleep(800);
		Console::SetCursorPosition(x, y);
		cout << "   ";
	}
	void iniciar() {
		dibujarMeta();
		comenzarDinamico();

		while (true) {
			_sleep(100);
			for (int i = 0; i < autos.size(); i++) {
				autos[i]->borrar();
				autos[i]->mover();
				autos[i]->dibujar();
				if (autos[i]->getX() >= metaX) {
					int x = 90;
					int y = 5;
					Console::SetCursorPosition(x, y);
					cout << "Gana el auto " << i + 1 << endl;
					Console::SetCursorPosition(x, y +1);
					cout << "Color: " << autos[i]->getColor();
					Console::SetCursorPosition(x + 3, y+2);
					autos[i]->setX(x + 3 ); autos[i]->setY(y+2);
					autos[i]->moverFinal();
					autos[i]->dibujar();
					Console::SetCursorPosition(x, y + 5);
					cout << "ESC : salir";
					Console::SetCursorPosition(x, y + 6);
					cout << "ENTER : jugar otra vez";
					return;
				}
			}
		}		
	}
};

