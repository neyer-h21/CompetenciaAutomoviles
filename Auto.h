#pragma once
#include "Llanta.h"
#include "Chasis.h"
#include "ArregloDinamico.h"

using namespace System;

class Auto
{
private:
	float x;
	float dx;
	int y;
	int color;
	ArregloDinamico<Llanta*> llantas;
	Chasis* chasis;
public:
	Auto(float x, int y, int color) {
		this->x = x;
		this->y = y;
		this->color = color;
		//0.1 - 1.1
		dx = 0.1f + (float)rand() / (float)RAND_MAX;

		//Llantas superiores 
		llantas.push_back(new Llanta((int)x, (int)y,(char)254));
        llantas.push_back(new Llanta((int)x+2, (int)y, (char)254));


		//Llantas inferiores 
		llantas.push_back(new Llanta((int)x, (int)y + 2, (char)254));
		llantas.push_back(new Llanta((int)x + 2, (int)y + 2, (char)254));

		chasis = new Chasis((int)x, (int)y +1, (char)219);
	}

	~Auto() {
		for (int i = 0; i < llantas.size(); i++)  delete llantas[i];
		delete chasis;
	}
	void colorPintar() {
		switch (color)
		{
		case 1: Console::ForegroundColor = ConsoleColor::Blue; break;
		case 2: Console::ForegroundColor = ConsoleColor::Cyan;  break;
		case 3: Console::ForegroundColor = ConsoleColor::DarkBlue;  break;
		case 4: Console::ForegroundColor = ConsoleColor::DarkCyan;  break;
		case 5: Console::ForegroundColor = ConsoleColor::DarkGray;  break;
		case 6: Console::ForegroundColor = ConsoleColor::DarkGreen;  break;
		case 7: Console::ForegroundColor = ConsoleColor::DarkMagenta;  break;
		case 8: Console::ForegroundColor = ConsoleColor::DarkRed;  break;
		case 9: Console::ForegroundColor = ConsoleColor::DarkYellow;  break;
		case 10: Console::ForegroundColor = ConsoleColor::Gray; break;
		case 11: Console::ForegroundColor = ConsoleColor::Green; break;
		case 12: Console::ForegroundColor = ConsoleColor::Magenta; break;
		case 13: Console::ForegroundColor = ConsoleColor::Red; break;
		case 14: Console::ForegroundColor = ConsoleColor::White; break;
		case 15: Console::ForegroundColor = ConsoleColor::Yellow; break;
		default:
			break;
		}
	}
	void dibujar() {
		colorPintar();
		for (int i= 0; i < llantas.size(); i++) {
			llantas[i]->dibujar();
		}
		chasis->dibujar();			
	}

	void borrar() {
		for (int i = 0; i < llantas.size(); i++) {
			llantas[i]->borrar();
		}
		chasis->borrar();
	}

	void mover() {
        x += dx;		
		for (int i = 0; i < llantas.size(); i++) {
			/*
			llantas[0]->mover(int(x));
			llantas[1]->mover(int(x)+2);
			llantas[2]->mover(int(x));
			llantas[3]->mover(int(x)+2);
			*/

			llantas[i]->mover((int)x + (i % 2) * 2);
		}
		chasis->mover((int)x);
	}

	float getX() { return x; }
	string getColor() { 
		switch (color)
		{
		case 1: return "Blue"; 
		case 2: return "Cyan";
		case 3: return "DarkBlue"; 
		case 4: return "DarkCyan";
		case 5: return "DarkGray";
		case 6: return "DarkGreen";
		case 7: return "DarkMagenta";
		case 8: return "DarkRed"; 
		case 9: return "DarkYellow";
		case 10: return "Gray";
		case 11: return "Green";
		case 12: return "Magenta"; 
		case 13: return "Red";
		case 14: return "White";
		case 15: return "Yellow";
		default:
			break;
		}
		return "none";
	}
	void moverFinal() {
		
		for (int i = 0; i < llantas.size(); i++) {
			/*
			llantas[0]->mover(int(x));
			llantas[1]->mover(int(x)+2);
			llantas[2]->mover(int(x));
			llantas[3]->mover(int(x)+2);
			*/

			llantas[i]->mover((int)x + (i % 2) * 2);
			if (i < 2)
			{
				llantas[i]->moverY((int)y);
			}
			else
			{
				llantas[i]->moverY((int)y + 2);
			}
		}
		
		
		chasis->mover((int)x);
		chasis->moverY((int)y + 1);
	}
	void setX(int x) {
		this->x = x;
	}
	void setY(int y) {
		this->y = y;
	}
};

