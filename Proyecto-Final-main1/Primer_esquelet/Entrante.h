#pragma once
#include <iostream>
#include "Plato.h"

using namespace std;

class Entrante : public Plato {
public:
	Entrante(string nom, int numero);

	string getTipo() const override;

	void mostrarInformacion() const override;
};

