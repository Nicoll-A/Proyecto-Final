#pragma once
#include <iostream>
#include <vector>
#include "Mesa.h"

using namespace std;

class Restaurante {
private:
	string nombre;
	int aforo;
	Menu menu;
	vector<Mesa> mesas;

public:
	Restaurante(string nom, int af, Menu menu) : nombre(nom), aforo(af), menu(menu) {}

	string getNombre() const {
		return nombre;
	}

	void afegirMesa(Mesa& mesa) {
		mesas.push_back(mesa); // PUSH_BACK PARA GUARDAR LA REFERENCIA DENTRO DEL VALOR
	}

	void asignarMesa(Comensal c1) {
		for (Mesa& m : mesas) {
			if (m.estaDisponible()) {
				if (c1.getCantidadPersonas() > m.getCapacidad()) {
					cout << "No hay mesas. Espera en la cola" << endl;
					cout << c1.getCantidadPersonas() << endl;
					cout << m.getCapacidad() << endl;
				}
				else {
					m.asignarComensal(c1);
					cout << "Mesa asignada: " << m.getNumeroMesa() << endl;
					break;
				}

			}
		}
	}

	Menu getMenu() const {
		return menu;
	}
};

