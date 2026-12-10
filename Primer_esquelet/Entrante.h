#pragma once
#include <iostream>
#include "Plato.h"

using namespace std;

class Entrante : public Plato {
public:
	Entrante(string nom, int numero) : Plato(nom, numero) {}

	string getTipo() const override {
		return "Entrante";
	}

	void mostrarInformacion() const override {
		cout << getTipo() << "\t" << getNombre() << "\t\t" << getCantidad() << endl;
	}
};

