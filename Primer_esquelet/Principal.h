#pragma once
#include <iostream>
#include <vector>
#include <functional> // Para reference_wrapper
#include "Plato.h"

using namespace std;

class Principal : public Plato {
public:
	Principal(string nom, int numero) : Plato(nom, numero) {}

	string getTipo() const override {
		return "Principal";
	}

	void mostrarInformacion() const override {
		cout << getTipo() << "\t" << getNombre() << "\t\t" << getCantidad() << endl;
	}
};

