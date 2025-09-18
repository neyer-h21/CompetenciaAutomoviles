#include "pch.h"
#include "Competencia.h"
#include <iostream>
#include <ctime>
#include <cstdlib>
#include <conio.h>

using namespace System;
using namespace std;

int main()
{
	srand(time(0));
	Console::CursorVisible = false;
	int tecla;
	while (true) {
		Competencia* competencia = new Competencia();

		Auto* auto1 = new Auto(1, 2,(int)(1 + rand()%15));
		Auto* auto2 = new Auto(1, 7, (int)(1 + rand() % 15));
		Auto* auto3 = new Auto(1, 12, (int)(1 + rand() % 15));

		competencia->incribirAutoCompetencia(auto1);
		competencia->incribirAutoCompetencia(auto2);
		competencia->incribirAutoCompetencia(auto3);

		competencia->iniciar();
		delete competencia;
		delete auto1;
		delete auto2;
		delete auto3;

		int tecla = _getch();
		if (tecla == 27) break;
		if (tecla == 13) {
			system("cls");
			continue;
		}
	}
	
	system("pause");
    return 0;
}
