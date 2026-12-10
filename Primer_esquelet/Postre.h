#pragma once
#include <iostream>
#include <vector>
#include <functional> // Para reference_wrapper
#include "Plato.h"

using namespace std;

class Postre : public Plato {
public:
	Postre(string nom, int numero) : Plato(nom, numero) {}

	string getTipo() const override {
		return "Postre";
	}

	void mostrarInformacion() const override {
		cout << getTipo() << "\t\t" << getNombre() << "\t\t\t" << getCantidad() << endl;
	}
};

